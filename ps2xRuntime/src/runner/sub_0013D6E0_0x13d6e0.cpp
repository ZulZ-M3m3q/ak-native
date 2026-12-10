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

// Function: sub_0013D6E0
// Address: 0x13d6e0 - 0x13db40
void sub_0013D6E0_0x13d6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D6E0_0x13d6e0");
#endif

    switch (ctx->pc) {
        case 0x13d730u: goto label_13d730;
        case 0x13d748u: goto label_13d748;
        case 0x13d76cu: goto label_13d76c;
        case 0x13d770u: goto label_13d770;
        case 0x13d774u: goto label_13d774;
        case 0x13d778u: goto label_13d778;
        case 0x13d77cu: goto label_13d77c;
        case 0x13d79cu: goto label_13d79c;
        case 0x13d7a4u: goto label_13d7a4;
        case 0x13d7bcu: goto label_13d7bc;
        case 0x13d7d4u: goto label_13d7d4;
        case 0x13d7ecu: goto label_13d7ec;
        case 0x13d7f4u: goto label_13d7f4;
        case 0x13d800u: goto label_13d800;
        case 0x13d858u: goto label_13d858;
        case 0x13d860u: goto label_13d860;
        case 0x13d8a0u: goto label_13d8a0;
        case 0x13d8b0u: goto label_13d8b0;
        case 0x13d8b8u: goto label_13d8b8;
        case 0x13d8d0u: goto label_13d8d0;
        case 0x13d8f4u: goto label_13d8f4;
        case 0x13d918u: goto label_13d918;
        case 0x13d920u: goto label_13d920;
        case 0x13d928u: goto label_13d928;
        case 0x13d940u: goto label_13d940;
        case 0x13d980u: goto label_13d980;
        case 0x13d998u: goto label_13d998;
        case 0x13d9bcu: goto label_13d9bc;
        case 0x13d9d8u: goto label_13d9d8;
        case 0x13d9e0u: goto label_13d9e0;
        case 0x13d9e8u: goto label_13d9e8;
        case 0x13da00u: goto label_13da00;
        case 0x13da18u: goto label_13da18;
        case 0x13da20u: goto label_13da20;
        case 0x13da28u: goto label_13da28;
        case 0x13da30u: goto label_13da30;
        case 0x13da38u: goto label_13da38;
        case 0x13da5cu: goto label_13da5c;
        case 0x13da88u: goto label_13da88;
        case 0x13dabcu: goto label_13dabc;
        case 0x13dac4u: goto label_13dac4;
        case 0x13daccu: goto label_13dacc;
        case 0x13daf0u: goto label_13daf0;
        case 0x13db18u: goto label_13db18;
        case 0x13db20u: goto label_13db20;
        case 0x13db28u: goto label_13db28;
        case 0x13db38u: goto label_13db38;
        default: break;
    }

    ctx->pc = 0x13d6e0u;

    // 0x13d6e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13d6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13d6e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d6e8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d6ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d6f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13d6f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d6f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13d6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13d6f8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13d6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13d6fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13d6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13d700: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13d700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13d704: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x13d704u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x13d708: 0x2d8f000b  sltiu       $t7, $t4, 0xB
    ctx->pc = 0x13d708u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x13d70c: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x13D70Cu;
    {
        const bool branch_taken_0x13d70c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D70Cu;
        // 0x13d710: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d70c) {
            ctx->pc = 0x13D778u;
            goto label_13d778;
        }
    }
    ctx->pc = 0x13D714u;
    // 0x13d714: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x13d714u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x13d718: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x13d718u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x13d71c: 0x25cef324  addiu       $t6, $t6, -0xCDC
    ctx->pc = 0x13d71cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964004));
    // 0x13d720: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13d720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13d724: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13d724u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13d728: 0x1a00008  jr          $t5
    ctx->pc = 0x13D728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13D730u: goto label_13d730;
            case 0x13D738u: goto label_13d738;
            case 0x13D79Cu: goto label_13d79c;
            case 0x13D860u: goto label_13d860;
            case 0x13D8C0u: goto label_13d8c0;
            case 0x13D988u: goto label_13d988;
            case 0x13DA08u: goto label_13da08;
            case 0x13DA28u: goto label_13da28;
            case 0x13DABCu: goto label_13dabc;
            case 0x13DB18u: goto label_13db18;
            case 0x13DB28u: goto label_13db28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D728u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13D730u;
label_13d730:
    // 0x13d730: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x13d730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13d734: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x13d734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_13d738:
    // 0x13d738: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x13d738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x13d73c: 0x25f0f1d0  addiu       $s0, $t7, -0xE30
    ctx->pc = 0x13d73cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963664));
    // 0x13d740: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x13D740u;
    SET_GPR_U32(ctx, 31, 0x13D748u);
    ctx->pc = 0x13D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D740u;
    // 0x13d744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x13D740u, 0x13D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D748u;
label_13d748:
    // 0x13d748: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13D748u;
    {
        const bool branch_taken_0x13d748 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x13D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D748u;
        // 0x13d74c: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d748) {
            ctx->pc = 0x13D76Cu;
            goto label_13d76c;
        }
    }
    ctx->pc = 0x13D750u;
    // 0x13d750: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d754: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x13d754u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x13d758: 0x2484f1f0  addiu       $a0, $a0, -0xE10
    ctx->pc = 0x13d758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963696));
    // 0x13d75c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13d75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d760: 0x24c6f218  addiu       $a2, $a2, -0xDE8
    ctx->pc = 0x13d760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963736));
    // 0x13d764: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D764u;
    SET_GPR_U32(ctx, 31, 0x13D76Cu);
    ctx->pc = 0x13D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D764u;
    // 0x13d768: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D764u, 0x13D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D76Cu;
label_13d76c:
    // 0x13d76c: 0x8e2f0030  lw          $t7, 0x30($s1)
    ctx->pc = 0x13d76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_13d770:
    // 0x13d770: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x13d770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_13d774:
    // 0x13d774: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x13d774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
label_13d778:
    // 0x13d778: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d778u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13d77c:
    // 0x13d77c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d77cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d780: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d780u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d784: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13d784u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d788: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13d788u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d78c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13d78cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13d790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13d790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d794: 0x3e00008  jr          $ra
    ctx->pc = 0x13D794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D794u;
        // 0x13d798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D79Cu;
label_13d79c:
    // 0x13d79c: 0xc043420  jal         func_10D080
    ctx->pc = 0x13D79Cu;
    SET_GPR_U32(ctx, 31, 0x13D7A4u);
    ctx->pc = 0x13D7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D79Cu;
    // 0x13d7a0: 0x8c84004c  lw          $a0, 0x4C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x13D79Cu, 0x13D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7A4u;
label_13d7a4:
    // 0x13d7a4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x13D7A4u;
    {
        const bool branch_taken_0x13d7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D7A4u;
        // 0x13d7a8: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d7a4) {
            ctx->pc = 0x13D778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d778;
        }
    }
    ctx->pc = 0x13D7ACu;
    // 0x13d7ac: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x13d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13d7b0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x13d7b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7b4: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x13D7B4u;
    SET_GPR_U32(ctx, 31, 0x13D7BCu);
    ctx->pc = 0x13D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7B4u;
    // 0x13d7b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x13D7B4u, 0x13D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7BCu;
label_13d7bc:
    // 0x13d7bc: 0x2610a760  addiu       $s0, $s0, -0x58A0
    ctx->pc = 0x13d7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944608));
    // 0x13d7c0: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x13d7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x13d7c4: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x13d7c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13d7c8: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x13d7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13d7cc: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13D7CCu;
    SET_GPR_U32(ctx, 31, 0x13D7D4u);
    ctx->pc = 0x13D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7CCu;
    // 0x13d7d0: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13D7CCu, 0x13D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7D4u;
label_13d7d4:
    // 0x13d7d4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d7d8: 0x8e2e0048  lw          $t6, 0x48($s1)
    ctx->pc = 0x13d7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x13d7dc: 0xae2f004c  sw          $t7, 0x4C($s1)
    ctx->pc = 0x13d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 15));
    // 0x13d7e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13d7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7e4: 0xc080d50  jal         func_203540
    ctx->pc = 0x13D7E4u;
    SET_GPR_U32(ctx, 31, 0x13D7ECu);
    ctx->pc = 0x13D7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7E4u;
    // 0x13d7e8: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203540u, 0x13D7E4u, 0x13D7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D7ECu;
label_13d7ec:
    // 0x13d7ec: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x13d7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x13d7f0: 0x25f03448  addiu       $s0, $t7, 0x3448
    ctx->pc = 0x13d7f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 13384));
label_13d7f4:
    // 0x13d7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13d7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d7f8: 0xc080d50  jal         func_203540
    ctx->pc = 0x13D7F8u;
    SET_GPR_U32(ctx, 31, 0x13D800u);
    ctx->pc = 0x13D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D7F8u;
    // 0x13d7fc: 0x26a5a760  addiu       $a1, $s5, -0x58A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294944608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203540u, 0x13D7F8u, 0x13D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D800u;
label_13d800:
    // 0x13d800: 0x5040ffdb  beql        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x13D800u;
    {
        const bool branch_taken_0x13d800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d800) {
            ctx->pc = 0x13D804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D800u;
            // 0x13d804: 0x8e2f0030  lw          $t7, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d770;
        }
    }
    ctx->pc = 0x13D808u;
    // 0x13d808: 0x253001a  div         $zero, $s2, $s3
    ctx->pc = 0x13d808u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x13d80c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x13D80Cu;
    {
        const bool branch_taken_0x13d80c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d80c) {
            ctx->pc = 0x13D810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D80Cu;
            // 0x13d810: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D814u;
            goto label_13d814;
        }
    }
    ctx->pc = 0x13D814u;
label_13d814:
    // 0x13d814: 0x7012  mflo        $t6
    ctx->pc = 0x13d814u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x13d818: 0x6010  mfhi        $t4
    ctx->pc = 0x13d818u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x13d81c: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x13d81cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x13d820: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x13d820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13d824: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13d824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13d828: 0x2a4d0600  slti        $t5, $s2, 0x600
    ctx->pc = 0x13d828u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)1536) ? 1 : 0);
    // 0x13d82c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x13d82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x13d830: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x13d830u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x13d834: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x13d834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13d838: 0x15a0ffee  bnez        $t5, . + 4 + (-0x12 << 2)
    ctx->pc = 0x13D838u;
    {
        const bool branch_taken_0x13d838 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D838u;
        // 0x13d83c: 0xade20000  sw          $v0, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d838) {
            ctx->pc = 0x13D7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d7f4;
        }
    }
    ctx->pc = 0x13D840u;
    // 0x13d840: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d844: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13d844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13d848: 0x2484f228  addiu       $a0, $a0, -0xDD8
    ctx->pc = 0x13d848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963752));
    // 0x13d84c: 0x24a5f218  addiu       $a1, $a1, -0xDE8
    ctx->pc = 0x13d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963736));
    // 0x13d850: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D850u;
    SET_GPR_U32(ctx, 31, 0x13D858u);
    ctx->pc = 0x13D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D850u;
    // 0x13d854: 0x2406040f  addiu       $a2, $zero, 0x40F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D850u, 0x13D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D858u;
label_13d858:
    // 0x13d858: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x13D858u;
    {
        const bool branch_taken_0x13d858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D858u;
        // 0x13d85c: 0x8e2f0030  lw          $t7, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d858) {
            ctx->pc = 0x13D770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d770;
        }
    }
    ctx->pc = 0x13D860u;
label_13d860:
    // 0x13d860: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x13d860u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x13d864: 0x240d0044  addiu       $t5, $zero, 0x44
    ctx->pc = 0x13d864u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13d868: 0x25cea3e0  addiu       $t6, $t6, -0x5C20
    ctx->pc = 0x13d868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943712));
    // 0x13d86c: 0x8dcf4400  lw          $t7, 0x4400($t6)
    ctx->pc = 0x13d86cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x28E7E0u));
    // 0x13d870: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x13d870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13d874: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13d874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13d878: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x13d878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x13d87c: 0x2dee0005  sltiu       $t6, $t7, 0x5
    ctx->pc = 0x13d87cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x13d880: 0x11c0ffbd  beqz        $t6, . + 4 + (-0x43 << 2)
    ctx->pc = 0x13D880u;
    {
        const bool branch_taken_0x13d880 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D880u;
        // 0x13d884: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d880) {
            ctx->pc = 0x13D778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d778;
        }
    }
    ctx->pc = 0x13D888u;
    // 0x13d888: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x13d888u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x13d88c: 0x25cef350  addiu       $t6, $t6, -0xCB0
    ctx->pc = 0x13d88cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964048));
    // 0x13d890: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13d890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13d894: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13d894u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13d898: 0x1a00008  jr          $t5
    ctx->pc = 0x13D898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13D8A0u: goto label_13d8a0;
            case 0x13D8B8u: goto label_13d8b8;
            case 0x13D980u: goto label_13d980;
            case 0x13DA00u: goto label_13da00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D898u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13D8A0u;
label_13d8a0:
    // 0x13d8a0: 0x5640ffb6  bnel        $s2, $zero, . + 4 + (-0x4A << 2)
    ctx->pc = 0x13D8A0u;
    {
        const bool branch_taken_0x13d8a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d8a0) {
            ctx->pc = 0x13D8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D8A0u;
            // 0x13d8a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d77c;
        }
    }
    ctx->pc = 0x13D8A8u;
    // 0x13d8a8: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13D8A8u;
    SET_GPR_U32(ctx, 31, 0x13D8B0u);
    ctx->pc = 0x13D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8A8u;
    // 0x13d8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13D8A8u, 0x13D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8B0u;
label_13d8b0:
    // 0x13d8b0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x13D8B0u;
    {
        const bool branch_taken_0x13d8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D8B0u;
        // 0x13d8b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d8b0) {
            ctx->pc = 0x13D77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d77c;
        }
    }
    ctx->pc = 0x13D8B8u;
label_13d8b8:
    // 0x13d8b8: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x13d8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13d8bc: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x13d8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
label_13d8c0:
    // 0x13d8c0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D8C0u;
    {
        const bool branch_taken_0x13d8c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D8C0u;
        // 0x13d8c4: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d8c0) {
            ctx->pc = 0x13D8D8u;
            goto label_13d8d8;
        }
    }
    ctx->pc = 0x13D8C8u;
    // 0x13d8c8: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13D8C8u;
    SET_GPR_U32(ctx, 31, 0x13D8D0u);
    ctx->pc = 0x13D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8C8u;
    // 0x13d8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13D8C8u, 0x13D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8D0u;
label_13d8d0:
    // 0x13d8d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13d8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d8d4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13d8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_13d8d8:
    // 0x13d8d8: 0x24130044  addiu       $s3, $zero, 0x44
    ctx->pc = 0x13d8d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13d8dc: 0x25f0a3e0  addiu       $s0, $t7, -0x5C20
    ctx->pc = 0x13d8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13d8e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13d8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d8e4: 0x8e054400  lw          $a1, 0x4400($s0)
    ctx->pc = 0x13d8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d8e8: 0xb32818  mult        $a1, $a1, $s3
    ctx->pc = 0x13d8e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x13d8ec: 0xc04f428  jal         func_13D0A0
    ctx->pc = 0x13D8ECu;
    SET_GPR_U32(ctx, 31, 0x13D8F4u);
    ctx->pc = 0x13D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8ECu;
    // 0x13d8f0: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0A0u, 0x13D8ECu, 0x13D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8F4u;
label_13d8f4:
    // 0x13d8f4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d8f8: 0x144f000b  bne         $v0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x13D8F8u;
    {
        const bool branch_taken_0x13d8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D8F8u;
        // 0x13d8fc: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d8f8) {
            ctx->pc = 0x13D928u;
            goto label_13d928;
        }
    }
    ctx->pc = 0x13D900u;
    // 0x13d900: 0x8e074400  lw          $a3, 0x4400($s0)
    ctx->pc = 0x13d900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d904: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13d904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13d908: 0x2484f258  addiu       $a0, $a0, -0xDA8
    ctx->pc = 0x13d908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963800));
    // 0x13d90c: 0xf33818  mult        $a3, $a3, $s3
    ctx->pc = 0x13d90cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x13d910: 0x24a5f218  addiu       $a1, $a1, -0xDE8
    ctx->pc = 0x13d910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963736));
    // 0x13d914: 0x2406042a  addiu       $a2, $zero, 0x42A
    ctx->pc = 0x13d914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1066));
label_13d918:
    // 0x13d918: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D918u;
    SET_GPR_U32(ctx, 31, 0x13D920u);
    ctx->pc = 0x13D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D918u;
    // 0x13d91c: 0xf03821  addu        $a3, $a3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D918u, 0x13D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D920u;
label_13d920:
    // 0x13d920: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x13D920u;
    {
        const bool branch_taken_0x13d920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D920u;
        // 0x13d924: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d920) {
            ctx->pc = 0x13D774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d774;
        }
    }
    ctx->pc = 0x13D928u;
label_13d928:
    // 0x13d928: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D928u;
    {
        const bool branch_taken_0x13d928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D928u;
        // 0x13d92c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d928) {
            ctx->pc = 0x13D940u;
            goto label_13d940;
        }
    }
    ctx->pc = 0x13D930u;
    // 0x13d930: 0x144fff92  bne         $v0, $t7, . + 4 + (-0x6E << 2)
    ctx->pc = 0x13D930u;
    {
        const bool branch_taken_0x13d930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D930u;
        // 0x13d934: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d930) {
            ctx->pc = 0x13D77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d77c;
        }
    }
    ctx->pc = 0x13D938u;
    // 0x13d938: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x13D938u;
    {
        const bool branch_taken_0x13d938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D938u;
        // 0x13d93c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d938) {
            ctx->pc = 0x13D774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d774;
        }
    }
    ctx->pc = 0x13D940u;
label_13d940:
    // 0x13d940: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x13d940u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13d944: 0xae2e0030  sw          $t6, 0x30($s1)
    ctx->pc = 0x13d944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
    // 0x13d948: 0x8e0f4400  lw          $t7, 0x4400($s0)
    ctx->pc = 0x13d948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d94c: 0x240e0100  addiu       $t6, $zero, 0x100
    ctx->pc = 0x13d94cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13d950: 0x1f37818  mult        $t7, $t7, $s3
    ctx->pc = 0x13d950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13d954: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x13d954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13d958: 0xade00040  sw          $zero, 0x40($t7)
    ctx->pc = 0x13d958u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 0));
    // 0x13d95c: 0x8e0d4400  lw          $t5, 0x4400($s0)
    ctx->pc = 0x13d95cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d960: 0x8e0f4408  lw          $t7, 0x4408($s0)
    ctx->pc = 0x13d960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17416)));
    // 0x13d964: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13d964u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13d968: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13d968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13d96c: 0xae0d4400  sw          $t5, 0x4400($s0)
    ctx->pc = 0x13d96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 13));
    // 0x13d970: 0x15aeffbb  bne         $t5, $t6, . + 4 + (-0x45 << 2)
    ctx->pc = 0x13D970u;
    {
        const bool branch_taken_0x13d970 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x13D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D970u;
        // 0x13d974: 0xae0f4408  sw          $t7, 0x4408($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17416), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d970) {
            ctx->pc = 0x13D860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d860;
        }
    }
    ctx->pc = 0x13D978u;
    // 0x13d978: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x13D978u;
    {
        const bool branch_taken_0x13d978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D978u;
        // 0x13d97c: 0xae004400  sw          $zero, 0x4400($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d978) {
            ctx->pc = 0x13D860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d860;
        }
    }
    ctx->pc = 0x13D980u;
label_13d980:
    // 0x13d980: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x13d980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13d984: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x13d984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
label_13d988:
    // 0x13d988: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D988u;
    {
        const bool branch_taken_0x13d988 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D988u;
        // 0x13d98c: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d988) {
            ctx->pc = 0x13D9A0u;
            goto label_13d9a0;
        }
    }
    ctx->pc = 0x13D990u;
    // 0x13d990: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13D990u;
    SET_GPR_U32(ctx, 31, 0x13D998u);
    ctx->pc = 0x13D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D990u;
    // 0x13d994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13D990u, 0x13D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D998u;
label_13d998:
    // 0x13d998: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13d998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d99c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13d99cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_13d9a0:
    // 0x13d9a0: 0x24130044  addiu       $s3, $zero, 0x44
    ctx->pc = 0x13d9a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13d9a4: 0x25f0a3e0  addiu       $s0, $t7, -0x5C20
    ctx->pc = 0x13d9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13d9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13d9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d9ac: 0x8e054400  lw          $a1, 0x4400($s0)
    ctx->pc = 0x13d9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d9b0: 0xb32818  mult        $a1, $a1, $s3
    ctx->pc = 0x13d9b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x13d9b4: 0xc04f48c  jal         func_13D230
    ctx->pc = 0x13D9B4u;
    SET_GPR_U32(ctx, 31, 0x13D9BCu);
    ctx->pc = 0x13D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D9B4u;
    // 0x13d9b8: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D230u, 0x13D9B4u, 0x13D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D9BCu;
label_13d9bc:
    // 0x13d9bc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d9c0: 0x144f0009  bne         $v0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x13D9C0u;
    {
        const bool branch_taken_0x13d9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9C0u;
        // 0x13d9c4: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9c0) {
            ctx->pc = 0x13D9E8u;
            goto label_13d9e8;
        }
    }
    ctx->pc = 0x13D9C8u;
    // 0x13d9c8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13d9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13d9cc: 0x2484f290  addiu       $a0, $a0, -0xD70
    ctx->pc = 0x13d9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963856));
    // 0x13d9d0: 0x24a5f218  addiu       $a1, $a1, -0xDE8
    ctx->pc = 0x13d9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963736));
    // 0x13d9d4: 0x2406044c  addiu       $a2, $zero, 0x44C
    ctx->pc = 0x13d9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
label_13d9d8:
    // 0x13d9d8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D9D8u;
    SET_GPR_U32(ctx, 31, 0x13D9E0u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D9D8u, 0x13D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D9E0u;
label_13d9e0:
    // 0x13d9e0: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x13D9E0u;
    {
        const bool branch_taken_0x13d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9E0u;
        // 0x13d9e4: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9e0) {
            ctx->pc = 0x13D774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d774;
        }
    }
    ctx->pc = 0x13D9E8u;
label_13d9e8:
    // 0x13d9e8: 0x1040ffd5  beqz        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x13D9E8u;
    {
        const bool branch_taken_0x13d9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9E8u;
        // 0x13d9ec: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9e8) {
            ctx->pc = 0x13D940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d940;
        }
    }
    ctx->pc = 0x13D9F0u;
    // 0x13d9f0: 0x144fff62  bne         $v0, $t7, . + 4 + (-0x9E << 2)
    ctx->pc = 0x13D9F0u;
    {
        const bool branch_taken_0x13d9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9F0u;
        // 0x13d9f4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9f0) {
            ctx->pc = 0x13D77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d77c;
        }
    }
    ctx->pc = 0x13D9F8u;
    // 0x13d9f8: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x13D9F8u;
    {
        const bool branch_taken_0x13d9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9F8u;
        // 0x13d9fc: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9f8) {
            ctx->pc = 0x13D774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d774;
        }
    }
    ctx->pc = 0x13DA00u;
label_13da00:
    // 0x13da00: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x13da00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x13da04: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x13da04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
label_13da08:
    // 0x13da08: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DA08u;
    {
        const bool branch_taken_0x13da08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13da08) {
            ctx->pc = 0x13DA18u;
            goto label_13da18;
        }
    }
    ctx->pc = 0x13DA10u;
    // 0x13da10: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13DA10u;
    SET_GPR_U32(ctx, 31, 0x13DA18u);
    ctx->pc = 0x13DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA10u;
    // 0x13da14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13DA10u, 0x13DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA18u;
label_13da18:
    // 0x13da18: 0xc04f3e0  jal         func_13CF80
    ctx->pc = 0x13DA18u;
    SET_GPR_U32(ctx, 31, 0x13DA20u);
    ctx->pc = 0x13DA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA18u;
    // 0x13da1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CF80u, 0x13DA18u, 0x13DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA20u;
label_13da20:
    // 0x13da20: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x13DA20u;
    {
        const bool branch_taken_0x13da20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA20u;
        // 0x13da24: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da20) {
            ctx->pc = 0x13D774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d774;
        }
    }
    ctx->pc = 0x13DA28u;
label_13da28:
    // 0x13da28: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13DA28u;
    SET_GPR_U32(ctx, 31, 0x13DA30u);
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13DA28u, 0x13DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA30u;
label_13da30:
    // 0x13da30: 0xc043420  jal         func_10D080
    ctx->pc = 0x13DA30u;
    SET_GPR_U32(ctx, 31, 0x13DA38u);
    ctx->pc = 0x13DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA30u;
    // 0x13da34: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x13DA30u, 0x13DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA38u;
label_13da38:
    // 0x13da38: 0x1040ff4f  beqz        $v0, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x13DA38u;
    {
        const bool branch_taken_0x13da38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA38u;
        // 0x13da3c: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da38) {
            ctx->pc = 0x13D778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d778;
        }
    }
    ctx->pc = 0x13DA40u;
    // 0x13da40: 0x24120044  addiu       $s2, $zero, 0x44
    ctx->pc = 0x13da40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13da44: 0x25f0a3e0  addiu       $s0, $t7, -0x5C20
    ctx->pc = 0x13da44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13da48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13da4c: 0x8e054400  lw          $a1, 0x4400($s0)
    ctx->pc = 0x13da4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13da50: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x13da50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x13da54: 0xc04f458  jal         func_13D160
    ctx->pc = 0x13DA54u;
    SET_GPR_U32(ctx, 31, 0x13DA5Cu);
    ctx->pc = 0x13DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA54u;
    // 0x13da58: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D160u, 0x13DA54u, 0x13DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA5Cu;
label_13da5c:
    // 0x13da5c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13da5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13da60: 0x544f0009  bnel        $v0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x13DA60u;
    {
        const bool branch_taken_0x13da60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x13da60) {
            ctx->pc = 0x13DA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DA60u;
            // 0x13da64: 0x8e0f4400  lw          $t7, 0x4400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DA88u;
            goto label_13da88;
        }
    }
    ctx->pc = 0x13DA68u;
    // 0x13da68: 0x8e074400  lw          $a3, 0x4400($s0)
    ctx->pc = 0x13da68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13da6c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13da70: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13da70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13da74: 0x2484f2c0  addiu       $a0, $a0, -0xD40
    ctx->pc = 0x13da74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963904));
    // 0x13da78: 0xf23818  mult        $a3, $a3, $s2
    ctx->pc = 0x13da78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x13da7c: 0x24a5f218  addiu       $a1, $a1, -0xDE8
    ctx->pc = 0x13da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963736));
    // 0x13da80: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x13DA80u;
    {
        const bool branch_taken_0x13da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA80u;
        // 0x13da84: 0x2406043f  addiu       $a2, $zero, 0x43F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1087));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da80) {
            ctx->pc = 0x13D918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d918;
        }
    }
    ctx->pc = 0x13DA88u;
label_13da88:
    // 0x13da88: 0x240e0100  addiu       $t6, $zero, 0x100
    ctx->pc = 0x13da88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13da8c: 0x1f27818  mult        $t7, $t7, $s2
    ctx->pc = 0x13da8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13da90: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x13da90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13da94: 0xade00040  sw          $zero, 0x40($t7)
    ctx->pc = 0x13da94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 0));
    // 0x13da98: 0x8e0d4400  lw          $t5, 0x4400($s0)
    ctx->pc = 0x13da98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13da9c: 0x8e0f4408  lw          $t7, 0x4408($s0)
    ctx->pc = 0x13da9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17416)));
    // 0x13daa0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13daa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13daa4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13daa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13daa8: 0xae0d4400  sw          $t5, 0x4400($s0)
    ctx->pc = 0x13daa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 13));
    // 0x13daac: 0x15aeffdc  bne         $t5, $t6, . + 4 + (-0x24 << 2)
    ctx->pc = 0x13DAACu;
    {
        const bool branch_taken_0x13daac = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x13DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DAACu;
        // 0x13dab0: 0xae0f4408  sw          $t7, 0x4408($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17416), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13daac) {
            ctx->pc = 0x13DA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13da20;
        }
    }
    ctx->pc = 0x13DAB4u;
    // 0x13dab4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x13DAB4u;
    {
        const bool branch_taken_0x13dab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DAB4u;
        // 0x13dab8: 0xae004400  sw          $zero, 0x4400($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dab4) {
            ctx->pc = 0x13DA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13da20;
        }
    }
    ctx->pc = 0x13DABCu;
label_13dabc:
    // 0x13dabc: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13DABCu;
    SET_GPR_U32(ctx, 31, 0x13DAC4u);
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13DABCu, 0x13DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DAC4u;
label_13dac4:
    // 0x13dac4: 0xc043420  jal         func_10D080
    ctx->pc = 0x13DAC4u;
    SET_GPR_U32(ctx, 31, 0x13DACCu);
    ctx->pc = 0x13DAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DAC4u;
    // 0x13dac8: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x13DAC4u, 0x13DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DACCu;
label_13dacc:
    // 0x13dacc: 0x1040ff2a  beqz        $v0, . + 4 + (-0xD6 << 2)
    ctx->pc = 0x13DACCu;
    {
        const bool branch_taken_0x13dacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DACCu;
        // 0x13dad0: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13dacc) {
            ctx->pc = 0x13D778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d778;
        }
    }
    ctx->pc = 0x13DAD4u;
    // 0x13dad4: 0x24120044  addiu       $s2, $zero, 0x44
    ctx->pc = 0x13dad4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13dad8: 0x25f0a3e0  addiu       $s0, $t7, -0x5C20
    ctx->pc = 0x13dad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13dadc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13dae0: 0x8e054400  lw          $a1, 0x4400($s0)
    ctx->pc = 0x13dae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13dae4: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x13dae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x13dae8: 0xc04f4c4  jal         func_13D310
    ctx->pc = 0x13DAE8u;
    SET_GPR_U32(ctx, 31, 0x13DAF0u);
    ctx->pc = 0x13DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DAE8u;
    // 0x13daec: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D310u, 0x13DAE8u, 0x13DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DAF0u;
label_13daf0:
    // 0x13daf0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13daf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13daf4: 0x544fffe4  bnel        $v0, $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x13DAF4u;
    {
        const bool branch_taken_0x13daf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x13daf4) {
            ctx->pc = 0x13DAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DAF4u;
            // 0x13daf8: 0x8e0f4400  lw          $t7, 0x4400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13da88;
        }
    }
    ctx->pc = 0x13DAFCu;
    // 0x13dafc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13db00: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13db00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13db04: 0x2484f2f8  addiu       $a0, $a0, -0xD08
    ctx->pc = 0x13db04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963960));
    // 0x13db08: 0x24a5f218  addiu       $a1, $a1, -0xDE8
    ctx->pc = 0x13db08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963736));
    // 0x13db0c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x13DB0Cu;
    {
        const bool branch_taken_0x13db0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB0Cu;
        // 0x13db10: 0x2406045e  addiu       $a2, $zero, 0x45E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db0c) {
            ctx->pc = 0x13D9D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d9d8;
        }
    }
    ctx->pc = 0x13DB14u;
    // 0x13db14: 0x0  nop
    ctx->pc = 0x13db14u;
    // NOP
label_13db18:
    // 0x13db18: 0xc04f15e  jal         func_13C578
    ctx->pc = 0x13DB18u;
    SET_GPR_U32(ctx, 31, 0x13DB20u);
    ctx->pc = 0x13C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C578u, 0x13DB18u, 0x13DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB20u;
label_13db20:
    // 0x13db20: 0x1000ff14  b           . + 4 + (-0xEC << 2)
    ctx->pc = 0x13DB20u;
    {
        const bool branch_taken_0x13db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB20u;
        // 0x13db24: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db20) {
            ctx->pc = 0x13D774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d774;
        }
    }
    ctx->pc = 0x13DB28u;
label_13db28:
    // 0x13db28: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13db28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13db2c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x13db2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x13db30: 0xc059c1c  jal         func_167070
    ctx->pc = 0x13DB30u;
    SET_GPR_U32(ctx, 31, 0x13DB38u);
    ctx->pc = 0x13DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DB30u;
    // 0x13db34: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x13DB30u, 0x13DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB38u;
label_13db38:
    // 0x13db38: 0x1000ff10  b           . + 4 + (-0xF0 << 2)
    ctx->pc = 0x13DB38u;
    {
        const bool branch_taken_0x13db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DB38u;
        // 0x13db3c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13db38) {
            ctx->pc = 0x13D77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d77c;
        }
    }
    ctx->pc = 0x13DB40u;
}
