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

// Function: sub_002526F0
// Address: 0x2526f0 - 0x2527f8
void sub_002526F0_0x2526f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002526F0_0x2526f0");
#endif

    switch (ctx->pc) {
        case 0x252720u: goto label_252720;
        case 0x252730u: goto label_252730;
        case 0x252740u: goto label_252740;
        case 0x252750u: goto label_252750;
        case 0x252758u: goto label_252758;
        case 0x252760u: goto label_252760;
        case 0x252774u: goto label_252774;
        case 0x25278cu: goto label_25278c;
        case 0x25279cu: goto label_25279c;
        case 0x2527acu: goto label_2527ac;
        case 0x2527b4u: goto label_2527b4;
        case 0x2527bcu: goto label_2527bc;
        case 0x2527c4u: goto label_2527c4;
        case 0x2527ccu: goto label_2527cc;
        case 0x2527e0u: goto label_2527e0;
        case 0x2527ecu: goto label_2527ec;
        case 0x2527f4u: goto label_2527f4;
        default: break;
    }

    ctx->pc = 0x2526f0u;

    // 0x2526f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2526f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2526f4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2526f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2526f8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2526f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2526fc: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x2526fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x252700: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x252700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x252704: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x252708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25270c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25270cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252710: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x252710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x252714: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x252714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x252718: 0xc093508  jal         func_24D420
    ctx->pc = 0x252718u;
    SET_GPR_U32(ctx, 31, 0x252720u);
    ctx->pc = 0x25271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252718u;
    // 0x25271c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252718u, 0x252720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252720u;
label_252720:
    // 0x252720: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x252720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252728: 0xc093508  jal         func_24D420
    ctx->pc = 0x252728u;
    SET_GPR_U32(ctx, 31, 0x252730u);
    ctx->pc = 0x25272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252728u;
    // 0x25272c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252728u, 0x252730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252730u;
label_252730:
    // 0x252730: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x252730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252734: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252738: 0xc093508  jal         func_24D420
    ctx->pc = 0x252738u;
    SET_GPR_U32(ctx, 31, 0x252740u);
    ctx->pc = 0x25273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252738u;
    // 0x25273c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252738u, 0x252740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252740u;
label_252740:
    // 0x252740: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x252740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252744: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252748: 0xc093508  jal         func_24D420
    ctx->pc = 0x252748u;
    SET_GPR_U32(ctx, 31, 0x252750u);
    ctx->pc = 0x25274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252748u;
    // 0x25274c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252748u, 0x252750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252750u;
label_252750:
    // 0x252750: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x252750u;
    SET_GPR_U32(ctx, 31, 0x252758u);
    ctx->pc = 0x252754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252750u;
    // 0x252754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x252750u, 0x252758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252758u;
label_252758:
    // 0x252758: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x252758u;
    SET_GPR_U32(ctx, 31, 0x252760u);
    ctx->pc = 0x25275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252758u;
    // 0x25275c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x252758u, 0x252760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252760u;
label_252760:
    // 0x252760: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x252760u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252764: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x252764u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x252768: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25276c: 0x3e00008  jr          $ra
    ctx->pc = 0x25276Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25276Cu;
        // 0x252770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25276Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252774u;
label_252774:
    // 0x252774: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x252774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252778: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25277c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25277cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252780: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x252780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x252784: 0xc093508  jal         func_24D420
    ctx->pc = 0x252784u;
    SET_GPR_U32(ctx, 31, 0x25278Cu);
    ctx->pc = 0x252788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252784u;
    // 0x252788: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252784u, 0x25278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25278Cu;
label_25278c:
    // 0x25278c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x25278cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252790: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252794: 0xc093508  jal         func_24D420
    ctx->pc = 0x252794u;
    SET_GPR_U32(ctx, 31, 0x25279Cu);
    ctx->pc = 0x252798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252794u;
    // 0x252798: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252794u, 0x25279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25279Cu;
label_25279c:
    // 0x25279c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x25279cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2527a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2527a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2527a4: 0xc093508  jal         func_24D420
    ctx->pc = 0x2527A4u;
    SET_GPR_U32(ctx, 31, 0x2527ACu);
    ctx->pc = 0x2527A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2527A4u;
    // 0x2527a8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2527A4u, 0x2527ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2527ACu;
label_2527ac:
    // 0x2527ac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2527ACu;
    {
        const bool branch_taken_0x2527ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2527ac) {
            ctx->pc = 0x2527E4u;
            goto label_2527e4;
        }
    }
    ctx->pc = 0x2527B4u;
label_2527b4:
    // 0x2527b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2527B4u;
    {
        const bool branch_taken_0x2527b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2527b4) {
            ctx->pc = 0x2527D8u;
            goto label_2527d8;
        }
    }
    ctx->pc = 0x2527BCu;
label_2527bc:
    // 0x2527bc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2527BCu;
    {
        const bool branch_taken_0x2527bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2527C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527BCu;
        // 0x2527c0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2527bc) {
            ctx->pc = 0x25278Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25278c;
        }
    }
    ctx->pc = 0x2527C4u;
label_2527c4:
    // 0x2527c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2527C4u;
    {
        const bool branch_taken_0x2527c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2527c4) {
            ctx->pc = 0x2527D8u;
            goto label_2527d8;
        }
    }
    ctx->pc = 0x2527CCu;
label_2527cc:
    // 0x2527cc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2527CCu;
    {
        const bool branch_taken_0x2527cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2527D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527CCu;
        // 0x2527d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2527cc) {
            ctx->pc = 0x25279Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25279c;
        }
    }
    ctx->pc = 0x2527D4u;
    // 0x2527d4: 0x0  nop
    ctx->pc = 0x2527d4u;
    // NOP
label_2527d8:
    // 0x2527d8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2527D8u;
    SET_GPR_U32(ctx, 31, 0x2527E0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2527D8u, 0x2527E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2527E0u;
label_2527e0:
    // 0x2527e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2527e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2527e4:
    // 0x2527e4: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2527E4u;
    SET_GPR_U32(ctx, 31, 0x2527ECu);
    ctx->pc = 0x2527E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2527E4u;
    // 0x2527e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2527E4u, 0x2527ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2527ECu;
label_2527ec:
    // 0x2527ec: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2527ECu;
    SET_GPR_U32(ctx, 31, 0x2527F4u);
    ctx->pc = 0x2527F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2527ECu;
    // 0x2527f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2527ECu, 0x2527F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2527F4u;
label_2527f4:
    // 0x2527f4: 0x0  nop
    ctx->pc = 0x2527f4u;
    // NOP
    ctx->pc = 0x2527f8u;
}
