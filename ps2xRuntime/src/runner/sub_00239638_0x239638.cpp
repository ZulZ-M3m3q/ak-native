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

// Function: sub_00239638
// Address: 0x239638 - 0x239750
void sub_00239638_0x239638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239638_0x239638");
#endif

    switch (ctx->pc) {
        case 0x23967cu: goto label_23967c;
        case 0x239690u: goto label_239690;
        case 0x2396c4u: goto label_2396c4;
        case 0x2396c8u: goto label_2396c8;
        case 0x2396d4u: goto label_2396d4;
        case 0x2396f8u: goto label_2396f8;
        case 0x239700u: goto label_239700;
        case 0x239730u: goto label_239730;
        case 0x239738u: goto label_239738;
        case 0x239744u: goto label_239744;
        default: break;
    }

    ctx->pc = 0x239638u;

    // 0x239638: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x239638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23963c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23963cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239640: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x239640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x239644: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x239644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x239648: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x239648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x23964c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23964cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239650: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x239650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x239654: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x239654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239658: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x239658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x23965c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x23965cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239660: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x239660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x239664: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x239664u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x239668: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x239668u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23966c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x23966Cu;
    {
        const bool branch_taken_0x23966c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x239670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23966Cu;
        // 0x239670: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23966c) {
            ctx->pc = 0x239698u;
            goto label_239698;
        }
    }
    ctx->pc = 0x239674u;
    // 0x239674: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x239674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x239678: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x239678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23967c:
    // 0x23967c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x23967cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x239680: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x239680u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x239684: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x239684u;
    {
        const bool branch_taken_0x239684 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239684u;
        // 0x239688: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239684) {
            ctx->pc = 0x239744u;
            goto label_239744;
        }
    }
    ctx->pc = 0x23968Cu;
    // 0x23968c: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23968cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_239690:
    // 0x239690: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x239690u;
    {
        const bool branch_taken_0x239690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x239690) {
            ctx->pc = 0x239694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239690u;
            // 0x239694: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23967Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23967c;
        }
    }
    ctx->pc = 0x239698u;
label_239698:
    // 0x239698: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x239698u;
    {
        const bool branch_taken_0x239698 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239698u;
        // 0x23969c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239698) {
            ctx->pc = 0x239700u;
            goto label_239700;
        }
    }
    ctx->pc = 0x2396A0u;
    // 0x2396a0: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2396a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2396a4: 0x162f0014  bne         $s1, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x2396A4u;
    {
        const bool branch_taken_0x2396a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x2396A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396A4u;
        // 0x2396a8: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2396a4) {
            ctx->pc = 0x2396F8u;
            goto label_2396f8;
        }
    }
    ctx->pc = 0x2396ACu;
    // 0x2396ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2396acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2396b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2396b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2396b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2396b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2396b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2396b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2396bc: 0xc08e542  jal         func_239508
    ctx->pc = 0x2396BCu;
    SET_GPR_U32(ctx, 31, 0x2396C4u);
    ctx->pc = 0x2396C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2396BCu;
    // 0x2396c0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239508u, 0x2396BCu, 0x2396C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2396C4u;
label_2396c4:
    // 0x2396c4: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x2396c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2396c8:
    // 0x2396c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2396c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2396cc: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x2396ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x2396d0: 0xa24f0004  sb          $t7, 0x4($s2)
    ctx->pc = 0x2396d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 15));
label_2396d4:
    // 0x2396d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2396d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2396d8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x2396d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2396dc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x2396dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2396e0: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x2396e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2396e4: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x2396e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2396e8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x2396e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2396ec: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x2396ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2396f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2396F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2396F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396F0u;
        // 0x2396f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2396F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2396F8u;
label_2396f8:
    // 0x2396f8: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x2396F8u;
    SET_GPR_U32(ctx, 31, 0x239700u);
    ctx->pc = 0x2396FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2396F8u;
    // 0x2396fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x2396F8u, 0x239700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239700u;
label_239700:
    // 0x239700: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x239700u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239704: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x239704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x239708: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x239708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x23970c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x23970cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x239710: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x239710u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x239714: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x239714u;
    {
        const bool branch_taken_0x239714 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239714u;
        // 0x239718: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239714) {
            ctx->pc = 0x239738u;
            goto label_239738;
        }
    }
    ctx->pc = 0x23971Cu;
    // 0x23971c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23971cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239720: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x239720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239724: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x239724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239728: 0xc08e542  jal         func_239508
    ctx->pc = 0x239728u;
    SET_GPR_U32(ctx, 31, 0x239730u);
    ctx->pc = 0x23972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239728u;
    // 0x23972c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239508u, 0x239728u, 0x239730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239730u;
label_239730:
    // 0x239730: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x239730u;
    {
        const bool branch_taken_0x239730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239730u;
        // 0x239734: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239730) {
            ctx->pc = 0x2396C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2396c8;
        }
    }
    ctx->pc = 0x239738u;
label_239738:
    // 0x239738: 0xae4d0000  sw          $t5, 0x0($s2)
    ctx->pc = 0x239738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
    // 0x23973c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x23973Cu;
    {
        const bool branch_taken_0x23973c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23973Cu;
        // 0x239740: 0xa2400004  sb          $zero, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23973c) {
            ctx->pc = 0x2396D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2396d4;
        }
    }
    ctx->pc = 0x239744u;
label_239744:
    // 0x239744: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x239744u;
    {
        const bool branch_taken_0x239744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239744u;
        // 0x239748: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239744) {
            ctx->pc = 0x239690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239690;
        }
    }
    ctx->pc = 0x23974Cu;
    // 0x23974c: 0x0  nop
    ctx->pc = 0x23974cu;
    // NOP
    ctx->pc = 0x239750u;
}
