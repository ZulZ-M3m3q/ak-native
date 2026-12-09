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

// Function: sub_00125720
// Address: 0x125720 - 0x1257e8
void sub_00125720_0x125720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125720_0x125720");
#endif

    switch (ctx->pc) {
        case 0x125744u: goto label_125744;
        case 0x125758u: goto label_125758;
        case 0x125770u: goto label_125770;
        case 0x125774u: goto label_125774;
        case 0x12577cu: goto label_12577c;
        case 0x12578cu: goto label_12578c;
        case 0x1257a4u: goto label_1257a4;
        case 0x1257acu: goto label_1257ac;
        case 0x1257b4u: goto label_1257b4;
        case 0x1257ccu: goto label_1257cc;
        default: break;
    }

    ctx->pc = 0x125720u;

    // 0x125720: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x125720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x125724: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125724u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125728: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x125728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x12572c: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x12572cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x125730: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125730u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125734: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x125734u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125738: 0x25b00020  addiu       $s0, $t5, 0x20
    ctx->pc = 0x125738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x12573c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x12573Cu;
    SET_GPR_U32(ctx, 31, 0x125744u);
    ctx->pc = 0x125740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12573Cu;
    // 0x125740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x12573Cu, 0x125744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125744u;
label_125744:
    // 0x125744: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x125744u;
    {
        const bool branch_taken_0x125744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125744) {
            ctx->pc = 0x1257ACu;
            goto label_1257ac;
        }
    }
    ctx->pc = 0x12574Cu;
    // 0x12574c: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x12574cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x125750: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x125750u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125754: 0x39ee0001  xori        $t6, $t7, 0x1
    ctx->pc = 0x125754u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_125758:
    // 0x125758: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x125758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x12575c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x12575Cu;
    {
        const bool branch_taken_0x12575c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12575Cu;
        // 0x125760: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12575c) {
            ctx->pc = 0x12578Cu;
            goto label_12578c;
        }
    }
    ctx->pc = 0x125764u;
    // 0x125764: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x125764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125768: 0xc08040e  jal         func_201038
    ctx->pc = 0x125768u;
    SET_GPR_U32(ctx, 31, 0x125770u);
    ctx->pc = 0x12576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125768u;
    // 0x12576c: 0x24a58f08  addiu       $a1, $a1, -0x70F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x125768u, 0x125770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125770u;
label_125770:
    // 0x125770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x125770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_125774:
    // 0x125774: 0xc04ff1c  jal         func_13FC70
    ctx->pc = 0x125774u;
    SET_GPR_U32(ctx, 31, 0x12577Cu);
    ctx->pc = 0x125778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125774u;
    // 0x125778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC70u, 0x125774u, 0x12577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12577Cu;
label_12577c:
    // 0x12577c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x12577cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x125780: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x125780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x125784: 0x3e00008  jr          $ra
    ctx->pc = 0x125784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125784u;
        // 0x125788: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12578Cu;
label_12578c:
    // 0x12578c: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x12578cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x125790: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x125790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x125794: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x125794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125798: 0x24a58f38  addiu       $a1, $a1, -0x70C8
    ctx->pc = 0x125798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938424));
    // 0x12579c: 0xc08040e  jal         func_201038
    ctx->pc = 0x12579Cu;
    SET_GPR_U32(ctx, 31, 0x1257A4u);
    ctx->pc = 0x1257A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12579Cu;
    // 0x1257a0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12579Cu, 0x1257A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257A4u;
label_1257a4:
    // 0x1257a4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1257A4u;
    {
        const bool branch_taken_0x1257a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257A4u;
        // 0x1257a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257a4) {
            ctx->pc = 0x125774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125774;
        }
    }
    ctx->pc = 0x1257ACu;
label_1257ac:
    // 0x1257ac: 0xc04141c  jal         func_105070
    ctx->pc = 0x1257ACu;
    SET_GPR_U32(ctx, 31, 0x1257B4u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x1257ACu, 0x1257B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257B4u;
label_1257b4:
    // 0x1257b4: 0x8e0f05a8  lw          $t7, 0x5A8($s0)
    ctx->pc = 0x1257b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1448)));
    // 0x1257b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1257b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1257bc: 0x15e2ffe6  bne         $t7, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1257BCu;
    {
        const bool branch_taken_0x1257bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x1257C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257BCu;
        // 0x1257c0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257bc) {
            ctx->pc = 0x125758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125758;
        }
    }
    ctx->pc = 0x1257C4u;
    // 0x1257c4: 0xc04141c  jal         func_105070
    ctx->pc = 0x1257C4u;
    SET_GPR_U32(ctx, 31, 0x1257CCu);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x1257C4u, 0x1257CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1257CCu;
label_1257cc:
    // 0x1257cc: 0x8e0f0ae4  lw          $t7, 0xAE4($s0)
    ctx->pc = 0x1257ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2788)));
    // 0x1257d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1257d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1257d4: 0x11e2ffe0  beq         $t7, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1257D4u;
    {
        const bool branch_taken_0x1257d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x1257D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257D4u;
        // 0x1257d8: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257d4) {
            ctx->pc = 0x125758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125758;
        }
    }
    ctx->pc = 0x1257DCu;
    // 0x1257dc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1257DCu;
    {
        const bool branch_taken_0x1257dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1257E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1257DCu;
        // 0x1257e0: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1257dc) {
            ctx->pc = 0x125758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125758;
        }
    }
    ctx->pc = 0x1257E4u;
    // 0x1257e4: 0x0  nop
    ctx->pc = 0x1257e4u;
    // NOP
    ctx->pc = 0x1257e8u;
}
