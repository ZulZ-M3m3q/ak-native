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

// Function: sub_002466E0
// Address: 0x2466e0 - 0x2467a0
void sub_002466E0_0x2466e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002466E0_0x2466e0");
#endif

    switch (ctx->pc) {
        case 0x2466e0u: goto label_2466e0;
        case 0x2466e4u: goto label_2466e4;
        case 0x2466e8u: goto label_2466e8;
        case 0x2466ecu: goto label_2466ec;
        case 0x2466f0u: goto label_2466f0;
        case 0x2466f4u: goto label_2466f4;
        case 0x2466f8u: goto label_2466f8;
        case 0x2466fcu: goto label_2466fc;
        case 0x246700u: goto label_246700;
        case 0x246704u: goto label_246704;
        case 0x246708u: goto label_246708;
        case 0x24670cu: goto label_24670c;
        case 0x246710u: goto label_246710;
        case 0x246714u: goto label_246714;
        case 0x246718u: goto label_246718;
        case 0x24671cu: goto label_24671c;
        case 0x246720u: goto label_246720;
        case 0x246724u: goto label_246724;
        case 0x246728u: goto label_246728;
        case 0x24672cu: goto label_24672c;
        case 0x246730u: goto label_246730;
        case 0x246734u: goto label_246734;
        case 0x246738u: goto label_246738;
        case 0x24673cu: goto label_24673c;
        case 0x246740u: goto label_246740;
        case 0x246744u: goto label_246744;
        case 0x246748u: goto label_246748;
        case 0x24674cu: goto label_24674c;
        case 0x246750u: goto label_246750;
        case 0x246754u: goto label_246754;
        case 0x246758u: goto label_246758;
        case 0x24675cu: goto label_24675c;
        case 0x246760u: goto label_246760;
        case 0x246764u: goto label_246764;
        case 0x246768u: goto label_246768;
        case 0x24676cu: goto label_24676c;
        case 0x246770u: goto label_246770;
        case 0x246774u: goto label_246774;
        case 0x246778u: goto label_246778;
        case 0x24677cu: goto label_24677c;
        case 0x246780u: goto label_246780;
        case 0x246784u: goto label_246784;
        case 0x246788u: goto label_246788;
        case 0x24678cu: goto label_24678c;
        case 0x246790u: goto label_246790;
        case 0x246794u: goto label_246794;
        case 0x246798u: goto label_246798;
        case 0x24679cu: goto label_24679c;
        default: break;
    }

    ctx->pc = 0x2466e0u;

label_2466e0:
    // 0x2466e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2466e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2466e4:
    // 0x2466e4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2466e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_2466e8:
    // 0x2466e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2466e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2466ec:
    // 0x2466ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2466ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2466f0:
    // 0x2466f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2466f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2466f4:
    // 0x2466f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2466f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_2466f8:
    // 0x2466f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2466f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2466fc:
    // 0x2466fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2466fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_246700:
    // 0x246700: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246704:
    // 0x246704: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246708:
    // 0x246708: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_24670c:
    // 0x24670c: 0x40f809  jalr        $v0
label_246710:
    if (ctx->pc == 0x246710u) {
        ctx->pc = 0x246710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24670Cu;
        // 0x246710: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246714u;
        goto label_246714;
    }
    ctx->pc = 0x24670Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246714u);
        ctx->pc = 0x246710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24670Cu;
        // 0x246710: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24670Cu, 0x246714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246714u;
label_246714:
    // 0x246714: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x246714u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246718:
    // 0x246718: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_24671c:
    if (ctx->pc == 0x24671Cu) {
        ctx->pc = 0x24671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246718u;
        // 0x24671c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246720u;
        goto label_246720;
    }
    ctx->pc = 0x246718u;
    {
        const bool branch_taken_0x246718 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x24671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246718u;
        // 0x24671c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246718) {
            ctx->pc = 0x246778u;
            goto label_246778;
        }
    }
    ctx->pc = 0x246720u;
label_246720:
    // 0x246720: 0xc08f07c  jal         func_23C1F0
label_246724:
    if (ctx->pc == 0x246724u) {
        ctx->pc = 0x246728u;
        goto label_246728;
    }
    ctx->pc = 0x246720u;
    SET_GPR_U32(ctx, 31, 0x246728u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246720u, 0x246728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246728u;
label_246728:
    // 0x246728: 0x926e00d7  lbu         $t6, 0xD7($s3)
    ctx->pc = 0x246728u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 215)));
label_24672c:
    // 0x24672c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24672cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246730:
    // 0x246730: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x246730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_246734:
    // 0x246734: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246738:
    // 0x246738: 0xa04e000c  sb          $t6, 0xC($v0)
    ctx->pc = 0x246738u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 14));
label_24673c:
    // 0x24673c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24673cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246740:
    // 0x246740: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246744:
    // 0x246744: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x246744u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_246748:
    // 0x246748: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24674c:
    // 0x24674c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24674cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246750:
    // 0x246750: 0x1c0f809  jalr        $t6
label_246754:
    if (ctx->pc == 0x246754u) {
        ctx->pc = 0x246754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246750u;
        // 0x246754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246758u;
        goto label_246758;
    }
    ctx->pc = 0x246750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246758u);
        ctx->pc = 0x246754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246750u;
        // 0x246754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246750u, 0x246758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246758u;
label_246758:
    // 0x246758: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x246758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24675c:
    // 0x24675c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24675cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246760:
    // 0x246760: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x246760u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246764:
    // 0x246764: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x246764u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246768:
    // 0x246768: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x246768u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_24676c:
    // 0x24676c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24676cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_246770:
    // 0x246770: 0x3e00008  jr          $ra
label_246774:
    if (ctx->pc == 0x246774u) {
        ctx->pc = 0x246774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246770u;
        // 0x246774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246778u;
        goto label_246778;
    }
    ctx->pc = 0x246770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246770u;
        // 0x246774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246778u;
label_246778:
    // 0x246778: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x246778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24677c:
    // 0x24677c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x24677cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246780:
    // 0x246780: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246784:
    // 0x246784: 0x8dc20068  lw          $v0, 0x68($t6)
    ctx->pc = 0x246784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
label_246788:
    // 0x246788: 0x40f809  jalr        $v0
label_24678c:
    if (ctx->pc == 0x24678Cu) {
        ctx->pc = 0x246790u;
        goto label_246790;
    }
    ctx->pc = 0x246788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246790u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246788u, 0x246790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246790u;
label_246790:
    // 0x246790: 0xa26200d7  sb          $v0, 0xD7($s3)
    ctx->pc = 0x246790u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 215), (uint8_t)GPR_U32(ctx, 2));
label_246794:
    // 0x246794: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_246798:
    if (ctx->pc == 0x246798u) {
        ctx->pc = 0x246798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246794u;
        // 0x246798: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24679Cu;
        goto label_24679c;
    }
    ctx->pc = 0x246794u;
    {
        const bool branch_taken_0x246794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246794u;
        // 0x246798: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246794) {
            ctx->pc = 0x246758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246758;
        }
    }
    ctx->pc = 0x24679Cu;
label_24679c:
    // 0x24679c: 0x0  nop
    ctx->pc = 0x24679cu;
    // NOP
    ctx->pc = 0x2467a0u;
}
