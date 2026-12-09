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

// Function: sub_0019A5F0
// Address: 0x19a5f0 - 0x19a848
void sub_0019A5F0_0x19a5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A5F0_0x19a5f0");
#endif

    switch (ctx->pc) {
        case 0x19a5f0u: goto label_19a5f0;
        case 0x19a5f4u: goto label_19a5f4;
        case 0x19a5f8u: goto label_19a5f8;
        case 0x19a5fcu: goto label_19a5fc;
        case 0x19a600u: goto label_19a600;
        case 0x19a604u: goto label_19a604;
        case 0x19a608u: goto label_19a608;
        case 0x19a60cu: goto label_19a60c;
        case 0x19a610u: goto label_19a610;
        case 0x19a614u: goto label_19a614;
        case 0x19a618u: goto label_19a618;
        case 0x19a61cu: goto label_19a61c;
        case 0x19a620u: goto label_19a620;
        case 0x19a624u: goto label_19a624;
        case 0x19a628u: goto label_19a628;
        case 0x19a62cu: goto label_19a62c;
        case 0x19a630u: goto label_19a630;
        case 0x19a634u: goto label_19a634;
        case 0x19a638u: goto label_19a638;
        case 0x19a63cu: goto label_19a63c;
        case 0x19a640u: goto label_19a640;
        case 0x19a644u: goto label_19a644;
        case 0x19a648u: goto label_19a648;
        case 0x19a64cu: goto label_19a64c;
        case 0x19a650u: goto label_19a650;
        case 0x19a654u: goto label_19a654;
        case 0x19a658u: goto label_19a658;
        case 0x19a65cu: goto label_19a65c;
        case 0x19a660u: goto label_19a660;
        case 0x19a664u: goto label_19a664;
        case 0x19a668u: goto label_19a668;
        case 0x19a66cu: goto label_19a66c;
        case 0x19a670u: goto label_19a670;
        case 0x19a674u: goto label_19a674;
        case 0x19a678u: goto label_19a678;
        case 0x19a67cu: goto label_19a67c;
        case 0x19a680u: goto label_19a680;
        case 0x19a684u: goto label_19a684;
        case 0x19a688u: goto label_19a688;
        case 0x19a68cu: goto label_19a68c;
        case 0x19a690u: goto label_19a690;
        case 0x19a694u: goto label_19a694;
        case 0x19a698u: goto label_19a698;
        case 0x19a69cu: goto label_19a69c;
        case 0x19a6a0u: goto label_19a6a0;
        case 0x19a6a4u: goto label_19a6a4;
        case 0x19a6a8u: goto label_19a6a8;
        case 0x19a6acu: goto label_19a6ac;
        case 0x19a6b0u: goto label_19a6b0;
        case 0x19a6b4u: goto label_19a6b4;
        case 0x19a6b8u: goto label_19a6b8;
        case 0x19a6bcu: goto label_19a6bc;
        case 0x19a6c0u: goto label_19a6c0;
        case 0x19a6c4u: goto label_19a6c4;
        case 0x19a6c8u: goto label_19a6c8;
        case 0x19a6ccu: goto label_19a6cc;
        case 0x19a6d0u: goto label_19a6d0;
        case 0x19a6d4u: goto label_19a6d4;
        case 0x19a6d8u: goto label_19a6d8;
        case 0x19a6dcu: goto label_19a6dc;
        case 0x19a6e0u: goto label_19a6e0;
        case 0x19a6e4u: goto label_19a6e4;
        case 0x19a6e8u: goto label_19a6e8;
        case 0x19a6ecu: goto label_19a6ec;
        case 0x19a6f0u: goto label_19a6f0;
        case 0x19a6f4u: goto label_19a6f4;
        case 0x19a6f8u: goto label_19a6f8;
        case 0x19a6fcu: goto label_19a6fc;
        case 0x19a700u: goto label_19a700;
        case 0x19a704u: goto label_19a704;
        case 0x19a708u: goto label_19a708;
        case 0x19a70cu: goto label_19a70c;
        case 0x19a710u: goto label_19a710;
        case 0x19a714u: goto label_19a714;
        case 0x19a718u: goto label_19a718;
        case 0x19a71cu: goto label_19a71c;
        case 0x19a720u: goto label_19a720;
        case 0x19a724u: goto label_19a724;
        case 0x19a728u: goto label_19a728;
        case 0x19a72cu: goto label_19a72c;
        case 0x19a730u: goto label_19a730;
        case 0x19a734u: goto label_19a734;
        case 0x19a738u: goto label_19a738;
        case 0x19a73cu: goto label_19a73c;
        case 0x19a740u: goto label_19a740;
        case 0x19a744u: goto label_19a744;
        case 0x19a748u: goto label_19a748;
        case 0x19a74cu: goto label_19a74c;
        case 0x19a750u: goto label_19a750;
        case 0x19a754u: goto label_19a754;
        case 0x19a758u: goto label_19a758;
        case 0x19a75cu: goto label_19a75c;
        case 0x19a760u: goto label_19a760;
        case 0x19a764u: goto label_19a764;
        case 0x19a768u: goto label_19a768;
        case 0x19a76cu: goto label_19a76c;
        case 0x19a770u: goto label_19a770;
        case 0x19a774u: goto label_19a774;
        case 0x19a778u: goto label_19a778;
        case 0x19a77cu: goto label_19a77c;
        case 0x19a780u: goto label_19a780;
        case 0x19a784u: goto label_19a784;
        case 0x19a788u: goto label_19a788;
        case 0x19a78cu: goto label_19a78c;
        case 0x19a790u: goto label_19a790;
        case 0x19a794u: goto label_19a794;
        case 0x19a798u: goto label_19a798;
        case 0x19a79cu: goto label_19a79c;
        case 0x19a7a0u: goto label_19a7a0;
        case 0x19a7a4u: goto label_19a7a4;
        case 0x19a7a8u: goto label_19a7a8;
        case 0x19a7acu: goto label_19a7ac;
        case 0x19a7b0u: goto label_19a7b0;
        case 0x19a7b4u: goto label_19a7b4;
        case 0x19a7b8u: goto label_19a7b8;
        case 0x19a7bcu: goto label_19a7bc;
        case 0x19a7c0u: goto label_19a7c0;
        case 0x19a7c4u: goto label_19a7c4;
        case 0x19a7c8u: goto label_19a7c8;
        case 0x19a7ccu: goto label_19a7cc;
        case 0x19a7d0u: goto label_19a7d0;
        case 0x19a7d4u: goto label_19a7d4;
        case 0x19a7d8u: goto label_19a7d8;
        case 0x19a7dcu: goto label_19a7dc;
        case 0x19a7e0u: goto label_19a7e0;
        case 0x19a7e4u: goto label_19a7e4;
        case 0x19a7e8u: goto label_19a7e8;
        case 0x19a7ecu: goto label_19a7ec;
        case 0x19a7f0u: goto label_19a7f0;
        case 0x19a7f4u: goto label_19a7f4;
        case 0x19a7f8u: goto label_19a7f8;
        case 0x19a7fcu: goto label_19a7fc;
        case 0x19a800u: goto label_19a800;
        case 0x19a804u: goto label_19a804;
        case 0x19a808u: goto label_19a808;
        case 0x19a80cu: goto label_19a80c;
        case 0x19a810u: goto label_19a810;
        case 0x19a814u: goto label_19a814;
        case 0x19a818u: goto label_19a818;
        case 0x19a81cu: goto label_19a81c;
        case 0x19a820u: goto label_19a820;
        case 0x19a824u: goto label_19a824;
        case 0x19a828u: goto label_19a828;
        case 0x19a82cu: goto label_19a82c;
        case 0x19a830u: goto label_19a830;
        case 0x19a834u: goto label_19a834;
        case 0x19a838u: goto label_19a838;
        case 0x19a83cu: goto label_19a83c;
        case 0x19a840u: goto label_19a840;
        case 0x19a844u: goto label_19a844;
        default: break;
    }

    ctx->pc = 0x19a5f0u;

label_19a5f0:
    // 0x19a5f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a5f4:
    // 0x19a5f4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19a5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_19a5f8:
    // 0x19a5f8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a5fc:
    // 0x19a5fc: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a600:
    // 0x19a600: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a604:
    // 0x19a604: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a608:
    // 0x19a608: 0x8ded3d00  lw          $t5, 0x3D00($t7)
    ctx->pc = 0x19a608u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15616)));
label_19a60c:
    // 0x19a60c: 0x8c8c0414  lw          $t4, 0x414($a0)
    ctx->pc = 0x19a60cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a610:
    // 0x19a610: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19a610u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19a614:
    // 0x19a614: 0x25ef8cc8  addiu       $t7, $t7, -0x7338
    ctx->pc = 0x19a614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937800));
label_19a618:
    // 0x19a618: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x19a618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
label_19a61c:
    // 0x19a61c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a620:
    // 0x19a620: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a624:
    // 0x19a624: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x19a624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_19a628:
    // 0x19a628: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a62c:
    // 0x19a62c: 0x118e000c  beq         $t4, $t6, . + 4 + (0xC << 2)
label_19a630:
    if (ctx->pc == 0x19A630u) {
        ctx->pc = 0x19A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A62Cu;
        // 0x19a630: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A634u;
        goto label_19a634;
    }
    ctx->pc = 0x19A62Cu;
    {
        const bool branch_taken_0x19a62c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A62Cu;
        // 0x19a630: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a62c) {
            ctx->pc = 0x19A660u;
            goto label_19a660;
        }
    }
    ctx->pc = 0x19A634u;
label_19a634:
    // 0x19a634: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a638:
    // 0x19a638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a63c:
    // 0x19a63c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a63cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a640:
    // 0x19a640: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a644:
    // 0x19a644: 0x1c0f809  jalr        $t6
label_19a648:
    if (ctx->pc == 0x19A648u) {
        ctx->pc = 0x19A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A644u;
        // 0x19a648: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A64Cu;
        goto label_19a64c;
    }
    ctx->pc = 0x19A644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A64Cu);
        ctx->pc = 0x19A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A644u;
        // 0x19a648: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A644u, 0x19A64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A64Cu;
label_19a64c:
    // 0x19a64c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a650:
    // 0x19a650: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a654:
    // 0x19a654: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a658:
    // 0x19a658: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a65c:
    if (ctx->pc == 0x19A65Cu) {
        ctx->pc = 0x19A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A658u;
        // 0x19a65c: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A660u;
        goto label_19a660;
    }
    ctx->pc = 0x19A658u;
    {
        const bool branch_taken_0x19a658 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A658u;
        // 0x19a65c: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a658) {
            ctx->pc = 0x19A634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a634;
        }
    }
    ctx->pc = 0x19A660u;
label_19a660:
    // 0x19a660: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a660u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a664:
    // 0x19a664: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a668:
    // 0x19a668: 0x3e00008  jr          $ra
label_19a66c:
    if (ctx->pc == 0x19A66Cu) {
        ctx->pc = 0x19A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A668u;
        // 0x19a66c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A670u;
        goto label_19a670;
    }
    ctx->pc = 0x19A668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A668u;
        // 0x19a66c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A670u;
label_19a670:
    // 0x19a670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a674:
    // 0x19a674: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19a674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19a678:
    // 0x19a678: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a67c:
    // 0x19a67c: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a67cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a680:
    // 0x19a680: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a684:
    // 0x19a684: 0x25ef8ce8  addiu       $t7, $t7, -0x7318
    ctx->pc = 0x19a684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937832));
label_19a688:
    // 0x19a688: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a68c:
    // 0x19a68c: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a68cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a690:
    // 0x19a690: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a694:
    // 0x19a694: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a698:
    // 0x19a698: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a69c:
    // 0x19a69c: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a6a0:
    // 0x19a6a0: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a6a4:
    if (ctx->pc == 0x19A6A4u) {
        ctx->pc = 0x19A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6A0u;
        // 0x19a6a4: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A6A8u;
        goto label_19a6a8;
    }
    ctx->pc = 0x19A6A0u;
    {
        const bool branch_taken_0x19a6a0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6A0u;
        // 0x19a6a4: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6a0) {
            ctx->pc = 0x19A6D4u;
            goto label_19a6d4;
        }
    }
    ctx->pc = 0x19A6A8u;
label_19a6a8:
    // 0x19a6a8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a6ac:
    // 0x19a6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a6b0:
    // 0x19a6b0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a6b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a6b4:
    // 0x19a6b4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a6b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a6b8:
    // 0x19a6b8: 0x1c0f809  jalr        $t6
label_19a6bc:
    if (ctx->pc == 0x19A6BCu) {
        ctx->pc = 0x19A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6B8u;
        // 0x19a6bc: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A6C0u;
        goto label_19a6c0;
    }
    ctx->pc = 0x19A6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A6C0u);
        ctx->pc = 0x19A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6B8u;
        // 0x19a6bc: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A6B8u, 0x19A6C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A6C0u;
label_19a6c0:
    // 0x19a6c0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a6c4:
    // 0x19a6c4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a6c8:
    // 0x19a6c8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a6cc:
    // 0x19a6cc: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a6d0:
    if (ctx->pc == 0x19A6D0u) {
        ctx->pc = 0x19A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6CCu;
        // 0x19a6d0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A6D4u;
        goto label_19a6d4;
    }
    ctx->pc = 0x19A6CCu;
    {
        const bool branch_taken_0x19a6cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6CCu;
        // 0x19a6d0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a6cc) {
            ctx->pc = 0x19A6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a6a8;
        }
    }
    ctx->pc = 0x19A6D4u;
label_19a6d4:
    // 0x19a6d4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a6d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a6d8:
    // 0x19a6d8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a6dc:
    // 0x19a6dc: 0x3e00008  jr          $ra
label_19a6e0:
    if (ctx->pc == 0x19A6E0u) {
        ctx->pc = 0x19A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6DCu;
        // 0x19a6e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A6E4u;
        goto label_19a6e4;
    }
    ctx->pc = 0x19A6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A6DCu;
        // 0x19a6e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A6E4u;
label_19a6e4:
    // 0x19a6e4: 0x0  nop
    ctx->pc = 0x19a6e4u;
    // NOP
label_19a6e8:
    // 0x19a6e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a6ec:
    // 0x19a6ec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19a6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19a6f0:
    // 0x19a6f0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a6f4:
    // 0x19a6f4: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a6f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a6f8:
    // 0x19a6f8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a6fc:
    // 0x19a6fc: 0x25ef8cd8  addiu       $t7, $t7, -0x7328
    ctx->pc = 0x19a6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937816));
label_19a700:
    // 0x19a700: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a704:
    // 0x19a704: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a708:
    // 0x19a708: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a70c:
    // 0x19a70c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a710:
    // 0x19a710: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a714:
    // 0x19a714: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a718:
    // 0x19a718: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a71c:
    if (ctx->pc == 0x19A71Cu) {
        ctx->pc = 0x19A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A718u;
        // 0x19a71c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A720u;
        goto label_19a720;
    }
    ctx->pc = 0x19A718u;
    {
        const bool branch_taken_0x19a718 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A718u;
        // 0x19a71c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a718) {
            ctx->pc = 0x19A74Cu;
            goto label_19a74c;
        }
    }
    ctx->pc = 0x19A720u;
label_19a720:
    // 0x19a720: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a724:
    // 0x19a724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a728:
    // 0x19a728: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a728u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a72c:
    // 0x19a72c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a72cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a730:
    // 0x19a730: 0x1c0f809  jalr        $t6
label_19a734:
    if (ctx->pc == 0x19A734u) {
        ctx->pc = 0x19A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A730u;
        // 0x19a734: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A738u;
        goto label_19a738;
    }
    ctx->pc = 0x19A730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A738u);
        ctx->pc = 0x19A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A730u;
        // 0x19a734: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A730u, 0x19A738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A738u;
label_19a738:
    // 0x19a738: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a73c:
    // 0x19a73c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a73cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a740:
    // 0x19a740: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a744:
    // 0x19a744: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a748:
    if (ctx->pc == 0x19A748u) {
        ctx->pc = 0x19A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A744u;
        // 0x19a748: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A74Cu;
        goto label_19a74c;
    }
    ctx->pc = 0x19A744u;
    {
        const bool branch_taken_0x19a744 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A744u;
        // 0x19a748: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a744) {
            ctx->pc = 0x19A720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a720;
        }
    }
    ctx->pc = 0x19A74Cu;
label_19a74c:
    // 0x19a74c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a74cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a750:
    // 0x19a750: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a754:
    // 0x19a754: 0x3e00008  jr          $ra
label_19a758:
    if (ctx->pc == 0x19A758u) {
        ctx->pc = 0x19A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A754u;
        // 0x19a758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A75Cu;
        goto label_19a75c;
    }
    ctx->pc = 0x19A754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A754u;
        // 0x19a758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A75Cu;
label_19a75c:
    // 0x19a75c: 0x0  nop
    ctx->pc = 0x19a75cu;
    // NOP
label_19a760:
    // 0x19a760: 0x3e00008  jr          $ra
label_19a764:
    if (ctx->pc == 0x19A764u) {
        ctx->pc = 0x19A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A760u;
        // 0x19a764: 0x8c82042c  lw          $v0, 0x42C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1068)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A768u;
        goto label_19a768;
    }
    ctx->pc = 0x19A760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A760u;
        // 0x19a764: 0x8c82042c  lw          $v0, 0x42C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1068)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A768u;
label_19a768:
    // 0x19a768: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19a768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_19a76c:
    // 0x19a76c: 0xac85042c  sw          $a1, 0x42C($a0)
    ctx->pc = 0x19a76cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1068), GPR_U32(ctx, 5));
label_19a770:
    // 0x19a770: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x19a770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_19a774:
    // 0x19a774: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x19a774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_19a778:
    // 0x19a778: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
label_19a77c:
    if (ctx->pc == 0x19A77Cu) {
        ctx->pc = 0x19A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A778u;
        // 0x19a77c: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A780u;
        goto label_19a780;
    }
    ctx->pc = 0x19A778u;
    {
        const bool branch_taken_0x19a778 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A778u;
        // 0x19a77c: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a778) {
            ctx->pc = 0x19A7E4u;
            goto label_19a7e4;
        }
    }
    ctx->pc = 0x19A780u;
label_19a780:
    // 0x19a780: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a780u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a784:
    // 0x19a784: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a784u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a788:
    // 0x19a788: 0x25ef8ce8  addiu       $t7, $t7, -0x7318
    ctx->pc = 0x19a788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937832));
label_19a78c:
    // 0x19a78c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a790:
    // 0x19a790: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a794:
    // 0x19a794: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a798:
    // 0x19a798: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a79c:
    // 0x19a79c: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a7a0:
    // 0x19a7a0: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a7a4:
    if (ctx->pc == 0x19A7A4u) {
        ctx->pc = 0x19A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7A0u;
        // 0x19a7a4: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7A8u;
        goto label_19a7a8;
    }
    ctx->pc = 0x19A7A0u;
    {
        const bool branch_taken_0x19a7a0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7A0u;
        // 0x19a7a4: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7a0) {
            ctx->pc = 0x19A7D4u;
            goto label_19a7d4;
        }
    }
    ctx->pc = 0x19A7A8u;
label_19a7a8:
    // 0x19a7a8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a7ac:
    // 0x19a7ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a7b0:
    // 0x19a7b0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a7b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a7b4:
    // 0x19a7b4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a7b8:
    // 0x19a7b8: 0x1c0f809  jalr        $t6
label_19a7bc:
    if (ctx->pc == 0x19A7BCu) {
        ctx->pc = 0x19A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7B8u;
        // 0x19a7bc: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7C0u;
        goto label_19a7c0;
    }
    ctx->pc = 0x19A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A7C0u);
        ctx->pc = 0x19A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7B8u;
        // 0x19a7bc: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A7B8u, 0x19A7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A7C0u;
label_19a7c0:
    // 0x19a7c0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a7c4:
    // 0x19a7c4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a7c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a7c8:
    // 0x19a7c8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a7cc:
    // 0x19a7cc: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a7d0:
    if (ctx->pc == 0x19A7D0u) {
        ctx->pc = 0x19A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7CCu;
        // 0x19a7d0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7D4u;
        goto label_19a7d4;
    }
    ctx->pc = 0x19A7CCu;
    {
        const bool branch_taken_0x19a7cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7CCu;
        // 0x19a7d0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7cc) {
            ctx->pc = 0x19A7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a7a8;
        }
    }
    ctx->pc = 0x19A7D4u;
label_19a7d4:
    // 0x19a7d4: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x19a7d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_19a7d8:
    // 0x19a7d8: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x19a7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_19a7dc:
    // 0x19a7dc: 0x3e00008  jr          $ra
label_19a7e0:
    if (ctx->pc == 0x19A7E0u) {
        ctx->pc = 0x19A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7DCu;
        // 0x19a7e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7E4u;
        goto label_19a7e4;
    }
    ctx->pc = 0x19A7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7DCu;
        // 0x19a7e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A7E4u;
label_19a7e4:
    // 0x19a7e4: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a7e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a7e8:
    // 0x19a7e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19a7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19a7ec:
    // 0x19a7ec: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a7f0:
    // 0x19a7f0: 0x25ef8cd8  addiu       $t7, $t7, -0x7328
    ctx->pc = 0x19a7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937816));
label_19a7f4:
    // 0x19a7f4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a7f8:
    // 0x19a7f8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a7fc:
    // 0x19a7fc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a800:
    // 0x19a800: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x19a800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_19a804:
    // 0x19a804: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x19a804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_19a808:
    // 0x19a808: 0x11aefff2  beq         $t5, $t6, . + 4 + (-0xE << 2)
label_19a80c:
    if (ctx->pc == 0x19A80Cu) {
        ctx->pc = 0x19A80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A808u;
        // 0x19a80c: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A810u;
        goto label_19a810;
    }
    ctx->pc = 0x19A808u;
    {
        const bool branch_taken_0x19a808 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A808u;
        // 0x19a80c: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a808) {
            ctx->pc = 0x19A7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a7d4;
        }
    }
    ctx->pc = 0x19A810u;
label_19a810:
    // 0x19a810: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x19a810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_19a814:
    // 0x19a814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a818:
    // 0x19a818: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a818u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a81c:
    // 0x19a81c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a81cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a820:
    // 0x19a820: 0x1c0f809  jalr        $t6
label_19a824:
    if (ctx->pc == 0x19A824u) {
        ctx->pc = 0x19A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A820u;
        // 0x19a824: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A828u;
        goto label_19a828;
    }
    ctx->pc = 0x19A820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A828u);
        ctx->pc = 0x19A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A820u;
        // 0x19a824: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A820u, 0x19A828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A828u;
label_19a828:
    // 0x19a828: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x19a828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_19a82c:
    // 0x19a82c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a82cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a830:
    // 0x19a830: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x19a830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_19a834:
    // 0x19a834: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a838:
    if (ctx->pc == 0x19A838u) {
        ctx->pc = 0x19A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A834u;
        // 0x19a838: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A83Cu;
        goto label_19a83c;
    }
    ctx->pc = 0x19A834u;
    {
        const bool branch_taken_0x19a834 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A834u;
        // 0x19a838: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a834) {
            ctx->pc = 0x19A810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a810;
        }
    }
    ctx->pc = 0x19A83Cu;
label_19a83c:
    // 0x19a83c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_19a840:
    if (ctx->pc == 0x19A840u) {
        ctx->pc = 0x19A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A83Cu;
        // 0x19a840: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A844u;
        goto label_19a844;
    }
    ctx->pc = 0x19A83Cu;
    {
        const bool branch_taken_0x19a83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A83Cu;
        // 0x19a840: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a83c) {
            ctx->pc = 0x19A7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a7d8;
        }
    }
    ctx->pc = 0x19A844u;
label_19a844:
    // 0x19a844: 0x0  nop
    ctx->pc = 0x19a844u;
    // NOP
    ctx->pc = 0x19a848u;
}
