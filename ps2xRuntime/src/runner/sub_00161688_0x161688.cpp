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

// Function: sub_00161688
// Address: 0x161688 - 0x1619d8
void sub_00161688_0x161688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161688_0x161688");
#endif

    switch (ctx->pc) {
        case 0x1616a8u: goto label_1616a8;
        case 0x1616bcu: goto label_1616bc;
        case 0x1616c4u: goto label_1616c4;
        case 0x1616d4u: goto label_1616d4;
        case 0x1616e8u: goto label_1616e8;
        case 0x161728u: goto label_161728;
        case 0x161730u: goto label_161730;
        case 0x161734u: goto label_161734;
        case 0x161758u: goto label_161758;
        case 0x16176cu: goto label_16176c;
        case 0x16178cu: goto label_16178c;
        case 0x1617b4u: goto label_1617b4;
        case 0x1617bcu: goto label_1617bc;
        case 0x1617d8u: goto label_1617d8;
        case 0x161808u: goto label_161808;
        case 0x16181cu: goto label_16181c;
        case 0x161850u: goto label_161850;
        case 0x161858u: goto label_161858;
        case 0x161860u: goto label_161860;
        case 0x161874u: goto label_161874;
        case 0x161890u: goto label_161890;
        case 0x1618bcu: goto label_1618bc;
        case 0x1618f4u: goto label_1618f4;
        case 0x1618fcu: goto label_1618fc;
        case 0x161910u: goto label_161910;
        case 0x161938u: goto label_161938;
        case 0x16193cu: goto label_16193c;
        case 0x161950u: goto label_161950;
        case 0x161960u: goto label_161960;
        case 0x161968u: goto label_161968;
        case 0x161988u: goto label_161988;
        case 0x1619ccu: goto label_1619cc;
        default: break;
    }

    ctx->pc = 0x161688u;

    // 0x161688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16168c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16168cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161690: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x161690u;
    {
        const bool branch_taken_0x161690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x161694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161690u;
        // 0x161694: 0x3c0f003f  lui         $t7, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161690) {
            ctx->pc = 0x1616BCu;
            goto label_1616bc;
        }
    }
    ctx->pc = 0x161698u;
    // 0x161698: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x161698u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16169c: 0x25ecace8  addiu       $t4, $t7, -0x5318
    ctx->pc = 0x16169cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946024));
    // 0x1616a0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1616a0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1616a4: 0x258bfff8  addiu       $t3, $t4, -0x8
    ctx->pc = 0x1616a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967288));
label_1616a8:
    // 0x1616a8: 0x1cc7821  addu        $t7, $t6, $t4
    ctx->pc = 0x1616a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1616ac: 0x15e40009  bne         $t7, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1616ACu;
    {
        const bool branch_taken_0x1616ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        ctx->pc = 0x1616B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616ACu;
        // 0x1616b0: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616ac) {
            ctx->pc = 0x1616D4u;
            goto label_1616d4;
        }
    }
    ctx->pc = 0x1616B4u;
    // 0x1616b4: 0x1cb7821  addu        $t7, $t6, $t3
    ctx->pc = 0x1616b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x1616b8: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1616b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_1616bc:
    // 0x1616bc: 0xc05841e  jal         func_161078
    ctx->pc = 0x1616BCu;
    SET_GPR_U32(ctx, 31, 0x1616C4u);
    ctx->pc = 0x1616C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1616BCu;
    // 0x1616c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x1616BCu, 0x1616C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616C4u;
label_1616c4:
    // 0x1616c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1616c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1616c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1616c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1616cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1616CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1616D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616CCu;
        // 0x1616d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1616CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1616D4u;
label_1616d4:
    // 0x1616d4: 0x29af0004  slti        $t7, $t5, 0x4
    ctx->pc = 0x1616d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1616d8: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x1616D8u;
    {
        const bool branch_taken_0x1616d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1616DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616D8u;
        // 0x1616dc: 0x25ce0c50  addiu       $t6, $t6, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616d8) {
            ctx->pc = 0x1616A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1616a8;
        }
    }
    ctx->pc = 0x1616E0u;
    // 0x1616e0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1616E0u;
    {
        const bool branch_taken_0x1616e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1616e0) {
            ctx->pc = 0x1616BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1616bc;
        }
    }
    ctx->pc = 0x1616E8u;
label_1616e8:
    // 0x1616e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1616e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1616ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1616ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1616f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1616f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1616f4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1616f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1616f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1616f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1616fc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1616fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x161700: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x161700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161704: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161708: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x161708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16170c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16170cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x161710: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x161710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x161714: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161714u;
    {
        const bool branch_taken_0x161714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x161718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161714u;
        // 0x161718: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161714) {
            ctx->pc = 0x161724u;
            goto label_161724;
        }
    }
    ctx->pc = 0x16171Cu;
    // 0x16171c: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x16171Cu;
    {
        const bool branch_taken_0x16171c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x161720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16171Cu;
        // 0x161720: 0x3c0f003f  lui         $t7, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16171c) {
            ctx->pc = 0x161758u;
            goto label_161758;
        }
    }
    ctx->pc = 0x161724u;
label_161724:
    // 0x161724: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x161724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_161728:
    // 0x161728: 0xc05841e  jal         func_161078
    ctx->pc = 0x161728u;
    SET_GPR_U32(ctx, 31, 0x161730u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161728u, 0x161730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161730u;
label_161730:
    // 0x161730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x161730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161734:
    // 0x161734: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161738: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161738u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16173c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16173cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161740: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x161740u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161744: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x161744u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161748: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x161748u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16174c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16174cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x161750: 0x3e00008  jr          $ra
    ctx->pc = 0x161750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161750u;
        // 0x161754: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161758u;
label_161758:
    // 0x161758: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x161758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16175c: 0x25eeace0  addiu       $t6, $t7, -0x5320
    ctx->pc = 0x16175cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946016));
    // 0x161760: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x161760u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161764: 0x25cd0008  addiu       $t5, $t6, 0x8
    ctx->pc = 0x161764u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x161768: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x161768u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_16176c:
    // 0x16176c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16176cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x161770: 0x11e00062  beqz        $t7, . + 4 + (0x62 << 2)
    ctx->pc = 0x161770u;
    {
        const bool branch_taken_0x161770 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161770u;
        // 0x161774: 0x25ad0c50  addiu       $t5, $t5, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161770) {
            ctx->pc = 0x1618FCu;
            goto label_1618fc;
        }
    }
    ctx->pc = 0x161778u;
    // 0x161778: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x161778u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x16177c: 0x258c0c50  addiu       $t4, $t4, 0xC50
    ctx->pc = 0x16177cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3152));
    // 0x161780: 0x2a6f0004  slti        $t7, $s3, 0x4
    ctx->pc = 0x161780u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x161784: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x161784u;
    {
        const bool branch_taken_0x161784 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x161788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161784u;
        // 0x161788: 0x256b0c50  addiu       $t3, $t3, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161784) {
            ctx->pc = 0x16176Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16176c;
        }
    }
    ctx->pc = 0x16178Cu;
label_16178c:
    // 0x16178c: 0x12400059  beqz        $s2, . + 4 + (0x59 << 2)
    ctx->pc = 0x16178Cu;
    {
        const bool branch_taken_0x16178c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x161790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16178Cu;
        // 0x161790: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16178c) {
            ctx->pc = 0x1618F4u;
            goto label_1618f4;
        }
    }
    ctx->pc = 0x161794u;
    // 0x161794: 0xae46002c  sw          $a2, 0x2C($s2)
    ctx->pc = 0x161794u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 6));
    // 0x161798: 0xae540028  sw          $s4, 0x28($s2)
    ctx->pc = 0x161798u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 20));
    // 0x16179c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16179cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1617a0: 0xae550004  sw          $s5, 0x4($s2)
    ctx->pc = 0x1617a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 21));
    // 0x1617a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1617a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1617a8: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1617a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x1617ac: 0xc059348  jal         func_164D20
    ctx->pc = 0x1617ACu;
    SET_GPR_U32(ctx, 31, 0x1617B4u);
    ctx->pc = 0x1617B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617ACu;
    // 0x1617b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164D20u, 0x1617ACu, 0x1617B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617B4u;
label_1617b4:
    // 0x1617b4: 0xc058b98  jal         func_162E60
    ctx->pc = 0x1617B4u;
    SET_GPR_U32(ctx, 31, 0x1617BCu);
    ctx->pc = 0x1617B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1617B4u;
    // 0x1617b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162E60u, 0x1617B4u, 0x1617BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1617BCu;
label_1617bc:
    // 0x1617bc: 0x264d0030  addiu       $t5, $s2, 0x30
    ctx->pc = 0x1617bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x1617c0: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x1617c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x1617c4: 0x22d7825  or          $t7, $s1, $t5
    ctx->pc = 0x1617c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) | GPR_U64(ctx, 13));
    // 0x1617c8: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x1617c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1617cc: 0x11e0003b  beqz        $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x1617CCu;
    {
        const bool branch_taken_0x1617cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1617D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617CCu;
        // 0x1617d0: 0x220702d  daddu       $t6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617cc) {
            ctx->pc = 0x1618BCu;
            goto label_1618bc;
        }
    }
    ctx->pc = 0x1617D4u;
    // 0x1617d4: 0x262f0030  addiu       $t7, $s1, 0x30
    ctx->pc = 0x1617d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_1617d8:
    // 0x1617d8: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x1617d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1617dc: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x1617dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1617e0: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x1617e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1617e4: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x1617e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1617e8: 0xb1a90007  sdl         $t1, 0x7($t5)
    ctx->pc = 0x1617e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1617ec: 0xb5a90000  sdr         $t1, 0x0($t5)
    ctx->pc = 0x1617ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1617f0: 0xb1aa000f  sdl         $t2, 0xF($t5)
    ctx->pc = 0x1617f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1617f4: 0xb5aa0008  sdr         $t2, 0x8($t5)
    ctx->pc = 0x1617f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1617f8: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1617f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1617fc: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1617FCu;
    {
        const bool branch_taken_0x1617fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x161800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617FCu;
        // 0x161800: 0x25ad0010  addiu       $t5, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617fc) {
            ctx->pc = 0x1617D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1617d8;
        }
    }
    ctx->pc = 0x161804u;
    // 0x161804: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x161804u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_161808:
    // 0x161808: 0x26460060  addiu       $a2, $s2, 0x60
    ctx->pc = 0x161808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x16180c: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x16180cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x161810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x161810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161814: 0xc058810  jal         func_162040
    ctx->pc = 0x161814u;
    SET_GPR_U32(ctx, 31, 0x16181Cu);
    ctx->pc = 0x161818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161814u;
    // 0x161818: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162040u, 0x161814u, 0x16181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16181Cu;
label_16181c:
    // 0x16181c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16181Cu;
    {
        const bool branch_taken_0x16181c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16181Cu;
        // 0x161820: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16181c) {
            ctx->pc = 0x161838u;
            goto label_161838;
        }
    }
    ctx->pc = 0x161824u;
    // 0x161824: 0x144f001a  bne         $v0, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x161824u;
    {
        const bool branch_taken_0x161824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x161828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161824u;
        // 0x161828: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161824) {
            ctx->pc = 0x161890u;
            goto label_161890;
        }
    }
    ctx->pc = 0x16182Cu;
    // 0x16182c: 0x32af0002  andi        $t7, $s5, 0x2
    ctx->pc = 0x16182cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x161830: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x161830u;
    {
        const bool branch_taken_0x161830 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161830u;
        // 0x161834: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161830) {
            ctx->pc = 0x161874u;
            goto label_161874;
        }
    }
    ctx->pc = 0x161838u;
label_161838:
    // 0x161838: 0x32af0008  andi        $t7, $s5, 0x8
    ctx->pc = 0x161838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
    // 0x16183c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x16183Cu;
    {
        const bool branch_taken_0x16183c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x161840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16183Cu;
        // 0x161840: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16183c) {
            ctx->pc = 0x161860u;
            goto label_161860;
        }
    }
    ctx->pc = 0x161844u;
    // 0x161844: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x161844u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x161848: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x161848u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    // 0x16184c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16184cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161850:
    // 0x161850: 0xc05841e  jal         func_161078
    ctx->pc = 0x161850u;
    SET_GPR_U32(ctx, 31, 0x161858u);
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161850u, 0x161858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161858u;
label_161858:
    // 0x161858: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x161858u;
    {
        const bool branch_taken_0x161858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161858u;
        // 0x16185c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161858) {
            ctx->pc = 0x161734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161734;
        }
    }
    ctx->pc = 0x161860u;
label_161860:
    // 0x161860: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x161860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161864: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x161864u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x161868: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x161868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x16186c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x16186Cu;
    {
        const bool branch_taken_0x16186c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16186Cu;
        // 0x161870: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16186c) {
            ctx->pc = 0x161850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161850;
        }
    }
    ctx->pc = 0x161874u;
label_161874:
    // 0x161874: 0x144f0006  bne         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x161874u;
    {
        const bool branch_taken_0x161874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x161878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161874u;
        // 0x161878: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161874) {
            ctx->pc = 0x161890u;
            goto label_161890;
        }
    }
    ctx->pc = 0x16187Cu;
    // 0x16187c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16187cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x161880: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x161880u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x161884: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x161884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    // 0x161888: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x161888u;
    {
        const bool branch_taken_0x161888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161888u;
        // 0x16188c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161888) {
            ctx->pc = 0x161850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161850;
        }
    }
    ctx->pc = 0x161890u;
label_161890:
    // 0x161890: 0x240d0c50  addiu       $t5, $zero, 0xC50
    ctx->pc = 0x161890u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3152));
    // 0x161894: 0x26d6818  mult        $t5, $s3, $t5
    ctx->pc = 0x161894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x161898: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x161898u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x16189c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x16189cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1618a0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1618a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1618a4: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1618a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1618a8: 0xae4e000c  sw          $t6, 0xC($s2)
    ctx->pc = 0x1618a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
    // 0x1618ac: 0x25eface0  addiu       $t7, $t7, -0x5320
    ctx->pc = 0x1618acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946016));
    // 0x1618b0: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1618b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1618b4: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x1618B4u;
    {
        const bool branch_taken_0x1618b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1618B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618B4u;
        // 0x1618b8: 0xada00008  sw          $zero, 0x8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618b4) {
            ctx->pc = 0x161728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161728;
        }
    }
    ctx->pc = 0x1618BCu;
label_1618bc:
    // 0x1618bc: 0xde2d0000  ld          $t5, 0x0($s1)
    ctx->pc = 0x1618bcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1618c0: 0xde2e0008  ld          $t6, 0x8($s1)
    ctx->pc = 0x1618c0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1618c4: 0xde2f0010  ld          $t7, 0x10($s1)
    ctx->pc = 0x1618c4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1618c8: 0xde290018  ld          $t1, 0x18($s1)
    ctx->pc = 0x1618c8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1618cc: 0xfe4d0030  sd          $t5, 0x30($s2)
    ctx->pc = 0x1618ccu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 13));
    // 0x1618d0: 0xfe4e0038  sd          $t6, 0x38($s2)
    ctx->pc = 0x1618d0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 14));
    // 0x1618d4: 0xfe4f0040  sd          $t7, 0x40($s2)
    ctx->pc = 0x1618d4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 64), GPR_U64(ctx, 15));
    // 0x1618d8: 0xfe490048  sd          $t1, 0x48($s2)
    ctx->pc = 0x1618d8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 72), GPR_U64(ctx, 9));
    // 0x1618dc: 0xde2d0020  ld          $t5, 0x20($s1)
    ctx->pc = 0x1618dcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1618e0: 0xde2e0028  ld          $t6, 0x28($s1)
    ctx->pc = 0x1618e0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1618e4: 0xfe4d0050  sd          $t5, 0x50($s2)
    ctx->pc = 0x1618e4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 80), GPR_U64(ctx, 13));
    // 0x1618e8: 0xfe4e0058  sd          $t6, 0x58($s2)
    ctx->pc = 0x1618e8u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 14));
    // 0x1618ec: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1618ECu;
    {
        const bool branch_taken_0x1618ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1618F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618ECu;
        // 0x1618f0: 0x8e470004  lw          $a3, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618ec) {
            ctx->pc = 0x161808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161808;
        }
    }
    ctx->pc = 0x1618F4u;
label_1618f4:
    // 0x1618f4: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x1618F4u;
    {
        const bool branch_taken_0x1618f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1618F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618F4u;
        // 0x1618f8: 0x2404fff9  addiu       $a0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618f4) {
            ctx->pc = 0x161728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_161728;
        }
    }
    ctx->pc = 0x1618FCu;
label_1618fc:
    // 0x1618fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1618fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161900: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x161900u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x161904: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x161904u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
    // 0x161908: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x161908u;
    {
        const bool branch_taken_0x161908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161908u;
        // 0x16190c: 0x16e9021  addu        $s2, $t3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161908) {
            ctx->pc = 0x16178Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16178c;
        }
    }
    ctx->pc = 0x161910u;
label_161910:
    // 0x161910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161914: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161918: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16191c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16191cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161920: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161920u;
    {
        const bool branch_taken_0x161920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x161924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161920u;
        // 0x161924: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161920) {
            ctx->pc = 0x161930u;
            goto label_161930;
        }
    }
    ctx->pc = 0x161928u;
    // 0x161928: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x161928u;
    {
        const bool branch_taken_0x161928 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x161928) {
            ctx->pc = 0x16192Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161928u;
            // 0x16192c: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161950u;
            goto label_161950;
        }
    }
    ctx->pc = 0x161930u;
label_161930:
    // 0x161930: 0xc05841e  jal         func_161078
    ctx->pc = 0x161930u;
    SET_GPR_U32(ctx, 31, 0x161938u);
    ctx->pc = 0x161934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161930u;
    // 0x161934: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161930u, 0x161938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161938u;
label_161938:
    // 0x161938: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x161938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16193c:
    // 0x16193c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16193cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161940: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161940u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161948: 0x3e00008  jr          $ra
    ctx->pc = 0x161948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161948u;
        // 0x16194c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161950u;
label_161950:
    // 0x161950: 0x5e30005  bgezl       $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x161950u;
    {
        const bool branch_taken_0x161950 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x161950) {
            ctx->pc = 0x161954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161950u;
            // 0x161954: 0x24a40030  addiu       $a0, $a1, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161968u;
            goto label_161968;
        }
    }
    ctx->pc = 0x161958u;
    // 0x161958: 0xc05841e  jal         func_161078
    ctx->pc = 0x161958u;
    SET_GPR_U32(ctx, 31, 0x161960u);
    ctx->pc = 0x16195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161958u;
    // 0x16195c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x161958u, 0x161960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161960u;
label_161960:
    // 0x161960: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x161960u;
    {
        const bool branch_taken_0x161960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161960u;
        // 0x161964: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161960) {
            ctx->pc = 0x16193Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16193c;
        }
    }
    ctx->pc = 0x161968u;
label_161968:
    // 0x161968: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x161968u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16196c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x16196cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x161970: 0x26060060  addiu       $a2, $s0, 0x60
    ctx->pc = 0x161970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x161974: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x161974u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x161978: 0x26070090  addiu       $a3, $s0, 0x90
    ctx->pc = 0x161978u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x16197c: 0x260a0018  addiu       $t2, $s0, 0x18
    ctx->pc = 0x16197cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x161980: 0xc0588f4  jal         func_1623D0
    ctx->pc = 0x161980u;
    SET_GPR_U32(ctx, 31, 0x161988u);
    ctx->pc = 0x161984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161980u;
    // 0x161984: 0x260b000c  addiu       $t3, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1623D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1623D0u, 0x161980u, 0x161988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161988u;
label_161988:
    // 0x161988: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x161988u;
    {
        const bool branch_taken_0x161988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161988u;
        // 0x16198c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161988) {
            ctx->pc = 0x161998u;
            goto label_161998;
        }
    }
    ctx->pc = 0x161990u;
    // 0x161990: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x161990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161994: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x161994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_161998:
    // 0x161998: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x161998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16199c: 0x122f0009  beq         $s1, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x16199Cu;
    {
        const bool branch_taken_0x16199c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x16199c) {
            ctx->pc = 0x1619C4u;
            goto label_1619c4;
        }
    }
    ctx->pc = 0x1619A4u;
    // 0x1619a4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1619A4u;
    {
        const bool branch_taken_0x1619a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1619A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619A4u;
        // 0x1619a8: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1619a4) {
            ctx->pc = 0x1619B8u;
            goto label_1619b8;
        }
    }
    ctx->pc = 0x1619ACu;
    // 0x1619ac: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1619acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1619b0: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1619b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1619b4: 0x1cf880b  movn        $s1, $t6, $t7
    ctx->pc = 0x1619b4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
label_1619b8:
    // 0x1619b8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1619b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1619bc: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x1619bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x1619c0: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1619c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_1619c4:
    // 0x1619c4: 0xc05841e  jal         func_161078
    ctx->pc = 0x1619C4u;
    SET_GPR_U32(ctx, 31, 0x1619CCu);
    ctx->pc = 0x1619C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619C4u;
    // 0x1619c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x1619C4u, 0x1619CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619CCu;
label_1619cc:
    // 0x1619cc: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1619CCu;
    {
        const bool branch_taken_0x1619cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1619D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619CCu;
        // 0x1619d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1619cc) {
            ctx->pc = 0x16193Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16193c;
        }
    }
    ctx->pc = 0x1619D4u;
    // 0x1619d4: 0x0  nop
    ctx->pc = 0x1619d4u;
    // NOP
    ctx->pc = 0x1619d8u;
}
