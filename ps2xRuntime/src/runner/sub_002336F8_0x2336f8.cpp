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

// Function: sub_002336F8
// Address: 0x2336f8 - 0x2337f0
void sub_002336F8_0x2336f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002336F8_0x2336f8");
#endif

    switch (ctx->pc) {
        case 0x2336f8u: goto label_2336f8;
        case 0x2336fcu: goto label_2336fc;
        case 0x233700u: goto label_233700;
        case 0x233704u: goto label_233704;
        case 0x233708u: goto label_233708;
        case 0x23370cu: goto label_23370c;
        case 0x233710u: goto label_233710;
        case 0x233714u: goto label_233714;
        case 0x233718u: goto label_233718;
        case 0x23371cu: goto label_23371c;
        case 0x233720u: goto label_233720;
        case 0x233724u: goto label_233724;
        case 0x233728u: goto label_233728;
        case 0x23372cu: goto label_23372c;
        case 0x233730u: goto label_233730;
        case 0x233734u: goto label_233734;
        case 0x233738u: goto label_233738;
        case 0x23373cu: goto label_23373c;
        case 0x233740u: goto label_233740;
        case 0x233744u: goto label_233744;
        case 0x233748u: goto label_233748;
        case 0x23374cu: goto label_23374c;
        case 0x233750u: goto label_233750;
        case 0x233754u: goto label_233754;
        case 0x233758u: goto label_233758;
        case 0x23375cu: goto label_23375c;
        case 0x233760u: goto label_233760;
        case 0x233764u: goto label_233764;
        case 0x233768u: goto label_233768;
        case 0x23376cu: goto label_23376c;
        case 0x233770u: goto label_233770;
        case 0x233774u: goto label_233774;
        case 0x233778u: goto label_233778;
        case 0x23377cu: goto label_23377c;
        case 0x233780u: goto label_233780;
        case 0x233784u: goto label_233784;
        case 0x233788u: goto label_233788;
        case 0x23378cu: goto label_23378c;
        case 0x233790u: goto label_233790;
        case 0x233794u: goto label_233794;
        case 0x233798u: goto label_233798;
        case 0x23379cu: goto label_23379c;
        case 0x2337a0u: goto label_2337a0;
        case 0x2337a4u: goto label_2337a4;
        case 0x2337a8u: goto label_2337a8;
        case 0x2337acu: goto label_2337ac;
        case 0x2337b0u: goto label_2337b0;
        case 0x2337b4u: goto label_2337b4;
        case 0x2337b8u: goto label_2337b8;
        case 0x2337bcu: goto label_2337bc;
        case 0x2337c0u: goto label_2337c0;
        case 0x2337c4u: goto label_2337c4;
        case 0x2337c8u: goto label_2337c8;
        case 0x2337ccu: goto label_2337cc;
        case 0x2337d0u: goto label_2337d0;
        case 0x2337d4u: goto label_2337d4;
        case 0x2337d8u: goto label_2337d8;
        case 0x2337dcu: goto label_2337dc;
        case 0x2337e0u: goto label_2337e0;
        case 0x2337e4u: goto label_2337e4;
        case 0x2337e8u: goto label_2337e8;
        case 0x2337ecu: goto label_2337ec;
        default: break;
    }

    ctx->pc = 0x2336f8u;

label_2336f8:
    // 0x2336f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2336f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2336fc:
    // 0x2336fc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2336fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_233700:
    // 0x233700: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x233700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_233704:
    // 0x233704: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x233704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_233708:
    // 0x233708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x233708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23370c:
    // 0x23370c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23370cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_233710:
    // 0x233710: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x233710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_233714:
    // 0x233714: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x233714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233718:
    // 0x233718: 0xc05b898  jal         func_16E260
label_23371c:
    if (ctx->pc == 0x23371Cu) {
        ctx->pc = 0x23371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233718u;
        // 0x23371c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233720u;
        goto label_233720;
    }
    ctx->pc = 0x233718u;
    SET_GPR_U32(ctx, 31, 0x233720u);
    ctx->pc = 0x23371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233718u;
    // 0x23371c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E260u, 0x233718u, 0x233720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233720u;
label_233720:
    // 0x233720: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x233720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_233724:
    // 0x233724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x233724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_233728:
    // 0x233728: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x233728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23372c:
    // 0x23372c: 0x1e0f809  jalr        $t7
label_233730:
    if (ctx->pc == 0x233730u) {
        ctx->pc = 0x233730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23372Cu;
        // 0x233730: 0x8e320010  lw          $s2, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233734u;
        goto label_233734;
    }
    ctx->pc = 0x23372Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233734u);
        ctx->pc = 0x233730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23372Cu;
        // 0x233730: 0x8e320010  lw          $s2, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23372Cu, 0x233734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233734u;
label_233734:
    // 0x233734: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x233734u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233738:
    // 0x233738: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x233738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_23373c:
    // 0x23373c: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x23373cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
label_233740:
    // 0x233740: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x233740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_233744:
    // 0x233744: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x233744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_233748:
    // 0x233748: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_23374c:
    if (ctx->pc == 0x23374Cu) {
        ctx->pc = 0x233750u;
        goto label_233750;
    }
    ctx->pc = 0x233748u;
    {
        const bool branch_taken_0x233748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x233748) {
            ctx->pc = 0x233770u;
            goto label_233770;
        }
    }
    ctx->pc = 0x233750u;
label_233750:
    // 0x233750: 0x8e2f01a8  lw          $t7, 0x1A8($s1)
    ctx->pc = 0x233750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 424)));
label_233754:
    // 0x233754: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_233758:
    if (ctx->pc == 0x233758u) {
        ctx->pc = 0x233758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233754u;
        // 0x233758: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23375Cu;
        goto label_23375c;
    }
    ctx->pc = 0x233754u;
    {
        const bool branch_taken_0x233754 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x233758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233754u;
        // 0x233758: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233754) {
            ctx->pc = 0x233770u;
            goto label_233770;
        }
    }
    ctx->pc = 0x23375Cu;
label_23375c:
    // 0x23375c: 0x8daf00e8  lw          $t7, 0xE8($t5)
    ctx->pc = 0x23375cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 232)));
label_233760:
    // 0x233760: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x233760u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_233764:
    // 0x233764: 0x8dcd0018  lw          $t5, 0x18($t6)
    ctx->pc = 0x233764u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_233768:
    // 0x233768: 0x1a0f809  jalr        $t5
label_23376c:
    if (ctx->pc == 0x23376Cu) {
        ctx->pc = 0x23376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233768u;
        // 0x23376c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233770u;
        goto label_233770;
    }
    ctx->pc = 0x233768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x233770u);
        ctx->pc = 0x23376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233768u;
        // 0x23376c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233768u, 0x233770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233770u;
label_233770:
    // 0x233770: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_233774:
    if (ctx->pc == 0x233774u) {
        ctx->pc = 0x233778u;
        goto label_233778;
    }
    ctx->pc = 0x233770u;
    {
        const bool branch_taken_0x233770 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x233770) {
            ctx->pc = 0x233788u;
            goto label_233788;
        }
    }
    ctx->pc = 0x233778u;
label_233778:
    // 0x233778: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x233778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23377c:
    // 0x23377c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23377cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233780:
    // 0x233780: 0x1e0f809  jalr        $t7
label_233784:
    if (ctx->pc == 0x233784u) {
        ctx->pc = 0x233784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233780u;
        // 0x233784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233788u;
        goto label_233788;
    }
    ctx->pc = 0x233780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233788u);
        ctx->pc = 0x233784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233780u;
        // 0x233784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233780u, 0x233788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233788u;
label_233788:
    // 0x233788: 0xc089c6e  jal         func_2271B8
label_23378c:
    if (ctx->pc == 0x23378Cu) {
        ctx->pc = 0x23378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233788u;
        // 0x23378c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233790u;
        goto label_233790;
    }
    ctx->pc = 0x233788u;
    SET_GPR_U32(ctx, 31, 0x233790u);
    ctx->pc = 0x23378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233788u;
    // 0x23378c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x233788u, 0x233790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233790u;
label_233790:
    // 0x233790: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x233790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_233794:
    // 0x233794: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x233794u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_233798:
    // 0x233798: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x233798u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23379c:
    // 0x23379c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23379cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2337a0:
    // 0x2337a0: 0x3e00008  jr          $ra
label_2337a4:
    if (ctx->pc == 0x2337A4u) {
        ctx->pc = 0x2337A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337A0u;
        // 0x2337a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337A8u;
        goto label_2337a8;
    }
    ctx->pc = 0x2337A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2337A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337A0u;
        // 0x2337a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2337A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2337A8u;
label_2337a8:
    // 0x2337a8: 0x4a0000b  bltz        $a1, . + 4 + (0xB << 2)
label_2337ac:
    if (ctx->pc == 0x2337ACu) {
        ctx->pc = 0x2337ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337A8u;
        // 0x2337ac: 0x248f000c  addiu       $t7, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337B0u;
        goto label_2337b0;
    }
    ctx->pc = 0x2337A8u;
    {
        const bool branch_taken_0x2337a8 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2337ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337A8u;
        // 0x2337ac: 0x248f000c  addiu       $t7, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2337a8) {
            ctx->pc = 0x2337D8u;
            goto label_2337d8;
        }
    }
    ctx->pc = 0x2337B0u;
label_2337b0:
    // 0x2337b0: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x2337b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2337b4:
    // 0x2337b4: 0x3c0eba2e  lui         $t6, 0xBA2E
    ctx->pc = 0x2337b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)47662 << 16));
label_2337b8:
    // 0x2337b8: 0x35ce8ba3  ori         $t6, $t6, 0x8BA3
    ctx->pc = 0x2337b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)35747);
label_2337bc:
    // 0x2337bc: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x2337bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_2337c0:
    // 0x2337c0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x2337c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_2337c4:
    // 0x2337c4: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x2337c4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_2337c8:
    // 0x2337c8: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x2337c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_2337cc:
    // 0x2337cc: 0xaf782a  slt         $t7, $a1, $t7
    ctx->pc = 0x2337ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_2337d0:
    // 0x2337d0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_2337d4:
    if (ctx->pc == 0x2337D4u) {
        ctx->pc = 0x2337D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337D0u;
        // 0x2337d4: 0x240e002c  addiu       $t6, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337D8u;
        goto label_2337d8;
    }
    ctx->pc = 0x2337D0u;
    {
        const bool branch_taken_0x2337d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2337D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337D0u;
        // 0x2337d4: 0x240e002c  addiu       $t6, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2337d0) {
            ctx->pc = 0x2337E0u;
            goto label_2337e0;
        }
    }
    ctx->pc = 0x2337D8u;
label_2337d8:
    // 0x2337d8: 0x3e00008  jr          $ra
label_2337dc:
    if (ctx->pc == 0x2337DCu) {
        ctx->pc = 0x2337DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337D8u;
        // 0x2337dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337E0u;
        goto label_2337e0;
    }
    ctx->pc = 0x2337D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2337DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337D8u;
        // 0x2337dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2337D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2337E0u;
label_2337e0:
    // 0x2337e0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x2337e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2337e4:
    // 0x2337e4: 0xae7018  mult        $t6, $a1, $t6
    ctx->pc = 0x2337e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_2337e8:
    // 0x2337e8: 0x3e00008  jr          $ra
label_2337ec:
    if (ctx->pc == 0x2337ECu) {
        ctx->pc = 0x2337ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337E8u;
        // 0x2337ec: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337F0u;
        goto label_fallthrough_0x2337e8;
    }
    ctx->pc = 0x2337E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2337ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337E8u;
        // 0x2337ec: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2337E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2337e8:
    ctx->pc = 0x2337F0u;
}
