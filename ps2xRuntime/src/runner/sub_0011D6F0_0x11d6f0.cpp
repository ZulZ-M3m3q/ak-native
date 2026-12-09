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

// Function: sub_0011D6F0
// Address: 0x11d6f0 - 0x11d888
void sub_0011D6F0_0x11d6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D6F0_0x11d6f0");
#endif

    switch (ctx->pc) {
        case 0x11d70cu: goto label_11d70c;
        case 0x11d718u: goto label_11d718;
        case 0x11d724u: goto label_11d724;
        case 0x11d734u: goto label_11d734;
        case 0x11d744u: goto label_11d744;
        case 0x11d754u: goto label_11d754;
        case 0x11d790u: goto label_11d790;
        case 0x11d7a0u: goto label_11d7a0;
        case 0x11d7a4u: goto label_11d7a4;
        case 0x11d7a8u: goto label_11d7a8;
        case 0x11d7c0u: goto label_11d7c0;
        case 0x11d7c8u: goto label_11d7c8;
        case 0x11d81cu: goto label_11d81c;
        case 0x11d824u: goto label_11d824;
        case 0x11d82cu: goto label_11d82c;
        case 0x11d84cu: goto label_11d84c;
        case 0x11d85cu: goto label_11d85c;
        case 0x11d864u: goto label_11d864;
        case 0x11d86cu: goto label_11d86c;
        default: break;
    }

    ctx->pc = 0x11d6f0u;

    // 0x11d6f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11d6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11d6f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11d6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11d6f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11d6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11d6fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11d6fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d700: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d704: 0xc041c66  jal         func_107198
    ctx->pc = 0x11D704u;
    SET_GPR_U32(ctx, 31, 0x11D70Cu);
    ctx->pc = 0x11D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D704u;
    // 0x11d708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11D704u, 0x11D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D70Cu;
label_11d70c:
    // 0x11d70c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11d70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11d710: 0xc05951e  jal         func_165478
    ctx->pc = 0x11D710u;
    SET_GPR_U32(ctx, 31, 0x11D718u);
    ctx->pc = 0x11D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D710u;
    // 0x11d714: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11D710u, 0x11D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D718u;
label_11d718:
    // 0x11d718: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d71c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D71Cu;
    SET_GPR_U32(ctx, 31, 0x11D724u);
    ctx->pc = 0x11D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D71Cu;
    // 0x11d720: 0x248470a0  addiu       $a0, $a0, 0x70A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D71Cu, 0x11D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D724u;
label_11d724:
    // 0x11d724: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x11d724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11d728: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d72c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D72Cu;
    SET_GPR_U32(ctx, 31, 0x11D734u);
    ctx->pc = 0x11D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D72Cu;
    // 0x11d730: 0x248470b8  addiu       $a0, $a0, 0x70B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D72Cu, 0x11D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D734u;
label_11d734:
    // 0x11d734: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x11d734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11d738: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d73c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D73Cu;
    SET_GPR_U32(ctx, 31, 0x11D744u);
    ctx->pc = 0x11D740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D73Cu;
    // 0x11d740: 0x248470d0  addiu       $a0, $a0, 0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D73Cu, 0x11D744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D744u;
label_11d744:
    // 0x11d744: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x11d744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x11d748: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d74c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D74Cu;
    SET_GPR_U32(ctx, 31, 0x11D754u);
    ctx->pc = 0x11D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D74Cu;
    // 0x11d750: 0x248470e8  addiu       $a0, $a0, 0x70E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D74Cu, 0x11D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D754u;
label_11d754:
    // 0x11d754: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x11d754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11d758: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x11d758u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11d75c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11d75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11d760: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x11d760u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11d764: 0x2d8d0005  sltiu       $t5, $t4, 0x5
    ctx->pc = 0x11d764u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x11d768: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x11d768u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x11d76c: 0x11a0000d  beqz        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x11D76Cu;
    {
        const bool branch_taken_0x11d76c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D76Cu;
        // 0x11d770: 0xae2f0010  sw          $t7, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d76c) {
            ctx->pc = 0x11D7A4u;
            goto label_11d7a4;
        }
    }
    ctx->pc = 0x11D774u;
    // 0x11d774: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11d774u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11d778: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x11d778u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x11d77c: 0x25ce70fc  addiu       $t6, $t6, 0x70FC
    ctx->pc = 0x11d77cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28924));
    // 0x11d780: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11d780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11d784: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11d784u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11d788: 0x1a00008  jr          $t5
    ctx->pc = 0x11D788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11D790u: goto label_11d790;
            case 0x11D7A4u: goto label_11d7a4;
            case 0x11D7C0u: goto label_11d7c0;
            case 0x11D7ECu: goto label_11d7ec;
            case 0x11D864u: goto label_11d864;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D788u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11D790u;
label_11d790:
    // 0x11d790: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x11d790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d794: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11d794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d798: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x11D798u;
    SET_GPR_U32(ctx, 31, 0x11D7A0u);
    ctx->pc = 0x11D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D798u;
    // 0x11d79c: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11D798u, 0x11D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D7A0u;
label_11d7a0:
    // 0x11d7a0: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x11d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_11d7a4:
    // 0x11d7a4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x11d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_11d7a8:
    // 0x11d7a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d7a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d7ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11d7acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d7b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11d7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11d7b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11d7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x11D7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7B8u;
        // 0x11d7bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D7C0u;
label_11d7c0:
    // 0x11d7c0: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11D7C0u;
    SET_GPR_U32(ctx, 31, 0x11D7C8u);
    ctx->pc = 0x11D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D7C0u;
    // 0x11d7c4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11D7C0u, 0x11D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D7C8u;
label_11d7c8:
    // 0x11d7c8: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x11d7c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11d7cc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11d7d0: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x11d7d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11d7d4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x11d7d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x11d7d8: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x11D7D8u;
    {
        const bool branch_taken_0x11d7d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7D8u;
        // 0x11d7dc: 0x240f0078  addiu       $t7, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d7d8) {
            ctx->pc = 0x11D7A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d7a4;
        }
    }
    ctx->pc = 0x11D7E0u;
    // 0x11d7e0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x11d7e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d7e4: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x11d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
    // 0x11d7e8: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x11d7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_11d7ec:
    // 0x11d7ec: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x11d7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11d7f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d7f4: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x11D7F4u;
    {
        const bool branch_taken_0x11d7f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11D7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7F4u;
        // 0x11d7f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d7f4) {
            ctx->pc = 0x11D81Cu;
            goto label_11d81c;
        }
    }
    ctx->pc = 0x11D7FCu;
    // 0x11d7fc: 0x8de4a3e0  lw          $a0, -0x5C20($t7)
    ctx->pc = 0x11d7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294943712)));
    // 0x11d800: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D800u;
    {
        const bool branch_taken_0x11d800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D800u;
        // 0x11d804: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d800) {
            ctx->pc = 0x11D81Cu;
            goto label_11d81c;
        }
    }
    ctx->pc = 0x11D808u;
    // 0x11d808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11d808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d80c: 0x24a5a1a0  addiu       $a1, $a1, -0x5E60
    ctx->pc = 0x11d80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943136));
    // 0x11d810: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11d810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d814: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x11D814u;
    SET_GPR_U32(ctx, 31, 0x11D81Cu);
    ctx->pc = 0x11D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D814u;
    // 0x11d818: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x11D814u, 0x11D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D81Cu;
label_11d81c:
    // 0x11d81c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11D81Cu;
    SET_GPR_U32(ctx, 31, 0x11D824u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11D81Cu, 0x11D824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D824u;
label_11d824:
    // 0x11d824: 0xc04109c  jal         func_104270
    ctx->pc = 0x11D824u;
    SET_GPR_U32(ctx, 31, 0x11D82Cu);
    ctx->pc = 0x11D828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D824u;
    // 0x11d828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11D824u, 0x11D82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D82Cu;
label_11d82c:
    // 0x11d82c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11D82Cu;
    {
        const bool branch_taken_0x11d82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D82Cu;
        // 0x11d830: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d82c) {
            ctx->pc = 0x11D838u;
            goto label_11d838;
        }
    }
    ctx->pc = 0x11D834u;
    // 0x11d834: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x11d834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_11d838:
    // 0x11d838: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x11d838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11d83c: 0x51e0ffda  beql        $t7, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x11D83Cu;
    {
        const bool branch_taken_0x11d83c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d83c) {
            ctx->pc = 0x11D840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D83Cu;
            // 0x11d840: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d7a8;
        }
    }
    ctx->pc = 0x11D844u;
    // 0x11d844: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11D844u;
    SET_GPR_U32(ctx, 31, 0x11D84Cu);
    ctx->pc = 0x11D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D844u;
    // 0x11d848: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11D844u, 0x11D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D84Cu;
label_11d84c:
    // 0x11d84c: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x11d84cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11d850: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d854: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x11d854u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11d858: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x11d858u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_11d85c:
    // 0x11d85c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x11D85Cu;
    {
        const bool branch_taken_0x11d85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D85Cu;
        // 0x11d860: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d85c) {
            ctx->pc = 0x11D7A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d7a4;
        }
    }
    ctx->pc = 0x11D864u;
label_11d864:
    // 0x11d864: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11D864u;
    SET_GPR_U32(ctx, 31, 0x11D86Cu);
    ctx->pc = 0x11D868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D864u;
    // 0x11d868: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11D864u, 0x11D86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D86Cu;
label_11d86c:
    // 0x11d86c: 0x5440ffce  bnel        $v0, $zero, . + 4 + (-0x32 << 2)
    ctx->pc = 0x11D86Cu;
    {
        const bool branch_taken_0x11d86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d86c) {
            ctx->pc = 0x11D870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D86Cu;
            // 0x11d870: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d7a8;
        }
    }
    ctx->pc = 0x11D874u;
    // 0x11d874: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11d874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d878: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x11d878u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11d87c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x11D87Cu;
    {
        const bool branch_taken_0x11d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D87Cu;
        // 0x11d880: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d87c) {
            ctx->pc = 0x11D85Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d85c;
        }
    }
    ctx->pc = 0x11D884u;
    // 0x11d884: 0x0  nop
    ctx->pc = 0x11d884u;
    // NOP
    ctx->pc = 0x11d888u;
}
