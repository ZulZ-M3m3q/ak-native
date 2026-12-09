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

// Function: sub_00125620
// Address: 0x125620 - 0x125720
void sub_00125620_0x125620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125620_0x125620");
#endif

    switch (ctx->pc) {
        case 0x125664u: goto label_125664;
        case 0x12566cu: goto label_12566c;
        case 0x125678u: goto label_125678;
        case 0x125684u: goto label_125684;
        case 0x125690u: goto label_125690;
        case 0x12569cu: goto label_12569c;
        case 0x125708u: goto label_125708;
        case 0x125714u: goto label_125714;
        default: break;
    }

    ctx->pc = 0x125620u;

    // 0x125620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x125620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125624: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12562c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12562cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125630: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x125630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125634: 0x25ec0020  addiu       $t4, $t7, 0x20
    ctx->pc = 0x125634u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x125638: 0x8d8e003c  lw          $t6, 0x3C($t4)
    ctx->pc = 0x125638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
    // 0x12563c: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x12563cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x125640: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x125640u;
    {
        const bool branch_taken_0x125640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125640u;
        // 0x125644: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x125640) {
            ctx->pc = 0x125664u;
            goto label_125664;
        }
    }
    ctx->pc = 0x125648u;
    // 0x125648: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x125648u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x12564c: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12564cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x125650: 0x25ce8ef4  addiu       $t6, $t6, -0x710C
    ctx->pc = 0x125650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938356));
    // 0x125654: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x125654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x125658: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x125658u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12565c: 0x1a00008  jr          $t5
    ctx->pc = 0x12565Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x125664u: goto label_125664;
            case 0x125678u: goto label_125678;
            case 0x125684u: goto label_125684;
            case 0x125690u: goto label_125690;
            case 0x12569Cu: goto label_12569c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12565Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x125664u;
label_125664:
    // 0x125664: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x125668: 0x24848dd0  addiu       $a0, $a0, -0x7230
    ctx->pc = 0x125668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938064));
label_12566c:
    // 0x12566c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12566cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125670: 0x804fe62  j           func_13F988
    ctx->pc = 0x125670u;
    ctx->pc = 0x125674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125670u;
    // 0x125674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    sub_0013F988_0x13f988(rdram, ctx, runtime); return;
    ctx->pc = 0x125678u;
label_125678:
    // 0x125678: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12567c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x12567Cu;
    {
        const bool branch_taken_0x12567c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12567Cu;
        // 0x125680: 0x24848e00  addiu       $a0, $a0, -0x7200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12567c) {
            ctx->pc = 0x12566Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12566c;
        }
    }
    ctx->pc = 0x125684u;
label_125684:
    // 0x125684: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x125688: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x125688u;
    {
        const bool branch_taken_0x125688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125688u;
        // 0x12568c: 0x24848e30  addiu       $a0, $a0, -0x71D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125688) {
            ctx->pc = 0x12566Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12566c;
        }
    }
    ctx->pc = 0x125690u;
label_125690:
    // 0x125690: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x125694: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x125694u;
    {
        const bool branch_taken_0x125694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125694u;
        // 0x125698: 0x24848e60  addiu       $a0, $a0, -0x71A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125694) {
            ctx->pc = 0x12566Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12566c;
        }
    }
    ctx->pc = 0x12569Cu;
label_12569c:
    // 0x12569c: 0x918f1084  lbu         $t7, 0x1084($t4)
    ctx->pc = 0x12569cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 4228)));
    // 0x1256a0: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1256A0u;
    {
        const bool branch_taken_0x1256a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1256A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256A0u;
        // 0x1256a4: 0x240f364c  addiu       $t7, $zero, 0x364C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13900));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256a0) {
            ctx->pc = 0x125708u;
            goto label_125708;
        }
    }
    ctx->pc = 0x1256A8u;
    // 0x1256a8: 0x8d8e0618  lw          $t6, 0x618($t4)
    ctx->pc = 0x1256a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1560)));
    // 0x1256ac: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1256ACu;
    {
        const bool branch_taken_0x1256ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1256B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1256ACu;
        // 0x1256b0: 0x240f3a34  addiu       $t7, $zero, 0x3A34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14900));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1256ac) {
            ctx->pc = 0x1256BCu;
            goto label_1256bc;
        }
    }
    ctx->pc = 0x1256B4u;
    // 0x1256b4: 0x55cf0015  bnel        $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1256B4u;
    {
        const bool branch_taken_0x1256b4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1256b4) {
            ctx->pc = 0x1256B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1256B4u;
            // 0x1256b8: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12570Cu;
            goto label_12570c;
        }
    }
    ctx->pc = 0x1256BCu;
label_1256bc:
    // 0x1256bc: 0x8d8f0648  lw          $t7, 0x648($t4)
    ctx->pc = 0x1256bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1608)));
    // 0x1256c0: 0x8d8d0830  lw          $t5, 0x830($t4)
    ctx->pc = 0x1256c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 2096)));
    // 0x1256c4: 0xf77c2  srl         $t6, $t7, 31
    ctx->pc = 0x1256c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x1256c8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1256c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1256cc: 0xf5843  sra         $t3, $t7, 1
    ctx->pc = 0x1256ccu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 15), 1));
    // 0x1256d0: 0x16d682a  slt         $t5, $t3, $t5
    ctx->pc = 0x1256d0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1256d4: 0x55a0000d  bnel        $t5, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1256D4u;
    {
        const bool branch_taken_0x1256d4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1256d4) {
            ctx->pc = 0x1256D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1256D4u;
            // 0x1256d8: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12570Cu;
            goto label_12570c;
        }
    }
    ctx->pc = 0x1256DCu;
    // 0x1256dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1256dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1256e0: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1256e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1256e4: 0x51cf0006  beql        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1256E4u;
    {
        const bool branch_taken_0x1256e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1256e4) {
            ctx->pc = 0x1256E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1256E4u;
            // 0x1256e8: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125700u;
            goto label_125700;
        }
    }
    ctx->pc = 0x1256ECu;
    // 0x1256ec: 0x8d8f082c  lw          $t7, 0x82C($t4)
    ctx->pc = 0x1256ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 2092)));
    // 0x1256f0: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x1256f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1256f4: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1256F4u;
    {
        const bool branch_taken_0x1256f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1256f4) {
            ctx->pc = 0x1256F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1256F4u;
            // 0x1256f8: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12570Cu;
            goto label_12570c;
        }
    }
    ctx->pc = 0x1256FCu;
    // 0x1256fc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1256fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_125700:
    // 0x125700: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x125700u;
    {
        const bool branch_taken_0x125700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125700u;
        // 0x125704: 0x24848ec0  addiu       $a0, $a0, -0x7140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125700) {
            ctx->pc = 0x12566Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12566c;
        }
    }
    ctx->pc = 0x125708u;
label_125708:
    // 0x125708: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_12570c:
    // 0x12570c: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x12570Cu;
    SET_GPR_U32(ctx, 31, 0x125714u);
    ctx->pc = 0x125710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12570Cu;
    // 0x125710: 0x24848e90  addiu       $a0, $a0, -0x7170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x12570Cu, 0x125714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125714u;
label_125714:
    // 0x125714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125718: 0x3e00008  jr          $ra
    ctx->pc = 0x125718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125718u;
        // 0x12571c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125720u;
}
