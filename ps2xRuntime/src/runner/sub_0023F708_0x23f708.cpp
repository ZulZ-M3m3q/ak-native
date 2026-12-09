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

// Function: sub_0023F708
// Address: 0x23f708 - 0x23f788
void sub_0023F708_0x23f708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F708_0x23f708");
#endif

    switch (ctx->pc) {
        case 0x23f708u: goto label_23f708;
        case 0x23f70cu: goto label_23f70c;
        case 0x23f710u: goto label_23f710;
        case 0x23f714u: goto label_23f714;
        case 0x23f718u: goto label_23f718;
        case 0x23f71cu: goto label_23f71c;
        case 0x23f720u: goto label_23f720;
        case 0x23f724u: goto label_23f724;
        case 0x23f728u: goto label_23f728;
        case 0x23f72cu: goto label_23f72c;
        case 0x23f730u: goto label_23f730;
        case 0x23f734u: goto label_23f734;
        case 0x23f738u: goto label_23f738;
        case 0x23f73cu: goto label_23f73c;
        case 0x23f740u: goto label_23f740;
        case 0x23f744u: goto label_23f744;
        case 0x23f748u: goto label_23f748;
        case 0x23f74cu: goto label_23f74c;
        case 0x23f750u: goto label_23f750;
        case 0x23f754u: goto label_23f754;
        case 0x23f758u: goto label_23f758;
        case 0x23f75cu: goto label_23f75c;
        case 0x23f760u: goto label_23f760;
        case 0x23f764u: goto label_23f764;
        case 0x23f768u: goto label_23f768;
        case 0x23f76cu: goto label_23f76c;
        case 0x23f770u: goto label_23f770;
        case 0x23f774u: goto label_23f774;
        case 0x23f778u: goto label_23f778;
        case 0x23f77cu: goto label_23f77c;
        case 0x23f780u: goto label_23f780;
        case 0x23f784u: goto label_23f784;
        default: break;
    }

    ctx->pc = 0x23f708u;

label_23f708:
    // 0x23f708: 0x8ced000c  lw          $t5, 0xC($a3)
    ctx->pc = 0x23f708u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_23f70c:
    // 0x23f70c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23f70cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23f710:
    // 0x23f710: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23f710u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_23f714:
    // 0x23f714: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23f714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23f718:
    // 0x23f718: 0x25ef8210  addiu       $t7, $t7, -0x7DF0
    ctx->pc = 0x23f718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935056));
label_23f71c:
    // 0x23f71c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23f71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23f720:
    // 0x23f720: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x23f720u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
label_23f724:
    // 0x23f724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23f728:
    // 0x23f728: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x23f728u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_23f72c:
    // 0x23f72c: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x23f72cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
label_23f730:
    // 0x23f730: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x23f730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_23f734:
    // 0x23f734: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23f734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23f738:
    // 0x23f738: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x23f738u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23f73c:
    // 0x23f73c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x23f73cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23f740:
    // 0x23f740: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x23f740u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_23f744:
    // 0x23f744: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_23f748:
    if (ctx->pc == 0x23F748u) {
        ctx->pc = 0x23F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F744u;
        // 0x23f748: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F74Cu;
        goto label_23f74c;
    }
    ctx->pc = 0x23F744u;
    {
        const bool branch_taken_0x23f744 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F744u;
        // 0x23f748: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f744) {
            ctx->pc = 0x23F780u;
            goto label_23f780;
        }
    }
    ctx->pc = 0x23F74Cu;
label_23f74c:
    // 0x23f74c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23f74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23f750:
    // 0x23f750: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23f750u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23f754:
    // 0x23f754: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x23f754u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_23f758:
    // 0x23f758: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x23f758u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_23f75c:
    // 0x23f75c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x23f75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23f760:
    // 0x23f760: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23f760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23f764:
    // 0x23f764: 0x1e0f809  jalr        $t7
label_23f768:
    if (ctx->pc == 0x23F768u) {
        ctx->pc = 0x23F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F764u;
        // 0x23f768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F76Cu;
        goto label_23f76c;
    }
    ctx->pc = 0x23F764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23F76Cu);
        ctx->pc = 0x23F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F764u;
        // 0x23f768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F764u, 0x23F76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F76Cu;
label_23f76c:
    // 0x23f76c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23f76cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23f770:
    // 0x23f770: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23f770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23f774:
    // 0x23f774: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23f774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23f778:
    // 0x23f778: 0x3e00008  jr          $ra
label_23f77c:
    if (ctx->pc == 0x23F77Cu) {
        ctx->pc = 0x23F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F778u;
        // 0x23f77c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F780u;
        goto label_23f780;
    }
    ctx->pc = 0x23F778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F778u;
        // 0x23f77c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F780u;
label_23f780:
    // 0x23f780: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_23f784:
    if (ctx->pc == 0x23F784u) {
        ctx->pc = 0x23F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F780u;
        // 0x23f784: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F788u;
        goto label_fallthrough_0x23f780;
    }
    ctx->pc = 0x23F780u;
    {
        const bool branch_taken_0x23f780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F780u;
        // 0x23f784: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f780) {
            ctx->pc = 0x23F764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f764;
        }
    }
label_fallthrough_0x23f780:
    ctx->pc = 0x23F788u;
}
