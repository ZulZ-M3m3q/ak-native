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

// Function: sub_00216720
// Address: 0x216720 - 0x216820
void sub_00216720_0x216720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216720_0x216720");
#endif

    switch (ctx->pc) {
        case 0x216740u: goto label_216740;
        case 0x21675cu: goto label_21675c;
        case 0x216764u: goto label_216764;
        case 0x216784u: goto label_216784;
        case 0x216788u: goto label_216788;
        case 0x216790u: goto label_216790;
        case 0x2167a4u: goto label_2167a4;
        case 0x2167b8u: goto label_2167b8;
        case 0x2167c0u: goto label_2167c0;
        case 0x2167ccu: goto label_2167cc;
        case 0x2167ecu: goto label_2167ec;
        case 0x2167f4u: goto label_2167f4;
        case 0x216804u: goto label_216804;
        case 0x21680cu: goto label_21680c;
        case 0x216818u: goto label_216818;
        default: break;
    }

    ctx->pc = 0x216720u;

    // 0x216720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x216724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216728: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x216728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x21672c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21672cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x216730: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x216730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x216734: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x216734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x216738: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x216738u;
    SET_GPR_U32(ctx, 31, 0x216740u);
    ctx->pc = 0x21673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216738u;
    // 0x21673c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x216738u, 0x216740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216740u;
label_216740:
    // 0x216740: 0x240503df  addiu       $a1, $zero, 0x3DF
    ctx->pc = 0x216740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 991));
    // 0x216744: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x216744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216748: 0x52d3c  dsll32      $a1, $a1, 20
    ctx->pc = 0x216748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    // 0x21674c: 0x4400020  bltz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x21674Cu;
    {
        const bool branch_taken_0x21674c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x216750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21674Cu;
        // 0x216750: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21674c) {
            ctx->pc = 0x2167D0u;
            goto label_2167d0;
        }
    }
    ctx->pc = 0x216754u;
    // 0x216754: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x216754u;
    SET_GPR_U32(ctx, 31, 0x21675Cu);
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x216754u, 0x21675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21675Cu;
label_21675c:
    // 0x21675c: 0xc07df98  jal         func_1F7E60
    ctx->pc = 0x21675Cu;
    SET_GPR_U32(ctx, 31, 0x216764u);
    ctx->pc = 0x216760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21675Cu;
    // 0x216760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E60u, 0x21675Cu, 0x216764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216764u;
label_216764:
    // 0x216764: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x216764u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216768: 0x11787a  dsrl        $t7, $s1, 1
    ctx->pc = 0x216768u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) >> 1);
    // 0x21676c: 0x322e0001  andi        $t6, $s1, 0x1
    ctx->pc = 0x21676cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x216770: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x216770u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x216774: 0x6200023  bltz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x216774u;
    {
        const bool branch_taken_0x216774 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x216778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216774u;
        // 0x216778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216774) {
            ctx->pc = 0x216804u;
            goto label_216804;
        }
    }
    ctx->pc = 0x21677Cu;
    // 0x21677c: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x21677Cu;
    SET_GPR_U32(ctx, 31, 0x216784u);
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x21677Cu, 0x216784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216784u;
label_216784:
    // 0x216784: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x216784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_216788:
    // 0x216788: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x216788u;
    SET_GPR_U32(ctx, 31, 0x216790u);
    ctx->pc = 0x21678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216788u;
    // 0x21678c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x216788u, 0x216790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216790u;
label_216790:
    // 0x216790: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x216790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216794: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x216794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x216798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21679c: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x21679Cu;
    SET_GPR_U32(ctx, 31, 0x2167A4u);
    ctx->pc = 0x2167A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21679Cu;
    // 0x2167a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x21679Cu, 0x2167A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2167A4u;
label_2167a4:
    // 0x2167a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2167a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2167a8: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2167A8u;
    {
        const bool branch_taken_0x2167a8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2167ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2167A8u;
        // 0x2167ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2167a8) {
            ctx->pc = 0x2167ECu;
            goto label_2167ec;
        }
    }
    ctx->pc = 0x2167B0u;
    // 0x2167b0: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x2167B0u;
    SET_GPR_U32(ctx, 31, 0x2167B8u);
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x2167B0u, 0x2167B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2167B8u;
label_2167b8:
    // 0x2167b8: 0xc07df98  jal         func_1F7E60
    ctx->pc = 0x2167B8u;
    SET_GPR_U32(ctx, 31, 0x2167C0u);
    ctx->pc = 0x2167BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2167B8u;
    // 0x2167bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E60u, 0x2167B8u, 0x2167C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2167C0u;
label_2167c0:
    // 0x2167c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2167c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2167c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x2167c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x2167c8: 0x222882f  dsubu       $s1, $s1, $v0
    ctx->pc = 0x2167c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) - GPR_U64(ctx, 2));
label_2167cc:
    // 0x2167cc: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x2167ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2167d0:
    // 0x2167d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2167d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2167d4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x2167d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2167d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2167d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2167dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2167dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2167e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2167e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2167e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2167E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2167E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2167E4u;
        // 0x2167e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2167E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2167ECu;
label_2167ec:
    // 0x2167ec: 0xc07df98  jal         func_1F7E60
    ctx->pc = 0x2167ECu;
    SET_GPR_U32(ctx, 31, 0x2167F4u);
    ctx->pc = 0x2167F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2167ECu;
    // 0x2167f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E60u, 0x2167ECu, 0x2167F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2167F4u;
label_2167f4:
    // 0x2167f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2167f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2167f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x2167f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x2167fc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2167FCu;
    {
        const bool branch_taken_0x2167fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2167FCu;
        // 0x216800: 0x222882d  daddu       $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2167fc) {
            ctx->pc = 0x2167CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2167cc;
        }
    }
    ctx->pc = 0x216804u;
label_216804:
    // 0x216804: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x216804u;
    SET_GPR_U32(ctx, 31, 0x21680Cu);
    ctx->pc = 0x216808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216804u;
    // 0x216808: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x216804u, 0x21680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21680Cu;
label_21680c:
    // 0x21680c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216810: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x216810u;
    SET_GPR_U32(ctx, 31, 0x216818u);
    ctx->pc = 0x216814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216810u;
    // 0x216814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x216810u, 0x216818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216818u;
label_216818:
    // 0x216818: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x216818u;
    {
        const bool branch_taken_0x216818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216818u;
        // 0x21681c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216818) {
            ctx->pc = 0x216788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216788;
        }
    }
    ctx->pc = 0x216820u;
}
