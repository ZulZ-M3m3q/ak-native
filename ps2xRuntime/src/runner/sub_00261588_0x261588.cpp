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

// Function: sub_00261588
// Address: 0x261588 - 0x2616a8
void sub_00261588_0x261588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261588_0x261588");
#endif

    switch (ctx->pc) {
        case 0x2615e4u: goto label_2615e4;
        case 0x261648u: goto label_261648;
        case 0x26165cu: goto label_26165c;
        case 0x26167cu: goto label_26167c;
        case 0x26168cu: goto label_26168c;
        default: break;
    }

    ctx->pc = 0x261588u;

    // 0x261588: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x261588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26158c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26158cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261590: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x261590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x261594: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x261594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x261598: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26159c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26159cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2615a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2615a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2615a4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2615a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615a8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2615a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x2615ac: 0x8c90004c  lw          $s0, 0x4C($a0)
    ctx->pc = 0x2615acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x2615b0: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x2615b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2615b4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x2615b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2615b8: 0x8e13fff4  lw          $s3, -0xC($s0)
    ctx->pc = 0x2615b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967284)));
    // 0x2615bc: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x2615bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x2615c0: 0xac900004  sw          $s0, 0x4($a0)
    ctx->pc = 0x2615c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 16));
    // 0x2615c4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2615c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615c8: 0xf902b  sltu        $s2, $zero, $t7
    ctx->pc = 0x2615c8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x2615cc: 0x2133821  addu        $a3, $s0, $s3
    ctx->pc = 0x2615ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2615d0: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x2615d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x2615d4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2615D4u;
    {
        const bool branch_taken_0x2615d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615D4u;
        // 0x2615d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615d4) {
            ctx->pc = 0x2615E4u;
            goto label_2615e4;
        }
    }
    ctx->pc = 0x2615DCu;
    // 0x2615dc: 0xc097e90  jal         func_25FA40
    ctx->pc = 0x2615DCu;
    SET_GPR_U32(ctx, 31, 0x2615E4u);
    ctx->pc = 0x25FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA40u, 0x2615DCu, 0x2615E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615E4u;
label_2615e4:
    // 0x2615e4: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x2615E4u;
    {
        const bool branch_taken_0x2615e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615E4u;
        // 0x2615e8: 0x2137021  addu        $t6, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615e4) {
            ctx->pc = 0x261624u;
            goto label_261624;
        }
    }
    ctx->pc = 0x2615ECu;
    // 0x2615ec: 0x8e2d002c  lw          $t5, 0x2C($s1)
    ctx->pc = 0x2615ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x2615f0: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x2615f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
    // 0x2615f4: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x2615f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
    // 0x2615f8: 0x31af0010  andi        $t7, $t5, 0x10
    ctx->pc = 0x2615f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x2615fc: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2615FCu;
    {
        const bool branch_taken_0x2615fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x261600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615FCu;
        // 0x261600: 0xae2e0028  sw          $t6, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615fc) {
            ctx->pc = 0x261618u;
            goto label_261618;
        }
    }
    ctx->pc = 0x261604u;
    // 0x261604: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x261604u;
    {
        const bool branch_taken_0x261604 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x261604) {
            ctx->pc = 0x261608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261604u;
            // 0x261608: 0x8e2f0024  lw          $t7, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26161Cu;
            goto label_26161c;
        }
    }
    ctx->pc = 0x26160Cu;
    // 0x26160c: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x26160Cu;
    {
        const bool branch_taken_0x26160c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x261610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26160Cu;
        // 0x261610: 0x35af0010  ori         $t7, $t5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26160c) {
            ctx->pc = 0x261618u;
            goto label_261618;
        }
    }
    ctx->pc = 0x261614u;
    // 0x261614: 0xae2f002c  sw          $t7, 0x2C($s1)
    ctx->pc = 0x261614u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 15));
label_261618:
    // 0x261618: 0x8e2f0024  lw          $t7, 0x24($s1)
    ctx->pc = 0x261618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_26161c:
    // 0x26161c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x26161cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x261620: 0xae2f0024  sw          $t7, 0x24($s1)
    ctx->pc = 0x261620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 15));
label_261624:
    // 0x261624: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261624u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261628: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26162c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26162cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261630: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x261630u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261634: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x261634u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x261638: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x261638u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26163c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26163cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x261640: 0x3e00008  jr          $ra
    ctx->pc = 0x261640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261640u;
        // 0x261644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261648u;
label_261648:
    // 0x261648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26164c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26164cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261650: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x261650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x261654: 0xc098100  jal         func_260400
    ctx->pc = 0x261654u;
    SET_GPR_U32(ctx, 31, 0x26165Cu);
    ctx->pc = 0x261658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261654u;
    // 0x261658: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x261654u, 0x26165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26165Cu;
label_26165c:
    // 0x26165c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26165cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261660: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x261660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x261664: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x261664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x261668: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x261668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x26166c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x26166cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x261670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261674: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x261674u;
    SET_GPR_U32(ctx, 31, 0x26167Cu);
    ctx->pc = 0x261678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261674u;
    // 0x261678: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x261674u, 0x26167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26167Cu;
label_26167c:
    // 0x26167c: 0x26040068  addiu       $a0, $s0, 0x68
    ctx->pc = 0x26167cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x261680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261684: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x261684u;
    SET_GPR_U32(ctx, 31, 0x26168Cu);
    ctx->pc = 0x261688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261684u;
    // 0x261688: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x261684u, 0x26168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26168Cu;
label_26168c:
    // 0x26168c: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x26168cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x261690: 0xa2000084  sb          $zero, 0x84($s0)
    ctx->pc = 0x261690u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x261694: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x261694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261698: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261698u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26169c: 0x3e00008  jr          $ra
    ctx->pc = 0x26169Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2616A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26169Cu;
        // 0x2616a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26169Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2616A4u;
    // 0x2616a4: 0x0  nop
    ctx->pc = 0x2616a4u;
    // NOP
    ctx->pc = 0x2616a8u;
}
