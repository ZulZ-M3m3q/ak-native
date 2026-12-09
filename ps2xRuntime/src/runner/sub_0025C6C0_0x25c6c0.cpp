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

// Function: sub_0025C6C0
// Address: 0x25c6c0 - 0x25c840
void sub_0025C6C0_0x25c6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C6C0_0x25c6c0");
#endif

    switch (ctx->pc) {
        case 0x25c6d8u: goto label_25c6d8;
        case 0x25c6f0u: goto label_25c6f0;
        case 0x25c708u: goto label_25c708;
        case 0x25c714u: goto label_25c714;
        case 0x25c71cu: goto label_25c71c;
        case 0x25c738u: goto label_25c738;
        case 0x25c750u: goto label_25c750;
        case 0x25c768u: goto label_25c768;
        case 0x25c774u: goto label_25c774;
        case 0x25c77cu: goto label_25c77c;
        case 0x25c7a0u: goto label_25c7a0;
        case 0x25c7b4u: goto label_25c7b4;
        case 0x25c7ccu: goto label_25c7cc;
        case 0x25c7d8u: goto label_25c7d8;
        case 0x25c7e0u: goto label_25c7e0;
        case 0x25c800u: goto label_25c800;
        case 0x25c814u: goto label_25c814;
        case 0x25c82cu: goto label_25c82c;
        case 0x25c838u: goto label_25c838;
        default: break;
    }

    ctx->pc = 0x25c6c0u;

    // 0x25c6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c6c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c6c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c6cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c6d0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C6D0u;
    SET_GPR_U32(ctx, 31, 0x25C6D8u);
    ctx->pc = 0x25C6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C6D0u;
    // 0x25c6d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C6D0u, 0x25C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C6D8u;
label_25c6d8:
    // 0x25c6d8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c6dc: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25c6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25c6e0: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c6e4: 0x2484139c  addiu       $a0, $a0, 0x139C
    ctx->pc = 0x25c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    // 0x25c6e8: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C6E8u;
    SET_GPR_U32(ctx, 31, 0x25C6F0u);
    ctx->pc = 0x25C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C6E8u;
    // 0x25c6ec: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C6E8u, 0x25C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C6F0u;
label_25c6f0:
    // 0x25c6f0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25c6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25c6f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c6f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c6f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c6f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c6fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c700: 0x3e00008  jr          $ra
    ctx->pc = 0x25C700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C700u;
        // 0x25c704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C708u;
label_25c708:
    // 0x25c708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c70c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C70Cu;
    SET_GPR_U32(ctx, 31, 0x25C714u);
    ctx->pc = 0x25C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C70Cu;
    // 0x25c710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C70Cu, 0x25C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C714u;
label_25c714:
    // 0x25c714: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C714u;
    SET_GPR_U32(ctx, 31, 0x25C71Cu);
    ctx->pc = 0x25C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C714u;
    // 0x25c718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C714u, 0x25C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C71Cu;
label_25c71c:
    // 0x25c71c: 0x0  nop
    ctx->pc = 0x25c71cu;
    // NOP
    // 0x25c720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c724: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c728: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c72c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c730: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C730u;
    SET_GPR_U32(ctx, 31, 0x25C738u);
    ctx->pc = 0x25C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C730u;
    // 0x25c734: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C730u, 0x25C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C738u;
label_25c738:
    // 0x25c738: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c73c: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x25c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x25c740: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c744: 0x2484139c  addiu       $a0, $a0, 0x139C
    ctx->pc = 0x25c744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5020));
    // 0x25c748: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C748u;
    SET_GPR_U32(ctx, 31, 0x25C750u);
    ctx->pc = 0x25C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C748u;
    // 0x25c74c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C748u, 0x25C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C750u;
label_25c750:
    // 0x25c750: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25c750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25c754: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c754u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c758: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c75c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c760: 0x3e00008  jr          $ra
    ctx->pc = 0x25C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C760u;
        // 0x25c764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C768u;
label_25c768:
    // 0x25c768: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c76c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C76Cu;
    SET_GPR_U32(ctx, 31, 0x25C774u);
    ctx->pc = 0x25C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C76Cu;
    // 0x25c770: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C76Cu, 0x25C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C774u;
label_25c774:
    // 0x25c774: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C774u;
    SET_GPR_U32(ctx, 31, 0x25C77Cu);
    ctx->pc = 0x25C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C774u;
    // 0x25c778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C774u, 0x25C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C77Cu;
label_25c77c:
    // 0x25c77c: 0x0  nop
    ctx->pc = 0x25c77cu;
    // NOP
    // 0x25c780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25c780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25c784: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25c784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25c788: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x25c788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x25c78c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25c78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25c790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c794: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25c794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25c798: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C798u;
    SET_GPR_U32(ctx, 31, 0x25C7A0u);
    ctx->pc = 0x25C79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C798u;
    // 0x25c79c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C798u, 0x25C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7A0u;
label_25c7a0:
    // 0x25c7a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c7a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7a8: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c7ac: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C7ACu;
    SET_GPR_U32(ctx, 31, 0x25C7B4u);
    ctx->pc = 0x25C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7ACu;
    // 0x25c7b0: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C7ACu, 0x25C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7B4u;
label_25c7b4:
    // 0x25c7b4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25c7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25c7b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25c7b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c7bc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25c7bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25c7c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25c7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x25C7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7C4u;
        // 0x25c7c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C7CCu;
label_25c7cc:
    // 0x25c7cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7d0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C7D0u;
    SET_GPR_U32(ctx, 31, 0x25C7D8u);
    ctx->pc = 0x25C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7D0u;
    // 0x25c7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C7D0u, 0x25C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7D8u;
label_25c7d8:
    // 0x25c7d8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C7D8u;
    SET_GPR_U32(ctx, 31, 0x25C7E0u);
    ctx->pc = 0x25C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7D8u;
    // 0x25c7dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C7D8u, 0x25C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7E0u;
label_25c7e0:
    // 0x25c7e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25c7e4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25c7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25c7e8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x25c7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x25c7ec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25c7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25c7f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c7f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c7f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25c7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25c7f8: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x25C7F8u;
    SET_GPR_U32(ctx, 31, 0x25C800u);
    ctx->pc = 0x25C7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7F8u;
    // 0x25c7fc: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25C7F8u, 0x25C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C800u;
label_25c800:
    // 0x25c800: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c800u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c804: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25c804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c808: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25c808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25c80c: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x25C80Cu;
    SET_GPR_U32(ctx, 31, 0x25C814u);
    ctx->pc = 0x25C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C80Cu;
    // 0x25c810: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x25C80Cu, 0x25C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C814u;
label_25c814:
    // 0x25c814: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x25c814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x25c818: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25c818u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c81c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25c81cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25c820: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25c820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c824: 0x3e00008  jr          $ra
    ctx->pc = 0x25C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C824u;
        // 0x25c828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C82Cu;
label_25c82c:
    // 0x25c82c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c830: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C830u;
    SET_GPR_U32(ctx, 31, 0x25C838u);
    ctx->pc = 0x25C834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C830u;
    // 0x25c834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C830u, 0x25C838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C838u;
label_25c838:
    // 0x25c838: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C838u;
    SET_GPR_U32(ctx, 31, 0x25C840u);
    ctx->pc = 0x25C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C838u;
    // 0x25c83c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C838u, 0x25C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C840u;
}
