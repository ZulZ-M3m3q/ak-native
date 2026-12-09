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

// Function: sub_001F6638
// Address: 0x1f6638 - 0x1f6740
void sub_001F6638_0x1f6638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6638_0x1f6638");
#endif

    switch (ctx->pc) {
        case 0x1f6650u: goto label_1f6650;
        case 0x1f6660u: goto label_1f6660;
        case 0x1f667cu: goto label_1f667c;
        case 0x1f6684u: goto label_1f6684;
        case 0x1f66a4u: goto label_1f66a4;
        case 0x1f66a8u: goto label_1f66a8;
        case 0x1f66b0u: goto label_1f66b0;
        case 0x1f66c4u: goto label_1f66c4;
        case 0x1f66d8u: goto label_1f66d8;
        case 0x1f66e0u: goto label_1f66e0;
        case 0x1f66ecu: goto label_1f66ec;
        case 0x1f670cu: goto label_1f670c;
        case 0x1f6714u: goto label_1f6714;
        case 0x1f6724u: goto label_1f6724;
        case 0x1f672cu: goto label_1f672c;
        case 0x1f6738u: goto label_1f6738;
        default: break;
    }

    ctx->pc = 0x1f6638u;

    // 0x1f6638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f6638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f663c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f663cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f6640: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1f6640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1f6644: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f6644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f6648: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x1F6648u;
    SET_GPR_U32(ctx, 31, 0x1F6650u);
    ctx->pc = 0x1F664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6648u;
    // 0x1f664c: 0xffb20010  sd          $s2, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x1F6648u, 0x1F6650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6650u;
label_1f6650:
    // 0x1f6650: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f6650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f6654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6658: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1F6658u;
    SET_GPR_U32(ctx, 31, 0x1F6660u);
    ctx->pc = 0x1F665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6658u;
    // 0x1f665c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1F6658u, 0x1F6660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6660u;
label_1f6660:
    // 0x1f6660: 0x240503df  addiu       $a1, $zero, 0x3DF
    ctx->pc = 0x1f6660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 991));
    // 0x1f6664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f6664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6668: 0x52d3c  dsll32      $a1, $a1, 20
    ctx->pc = 0x1f6668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 20));
    // 0x1f666c: 0x4400020  bltz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F666Cu;
    {
        const bool branch_taken_0x1f666c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1F6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F666Cu;
        // 0x1f6670: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f666c) {
            ctx->pc = 0x1F66F0u;
            goto label_1f66f0;
        }
    }
    ctx->pc = 0x1F6674u;
    // 0x1f6674: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x1F6674u;
    SET_GPR_U32(ctx, 31, 0x1F667Cu);
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x1F6674u, 0x1F667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F667Cu;
label_1f667c:
    // 0x1f667c: 0xc07df98  jal         func_1F7E60
    ctx->pc = 0x1F667Cu;
    SET_GPR_U32(ctx, 31, 0x1F6684u);
    ctx->pc = 0x1F6680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F667Cu;
    // 0x1f6680: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E60u, 0x1F667Cu, 0x1F6684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6684u;
label_1f6684:
    // 0x1f6684: 0x2903c  dsll32      $s2, $v0, 0
    ctx->pc = 0x1f6684u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f6688: 0x12787a  dsrl        $t7, $s2, 1
    ctx->pc = 0x1f6688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) >> 1);
    // 0x1f668c: 0x324e0001  andi        $t6, $s2, 0x1
    ctx->pc = 0x1f668cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x1f6690: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1f6690u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f6694: 0x6400023  bltz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F6694u;
    {
        const bool branch_taken_0x1f6694 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F6698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6694u;
        // 0x1f6698: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6694) {
            ctx->pc = 0x1F6724u;
            goto label_1f6724;
        }
    }
    ctx->pc = 0x1F669Cu;
    // 0x1f669c: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x1F669Cu;
    SET_GPR_U32(ctx, 31, 0x1F66A4u);
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x1F669Cu, 0x1F66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66A4u;
label_1f66a4:
    // 0x1f66a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f66a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f66a8:
    // 0x1f66a8: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F66A8u;
    SET_GPR_U32(ctx, 31, 0x1F66B0u);
    ctx->pc = 0x1F66ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F66A8u;
    // 0x1f66ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F66A8u, 0x1F66B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66B0u;
label_1f66b0:
    // 0x1f66b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f66b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f66b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f66b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f66b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f66b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f66bc: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x1F66BCu;
    SET_GPR_U32(ctx, 31, 0x1F66C4u);
    ctx->pc = 0x1F66C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F66BCu;
    // 0x1f66c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x1F66BCu, 0x1F66C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66C4u;
label_1f66c4:
    // 0x1f66c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f66c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f66c8: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F66C8u;
    {
        const bool branch_taken_0x1f66c8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1F66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66C8u;
        // 0x1f66cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66c8) {
            ctx->pc = 0x1F670Cu;
            goto label_1f670c;
        }
    }
    ctx->pc = 0x1F66D0u;
    // 0x1f66d0: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F66D0u;
    SET_GPR_U32(ctx, 31, 0x1F66D8u);
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F66D0u, 0x1F66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66D8u;
label_1f66d8:
    // 0x1f66d8: 0xc07df98  jal         func_1F7E60
    ctx->pc = 0x1F66D8u;
    SET_GPR_U32(ctx, 31, 0x1F66E0u);
    ctx->pc = 0x1F66DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F66D8u;
    // 0x1f66dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E60u, 0x1F66D8u, 0x1F66E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66E0u;
label_1f66e0:
    // 0x1f66e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f66e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f66e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1f66e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1f66e8: 0x242902f  dsubu       $s2, $s2, $v0
    ctx->pc = 0x1f66e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) - GPR_U64(ctx, 2));
label_1f66ec:
    // 0x1f66ec: 0x240782d  daddu       $t7, $s2, $zero
    ctx->pc = 0x1f66ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f66f0:
    // 0x1f66f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f66f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f66f4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1f66f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f66f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f66f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f66fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f66fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6700: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1f6700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f6704: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6704u;
        // 0x1f6708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F670Cu;
label_1f670c:
    // 0x1f670c: 0xc07df98  jal         func_1F7E60
    ctx->pc = 0x1F670Cu;
    SET_GPR_U32(ctx, 31, 0x1F6714u);
    ctx->pc = 0x1F6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F670Cu;
    // 0x1f6710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E60u, 0x1F670Cu, 0x1F6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6714u;
label_1f6714:
    // 0x1f6714: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f6714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f6718: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1f6718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1f671c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F671Cu;
    {
        const bool branch_taken_0x1f671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F671Cu;
        // 0x1f6720: 0x242902d  daddu       $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f671c) {
            ctx->pc = 0x1F66ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f66ec;
        }
    }
    ctx->pc = 0x1F6724u;
label_1f6724:
    // 0x1f6724: 0xc07f04c  jal         func_1FC130
    ctx->pc = 0x1F6724u;
    SET_GPR_U32(ctx, 31, 0x1F672Cu);
    ctx->pc = 0x1F6728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6724u;
    // 0x1f6728: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC130u, 0x1F6724u, 0x1F672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F672Cu;
label_1f672c:
    // 0x1f672c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f672cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6730: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x1F6730u;
    SET_GPR_U32(ctx, 31, 0x1F6738u);
    ctx->pc = 0x1F6734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6730u;
    // 0x1f6734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x1F6730u, 0x1F6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6738u;
label_1f6738:
    // 0x1f6738: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1F6738u;
    {
        const bool branch_taken_0x1f6738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6738u;
        // 0x1f673c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6738) {
            ctx->pc = 0x1F66A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f66a8;
        }
    }
    ctx->pc = 0x1F6740u;
}
