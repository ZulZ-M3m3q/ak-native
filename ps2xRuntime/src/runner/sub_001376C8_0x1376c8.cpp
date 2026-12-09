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

// Function: sub_001376C8
// Address: 0x1376c8 - 0x1377a8
void sub_001376C8_0x1376c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001376C8_0x1376c8");
#endif

    switch (ctx->pc) {
        case 0x1376c8u: goto label_1376c8;
        case 0x1376ccu: goto label_1376cc;
        case 0x1376d0u: goto label_1376d0;
        case 0x1376d4u: goto label_1376d4;
        case 0x1376d8u: goto label_1376d8;
        case 0x1376dcu: goto label_1376dc;
        case 0x1376e0u: goto label_1376e0;
        case 0x1376e4u: goto label_1376e4;
        case 0x1376e8u: goto label_1376e8;
        case 0x1376ecu: goto label_1376ec;
        case 0x1376f0u: goto label_1376f0;
        case 0x1376f4u: goto label_1376f4;
        case 0x1376f8u: goto label_1376f8;
        case 0x1376fcu: goto label_1376fc;
        case 0x137700u: goto label_137700;
        case 0x137704u: goto label_137704;
        case 0x137708u: goto label_137708;
        case 0x13770cu: goto label_13770c;
        case 0x137710u: goto label_137710;
        case 0x137714u: goto label_137714;
        case 0x137718u: goto label_137718;
        case 0x13771cu: goto label_13771c;
        case 0x137720u: goto label_137720;
        case 0x137724u: goto label_137724;
        case 0x137728u: goto label_137728;
        case 0x13772cu: goto label_13772c;
        case 0x137730u: goto label_137730;
        case 0x137734u: goto label_137734;
        case 0x137738u: goto label_137738;
        case 0x13773cu: goto label_13773c;
        case 0x137740u: goto label_137740;
        case 0x137744u: goto label_137744;
        case 0x137748u: goto label_137748;
        case 0x13774cu: goto label_13774c;
        case 0x137750u: goto label_137750;
        case 0x137754u: goto label_137754;
        case 0x137758u: goto label_137758;
        case 0x13775cu: goto label_13775c;
        case 0x137760u: goto label_137760;
        case 0x137764u: goto label_137764;
        case 0x137768u: goto label_137768;
        case 0x13776cu: goto label_13776c;
        case 0x137770u: goto label_137770;
        case 0x137774u: goto label_137774;
        case 0x137778u: goto label_137778;
        case 0x13777cu: goto label_13777c;
        case 0x137780u: goto label_137780;
        case 0x137784u: goto label_137784;
        case 0x137788u: goto label_137788;
        case 0x13778cu: goto label_13778c;
        case 0x137790u: goto label_137790;
        case 0x137794u: goto label_137794;
        case 0x137798u: goto label_137798;
        case 0x13779cu: goto label_13779c;
        case 0x1377a0u: goto label_1377a0;
        case 0x1377a4u: goto label_1377a4;
        default: break;
    }

    ctx->pc = 0x1376c8u;

label_1376c8:
    // 0x1376c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1376c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1376cc:
    // 0x1376cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1376ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1376d0:
    // 0x1376d0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1376d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1376d4:
    // 0x1376d4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1376d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1376d8:
    // 0x1376d8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1376d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1376dc:
    // 0x1376dc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1376dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1376e0:
    // 0x1376e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1376e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1376e4:
    // 0x1376e4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1376e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1376e8:
    // 0x1376e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1376e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1376ec:
    // 0x1376ec: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1376ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1376f0:
    // 0x1376f0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1376f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1376f4:
    // 0x1376f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1376f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1376f8:
    // 0x1376f8: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1376f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1376fc:
    // 0x1376fc: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1376fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_137700:
    // 0x137700: 0x40f809  jalr        $v0
label_137704:
    if (ctx->pc == 0x137704u) {
        ctx->pc = 0x137704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137700u;
        // 0x137704: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137708u;
        goto label_137708;
    }
    ctx->pc = 0x137700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137708u);
        ctx->pc = 0x137704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137700u;
        // 0x137704: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137700u, 0x137708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137708u;
label_137708:
    // 0x137708: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x137708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_13770c:
    // 0x13770c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13770cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_137710:
    // 0x137710: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x137710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_137714:
    // 0x137714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x137714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_137718:
    // 0x137718: 0xc04dd4e  jal         func_137538
label_13771c:
    if (ctx->pc == 0x13771Cu) {
        ctx->pc = 0x13771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137718u;
        // 0x13771c: 0x1e28021  addu        $s0, $t7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137720u;
        goto label_137720;
    }
    ctx->pc = 0x137718u;
    SET_GPR_U32(ctx, 31, 0x137720u);
    ctx->pc = 0x13771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137718u;
    // 0x13771c: 0x1e28021  addu        $s0, $t7, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137538u, 0x137718u, 0x137720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137720u;
label_137720:
    // 0x137720: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x137720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_137724:
    // 0x137724: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
label_137728:
    if (ctx->pc == 0x137728u) {
        ctx->pc = 0x13772Cu;
        goto label_13772c;
    }
    ctx->pc = 0x137724u;
    {
        const bool branch_taken_0x137724 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x137724) {
            ctx->pc = 0x13774Cu;
            goto label_13774c;
        }
    }
    ctx->pc = 0x13772Cu;
label_13772c:
    // 0x13772c: 0x55d30019  bnel        $t6, $s3, . + 4 + (0x19 << 2)
label_137730:
    if (ctx->pc == 0x137730u) {
        ctx->pc = 0x137730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13772Cu;
        // 0x137730: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137734u;
        goto label_137734;
    }
    ctx->pc = 0x13772Cu;
    {
        const bool branch_taken_0x13772c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 19));
        if (branch_taken_0x13772c) {
            ctx->pc = 0x137730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13772Cu;
            // 0x137730: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x137794u;
            goto label_137794;
        }
    }
    ctx->pc = 0x137734u;
label_137734:
    // 0x137734: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x137734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_137738:
    // 0x137738: 0xc04dd4e  jal         func_137538
label_13773c:
    if (ctx->pc == 0x13773Cu) {
        ctx->pc = 0x13773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137738u;
        // 0x13773c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137740u;
        goto label_137740;
    }
    ctx->pc = 0x137738u;
    SET_GPR_U32(ctx, 31, 0x137740u);
    ctx->pc = 0x13773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137738u;
    // 0x13773c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137538u, 0x137738u, 0x137740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137740u;
label_137740:
    // 0x137740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x137740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_137744:
    // 0x137744: 0xc04dd52  jal         func_137548
label_137748:
    if (ctx->pc == 0x137748u) {
        ctx->pc = 0x137748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137744u;
        // 0x137748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13774Cu;
        goto label_13774c;
    }
    ctx->pc = 0x137744u;
    SET_GPR_U32(ctx, 31, 0x13774Cu);
    ctx->pc = 0x137748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137744u;
    // 0x137748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137548u, 0x137744u, 0x13774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13774Cu;
label_13774c:
    // 0x13774c: 0xc04ddb0  jal         func_1376C0
label_137750:
    if (ctx->pc == 0x137750u) {
        ctx->pc = 0x137750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13774Cu;
        // 0x137750: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137754u;
        goto label_137754;
    }
    ctx->pc = 0x13774Cu;
    SET_GPR_U32(ctx, 31, 0x137754u);
    ctx->pc = 0x137750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13774Cu;
    // 0x137750: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1376C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376C0u, 0x13774Cu, 0x137754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137754u;
label_137754:
    // 0x137754: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x137754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_137758:
    // 0x137758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x137758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13775c:
    // 0x13775c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13775cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_137760:
    // 0x137760: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x137760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_137764:
    // 0x137764: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x137764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_137768:
    // 0x137768: 0x1e0f809  jalr        $t7
label_13776c:
    if (ctx->pc == 0x13776Cu) {
        ctx->pc = 0x13776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137768u;
        // 0x13776c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137770u;
        goto label_137770;
    }
    ctx->pc = 0x137768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x137770u);
        ctx->pc = 0x13776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137768u;
        // 0x13776c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137768u, 0x137770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137770u;
label_137770:
    // 0x137770: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x137770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_137774:
    // 0x137774: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x137774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137778:
    // 0x137778: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x137778u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13777c:
    // 0x13777c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x13777cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_137780:
    // 0x137780: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x137780u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_137784:
    // 0x137784: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x137784u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_137788:
    // 0x137788: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x137788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_13778c:
    // 0x13778c: 0x3e00008  jr          $ra
label_137790:
    if (ctx->pc == 0x137790u) {
        ctx->pc = 0x137790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13778Cu;
        // 0x137790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137794u;
        goto label_137794;
    }
    ctx->pc = 0x13778Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13778Cu;
        // 0x137790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13778Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137794u;
label_137794:
    // 0x137794: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x137794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_137798:
    // 0x137798: 0x15e0ffe4  bnez        $t7, . + 4 + (-0x1C << 2)
label_13779c:
    if (ctx->pc == 0x13779Cu) {
        ctx->pc = 0x13779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137798u;
        // 0x13779c: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1377A0u;
        goto label_1377a0;
    }
    ctx->pc = 0x137798u;
    {
        const bool branch_taken_0x137798 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137798u;
        // 0x13779c: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137798) {
            ctx->pc = 0x13772Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13772c;
        }
    }
    ctx->pc = 0x1377A0u;
label_1377a0:
    // 0x1377a0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1377a4:
    if (ctx->pc == 0x1377A4u) {
        ctx->pc = 0x1377A8u;
        goto label_fallthrough_0x1377a0;
    }
    ctx->pc = 0x1377A0u;
    {
        const bool branch_taken_0x1377a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1377a0) {
            ctx->pc = 0x13774Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13774c;
        }
    }
label_fallthrough_0x1377a0:
    ctx->pc = 0x1377A8u;
}
