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

// Function: sub_001BA728
// Address: 0x1ba728 - 0x1ba7e0
void sub_001BA728_0x1ba728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA728_0x1ba728");
#endif

    switch (ctx->pc) {
        case 0x1ba728u: goto label_1ba728;
        case 0x1ba72cu: goto label_1ba72c;
        case 0x1ba730u: goto label_1ba730;
        case 0x1ba734u: goto label_1ba734;
        case 0x1ba738u: goto label_1ba738;
        case 0x1ba73cu: goto label_1ba73c;
        case 0x1ba740u: goto label_1ba740;
        case 0x1ba744u: goto label_1ba744;
        case 0x1ba748u: goto label_1ba748;
        case 0x1ba74cu: goto label_1ba74c;
        case 0x1ba750u: goto label_1ba750;
        case 0x1ba754u: goto label_1ba754;
        case 0x1ba758u: goto label_1ba758;
        case 0x1ba75cu: goto label_1ba75c;
        case 0x1ba760u: goto label_1ba760;
        case 0x1ba764u: goto label_1ba764;
        case 0x1ba768u: goto label_1ba768;
        case 0x1ba76cu: goto label_1ba76c;
        case 0x1ba770u: goto label_1ba770;
        case 0x1ba774u: goto label_1ba774;
        case 0x1ba778u: goto label_1ba778;
        case 0x1ba77cu: goto label_1ba77c;
        case 0x1ba780u: goto label_1ba780;
        case 0x1ba784u: goto label_1ba784;
        case 0x1ba788u: goto label_1ba788;
        case 0x1ba78cu: goto label_1ba78c;
        case 0x1ba790u: goto label_1ba790;
        case 0x1ba794u: goto label_1ba794;
        case 0x1ba798u: goto label_1ba798;
        case 0x1ba79cu: goto label_1ba79c;
        case 0x1ba7a0u: goto label_1ba7a0;
        case 0x1ba7a4u: goto label_1ba7a4;
        case 0x1ba7a8u: goto label_1ba7a8;
        case 0x1ba7acu: goto label_1ba7ac;
        case 0x1ba7b0u: goto label_1ba7b0;
        case 0x1ba7b4u: goto label_1ba7b4;
        case 0x1ba7b8u: goto label_1ba7b8;
        case 0x1ba7bcu: goto label_1ba7bc;
        case 0x1ba7c0u: goto label_1ba7c0;
        case 0x1ba7c4u: goto label_1ba7c4;
        case 0x1ba7c8u: goto label_1ba7c8;
        case 0x1ba7ccu: goto label_1ba7cc;
        case 0x1ba7d0u: goto label_1ba7d0;
        case 0x1ba7d4u: goto label_1ba7d4;
        case 0x1ba7d8u: goto label_1ba7d8;
        case 0x1ba7dcu: goto label_1ba7dc;
        default: break;
    }

    ctx->pc = 0x1ba728u;

label_1ba728:
    // 0x1ba728: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ba728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1ba72c:
    // 0x1ba72c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ba72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1ba730:
    // 0x1ba730: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ba730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1ba734:
    // 0x1ba734: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1ba734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1ba738:
    // 0x1ba738: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ba738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba73c:
    // 0x1ba73c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1ba73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1ba740:
    // 0x1ba740: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ba740u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ba744:
    // 0x1ba744: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba748:
    // 0x1ba748: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ba748u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ba74c:
    // 0x1ba74c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ba750:
    // 0x1ba750: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x1ba750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_1ba754:
    // 0x1ba754: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ba754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1ba758:
    // 0x1ba758: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1ba758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1ba75c:
    // 0x1ba75c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ba75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1ba760:
    // 0x1ba760: 0x9497000a  lhu         $s7, 0xA($a0)
    ctx->pc = 0x1ba760u;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_1ba764:
    // 0x1ba764: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_1ba768:
    if (ctx->pc == 0x1BA768u) {
        ctx->pc = 0x1BA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA764u;
        // 0x1ba768: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA76Cu;
        goto label_1ba76c;
    }
    ctx->pc = 0x1BA764u;
    {
        const bool branch_taken_0x1ba764 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA764u;
        // 0x1ba768: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba764) {
            ctx->pc = 0x1BA7ACu;
            goto label_1ba7ac;
        }
    }
    ctx->pc = 0x1BA76Cu;
label_1ba76c:
    // 0x1ba76c: 0x94b20004  lhu         $s2, 0x4($a1)
    ctx->pc = 0x1ba76cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1ba770:
    // 0x1ba770: 0x24b00018  addiu       $s0, $a1, 0x18
    ctx->pc = 0x1ba770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_1ba774:
    // 0x1ba774: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_1ba778:
    if (ctx->pc == 0x1BA778u) {
        ctx->pc = 0x1BA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA774u;
        // 0x1ba778: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA77Cu;
        goto label_1ba77c;
    }
    ctx->pc = 0x1BA774u;
    {
        const bool branch_taken_0x1ba774 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA774u;
        // 0x1ba778: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba774) {
            ctx->pc = 0x1BA79Cu;
            goto label_1ba79c;
        }
    }
    ctx->pc = 0x1BA77Cu;
label_1ba77c:
    // 0x1ba77c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba780:
    // 0x1ba780: 0x2a0f809  jalr        $s5
label_1ba784:
    if (ctx->pc == 0x1BA784u) {
        ctx->pc = 0x1BA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA780u;
        // 0x1ba784: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA788u;
        goto label_1ba788;
    }
    ctx->pc = 0x1BA780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x1BA788u);
        ctx->pc = 0x1BA784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA780u;
        // 0x1ba784: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA780u, 0x1BA788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA788u;
label_1ba788:
    // 0x1ba788: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ba788u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ba78c:
    // 0x1ba78c: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1ba78cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1ba790:
    // 0x1ba790: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x1ba790u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1ba794:
    // 0x1ba794: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1ba798:
    if (ctx->pc == 0x1BA798u) {
        ctx->pc = 0x1BA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA794u;
        // 0x1ba798: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA79Cu;
        goto label_1ba79c;
    }
    ctx->pc = 0x1BA794u;
    {
        const bool branch_taken_0x1ba794 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA794u;
        // 0x1ba798: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba794) {
            ctx->pc = 0x1BA77Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba77c;
        }
    }
    ctx->pc = 0x1BA79Cu;
label_1ba79c:
    // 0x1ba79c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ba79cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1ba7a0:
    // 0x1ba7a0: 0x2d7782b  sltu        $t7, $s6, $s7
    ctx->pc = 0x1ba7a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1ba7a4:
    // 0x1ba7a4: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
label_1ba7a8:
    if (ctx->pc == 0x1BA7A8u) {
        ctx->pc = 0x1BA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7A4u;
        // 0x1ba7a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA7ACu;
        goto label_1ba7ac;
    }
    ctx->pc = 0x1BA7A4u;
    {
        const bool branch_taken_0x1ba7a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7A4u;
        // 0x1ba7a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7a4) {
            ctx->pc = 0x1BA76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba76c;
        }
    }
    ctx->pc = 0x1BA7ACu;
label_1ba7ac:
    // 0x1ba7ac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ba7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba7b0:
    // 0x1ba7b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba7b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba7b4:
    // 0x1ba7b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba7b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba7b8:
    // 0x1ba7b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ba7b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba7bc:
    // 0x1ba7bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ba7bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ba7c0:
    // 0x1ba7c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ba7c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ba7c4:
    // 0x1ba7c4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1ba7c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ba7c8:
    // 0x1ba7c8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1ba7c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ba7cc:
    // 0x1ba7cc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1ba7ccu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ba7d0:
    // 0x1ba7d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ba7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ba7d4:
    // 0x1ba7d4: 0x3e00008  jr          $ra
label_1ba7d8:
    if (ctx->pc == 0x1BA7D8u) {
        ctx->pc = 0x1BA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7D4u;
        // 0x1ba7d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA7DCu;
        goto label_1ba7dc;
    }
    ctx->pc = 0x1BA7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7D4u;
        // 0x1ba7d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA7DCu;
label_1ba7dc:
    // 0x1ba7dc: 0x0  nop
    ctx->pc = 0x1ba7dcu;
    // NOP
    ctx->pc = 0x1ba7e0u;
}
