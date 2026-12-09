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

// Function: sub_001516C0
// Address: 0x1516c0 - 0x151860
void sub_001516C0_0x1516c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001516C0_0x1516c0");
#endif

    switch (ctx->pc) {
        case 0x1516c0u: goto label_1516c0;
        case 0x1516c4u: goto label_1516c4;
        case 0x1516c8u: goto label_1516c8;
        case 0x1516ccu: goto label_1516cc;
        case 0x1516d0u: goto label_1516d0;
        case 0x1516d4u: goto label_1516d4;
        case 0x1516d8u: goto label_1516d8;
        case 0x1516dcu: goto label_1516dc;
        case 0x1516e0u: goto label_1516e0;
        case 0x1516e4u: goto label_1516e4;
        case 0x1516e8u: goto label_1516e8;
        case 0x1516ecu: goto label_1516ec;
        case 0x1516f0u: goto label_1516f0;
        case 0x1516f4u: goto label_1516f4;
        case 0x1516f8u: goto label_1516f8;
        case 0x1516fcu: goto label_1516fc;
        case 0x151700u: goto label_151700;
        case 0x151704u: goto label_151704;
        case 0x151708u: goto label_151708;
        case 0x15170cu: goto label_15170c;
        case 0x151710u: goto label_151710;
        case 0x151714u: goto label_151714;
        case 0x151718u: goto label_151718;
        case 0x15171cu: goto label_15171c;
        case 0x151720u: goto label_151720;
        case 0x151724u: goto label_151724;
        case 0x151728u: goto label_151728;
        case 0x15172cu: goto label_15172c;
        case 0x151730u: goto label_151730;
        case 0x151734u: goto label_151734;
        case 0x151738u: goto label_151738;
        case 0x15173cu: goto label_15173c;
        case 0x151740u: goto label_151740;
        case 0x151744u: goto label_151744;
        case 0x151748u: goto label_151748;
        case 0x15174cu: goto label_15174c;
        case 0x151750u: goto label_151750;
        case 0x151754u: goto label_151754;
        case 0x151758u: goto label_151758;
        case 0x15175cu: goto label_15175c;
        case 0x151760u: goto label_151760;
        case 0x151764u: goto label_151764;
        case 0x151768u: goto label_151768;
        case 0x15176cu: goto label_15176c;
        case 0x151770u: goto label_151770;
        case 0x151774u: goto label_151774;
        case 0x151778u: goto label_151778;
        case 0x15177cu: goto label_15177c;
        case 0x151780u: goto label_151780;
        case 0x151784u: goto label_151784;
        case 0x151788u: goto label_151788;
        case 0x15178cu: goto label_15178c;
        case 0x151790u: goto label_151790;
        case 0x151794u: goto label_151794;
        case 0x151798u: goto label_151798;
        case 0x15179cu: goto label_15179c;
        case 0x1517a0u: goto label_1517a0;
        case 0x1517a4u: goto label_1517a4;
        case 0x1517a8u: goto label_1517a8;
        case 0x1517acu: goto label_1517ac;
        case 0x1517b0u: goto label_1517b0;
        case 0x1517b4u: goto label_1517b4;
        case 0x1517b8u: goto label_1517b8;
        case 0x1517bcu: goto label_1517bc;
        case 0x1517c0u: goto label_1517c0;
        case 0x1517c4u: goto label_1517c4;
        case 0x1517c8u: goto label_1517c8;
        case 0x1517ccu: goto label_1517cc;
        case 0x1517d0u: goto label_1517d0;
        case 0x1517d4u: goto label_1517d4;
        case 0x1517d8u: goto label_1517d8;
        case 0x1517dcu: goto label_1517dc;
        case 0x1517e0u: goto label_1517e0;
        case 0x1517e4u: goto label_1517e4;
        case 0x1517e8u: goto label_1517e8;
        case 0x1517ecu: goto label_1517ec;
        case 0x1517f0u: goto label_1517f0;
        case 0x1517f4u: goto label_1517f4;
        case 0x1517f8u: goto label_1517f8;
        case 0x1517fcu: goto label_1517fc;
        case 0x151800u: goto label_151800;
        case 0x151804u: goto label_151804;
        case 0x151808u: goto label_151808;
        case 0x15180cu: goto label_15180c;
        case 0x151810u: goto label_151810;
        case 0x151814u: goto label_151814;
        case 0x151818u: goto label_151818;
        case 0x15181cu: goto label_15181c;
        case 0x151820u: goto label_151820;
        case 0x151824u: goto label_151824;
        case 0x151828u: goto label_151828;
        case 0x15182cu: goto label_15182c;
        case 0x151830u: goto label_151830;
        case 0x151834u: goto label_151834;
        case 0x151838u: goto label_151838;
        case 0x15183cu: goto label_15183c;
        case 0x151840u: goto label_151840;
        case 0x151844u: goto label_151844;
        case 0x151848u: goto label_151848;
        case 0x15184cu: goto label_15184c;
        case 0x151850u: goto label_151850;
        case 0x151854u: goto label_151854;
        case 0x151858u: goto label_151858;
        case 0x15185cu: goto label_15185c;
        default: break;
    }

    ctx->pc = 0x1516c0u;

label_1516c0:
    // 0x1516c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1516c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1516c4:
    // 0x1516c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1516c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1516c8:
    // 0x1516c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1516c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1516cc:
    // 0x1516cc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1516ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1516d0:
    // 0x1516d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1516d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1516d4:
    // 0x1516d4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1516d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1516d8:
    // 0x1516d8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1516d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1516dc:
    // 0x1516dc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1516dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1516e0:
    // 0x1516e0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1516e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1516e4:
    // 0x1516e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1516e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1516e8:
    // 0x1516e8: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1516e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_1516ec:
    // 0x1516ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1516ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1516f0:
    // 0x1516f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1516f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1516f4:
    // 0x1516f4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1516f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1516f8:
    // 0x1516f8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1516f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1516fc:
    // 0x1516fc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1516fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_151700:
    // 0x151700: 0xc059b40  jal         func_166D00
label_151704:
    if (ctx->pc == 0x151704u) {
        ctx->pc = 0x151704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151700u;
        // 0x151704: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151708u;
        goto label_151708;
    }
    ctx->pc = 0x151700u;
    SET_GPR_U32(ctx, 31, 0x151708u);
    ctx->pc = 0x151704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151700u;
    // 0x151704: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x151700u, 0x151708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151708u;
label_151708:
    // 0x151708: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x151708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15170c:
    // 0x15170c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x15170cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_151710:
    // 0x151710: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
label_151714:
    if (ctx->pc == 0x151714u) {
        ctx->pc = 0x151714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151710u;
        // 0x151714: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151718u;
        goto label_151718;
    }
    ctx->pc = 0x151710u;
    {
        const bool branch_taken_0x151710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151710u;
        // 0x151714: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151710) {
            ctx->pc = 0x151858u;
            goto label_151858;
        }
    }
    ctx->pc = 0x151718u;
label_151718:
    // 0x151718: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x151718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_15171c:
    // 0x15171c: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x15171cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_151720:
    // 0x151720: 0x25ef1b58  addiu       $t7, $t7, 0x1B58
    ctx->pc = 0x151720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7000));
label_151724:
    // 0x151724: 0xac52003c  sw          $s2, 0x3C($v0)
    ctx->pc = 0x151724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 18));
label_151728:
    // 0x151728: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x151728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
label_15172c:
    // 0x15172c: 0x3c0e0015  lui         $t6, 0x15
    ctx->pc = 0x15172cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21 << 16));
label_151730:
    // 0x151730: 0x25ce1db8  addiu       $t6, $t6, 0x1DB8
    ctx->pc = 0x151730u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7608));
label_151734:
    // 0x151734: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x151734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_151738:
    // 0x151738: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x151738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
label_15173c:
    // 0x15173c: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x15173cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
label_151740:
    // 0x151740: 0x25ef1dc0  addiu       $t7, $t7, 0x1DC0
    ctx->pc = 0x151740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7616));
label_151744:
    // 0x151744: 0x31adfffe  andi        $t5, $t5, 0xFFFE
    ctx->pc = 0x151744u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65534);
label_151748:
    // 0x151748: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x151748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
label_15174c:
    // 0x15174c: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x15174cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
label_151750:
    // 0x151750: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x151750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_151754:
    // 0x151754: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x151754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_151758:
    // 0x151758: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x151758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15175c:
    // 0x15175c: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x15175cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_151760:
    // 0x151760: 0x40f809  jalr        $v0
label_151764:
    if (ctx->pc == 0x151764u) {
        ctx->pc = 0x151768u;
        goto label_151768;
    }
    ctx->pc = 0x151760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151768u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151760u, 0x151768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151768u;
label_151768:
    // 0x151768: 0x107842  srl         $t7, $s0, 1
    ctx->pc = 0x151768u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
label_15176c:
    // 0x15176c: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x15176cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_151770:
    // 0x151770: 0x32060001  andi        $a2, $s0, 0x1
    ctx->pc = 0x151770u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_151774:
    // 0x151774: 0xae330048  sw          $s3, 0x48($s1)
    ctx->pc = 0x151774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 19));
label_151778:
    // 0x151778: 0xae34004c  sw          $s4, 0x4C($s1)
    ctx->pc = 0x151778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 20));
label_15177c:
    // 0x15177c: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x15177cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
label_151780:
    // 0x151780: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x151780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_151784:
    // 0x151784: 0x6000030  bltz        $s0, . + 4 + (0x30 << 2)
label_151788:
    if (ctx->pc == 0x151788u) {
        ctx->pc = 0x151788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151784u;
        // 0x151788: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15178Cu;
        goto label_15178c;
    }
    ctx->pc = 0x151784u;
    {
        const bool branch_taken_0x151784 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x151788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151784u;
        // 0x151788: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151784) {
            ctx->pc = 0x151848u;
            goto label_151848;
        }
    }
    ctx->pc = 0x15178Cu;
label_15178c:
    // 0x15178c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x15178cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_151790:
    // 0x151790: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x151790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_151794:
    // 0x151794: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x151794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
label_151798:
    // 0x151798: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x151798u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_15179c:
    // 0x15179c: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x15179cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
label_1517a0:
    // 0x1517a0: 0x25efad40  addiu       $t7, $t7, -0x52C0
    ctx->pc = 0x1517a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946112));
label_1517a4:
    // 0x1517a4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1517a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1517a8:
    // 0x1517a8: 0x263000c0  addiu       $s0, $s1, 0xC0
    ctx->pc = 0x1517a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
label_1517ac:
    // 0x1517ac: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x1517acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1517b0:
    // 0x1517b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1517b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1517b4:
    // 0x1517b4: 0xe6210078  swc1        $f1, 0x78($s1)
    ctx->pc = 0x1517b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
label_1517b8:
    // 0x1517b8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1517b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1517bc:
    // 0x1517bc: 0xe6200068  swc1        $f0, 0x68($s1)
    ctx->pc = 0x1517bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
label_1517c0:
    // 0x1517c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1517c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1517c4:
    // 0x1517c4: 0xe6200064  swc1        $f0, 0x64($s1)
    ctx->pc = 0x1517c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
label_1517c8:
    // 0x1517c8: 0xe6200060  swc1        $f0, 0x60($s1)
    ctx->pc = 0x1517c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
label_1517cc:
    // 0x1517cc: 0xe620005c  swc1        $f0, 0x5C($s1)
    ctx->pc = 0x1517ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
label_1517d0:
    // 0x1517d0: 0xe6200070  swc1        $f0, 0x70($s1)
    ctx->pc = 0x1517d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
label_1517d4:
    // 0x1517d4: 0xe620006c  swc1        $f0, 0x6C($s1)
    ctx->pc = 0x1517d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
label_1517d8:
    // 0x1517d8: 0xc07ffb0  jal         func_1FFEC0
label_1517dc:
    if (ctx->pc == 0x1517DCu) {
        ctx->pc = 0x1517DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517D8u;
        // 0x1517dc: 0xe6210074  swc1        $f1, 0x74($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1517E0u;
        goto label_1517e0;
    }
    ctx->pc = 0x1517D8u;
    SET_GPR_U32(ctx, 31, 0x1517E0u);
    ctx->pc = 0x1517DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1517D8u;
    // 0x1517dc: 0xe6210074  swc1        $f1, 0x74($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1517D8u, 0x1517E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1517E0u;
label_1517e0:
    // 0x1517e0: 0x262401c0  addiu       $a0, $s1, 0x1C0
    ctx->pc = 0x1517e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
label_1517e4:
    // 0x1517e4: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1517e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1517e8:
    // 0x1517e8: 0xc07ffb0  jal         func_1FFEC0
label_1517ec:
    if (ctx->pc == 0x1517ECu) {
        ctx->pc = 0x1517ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517E8u;
        // 0x1517ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1517F0u;
        goto label_1517f0;
    }
    ctx->pc = 0x1517E8u;
    SET_GPR_U32(ctx, 31, 0x1517F0u);
    ctx->pc = 0x1517ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1517E8u;
    // 0x1517ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1517E8u, 0x1517F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1517F0u;
label_1517f0:
    // 0x1517f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1517f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1517f4:
    // 0x1517f4: 0xc0805d4  jal         func_201750
label_1517f8:
    if (ctx->pc == 0x1517F8u) {
        ctx->pc = 0x1517F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517F4u;
        // 0x1517f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1517FCu;
        goto label_1517fc;
    }
    ctx->pc = 0x1517F4u;
    SET_GPR_U32(ctx, 31, 0x1517FCu);
    ctx->pc = 0x1517F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1517F4u;
    // 0x1517f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1517F4u, 0x1517FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1517FCu;
label_1517fc:
    // 0x1517fc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1517fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_151800:
    // 0x151800: 0x8e2e0048  lw          $t6, 0x48($s1)
    ctx->pc = 0x151800u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_151804:
    // 0x151804: 0x25ef33c0  addiu       $t7, $t7, 0x33C0
    ctx->pc = 0x151804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13248));
label_151808:
    // 0x151808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x151808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15180c:
    // 0x15180c: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x15180cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_151810:
    // 0x151810: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_151814:
    if (ctx->pc == 0x151814u) {
        ctx->pc = 0x151814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151810u;
        // 0x151814: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151818u;
        goto label_151818;
    }
    ctx->pc = 0x151810u;
    {
        const bool branch_taken_0x151810 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x151814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151810u;
        // 0x151814: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151810) {
            ctx->pc = 0x151820u;
            goto label_151820;
        }
    }
    ctx->pc = 0x151818u;
label_151818:
    // 0x151818: 0xc0545a4  jal         func_151690
label_15181c:
    if (ctx->pc == 0x15181Cu) {
        ctx->pc = 0x151820u;
        goto label_151820;
    }
    ctx->pc = 0x151818u;
    SET_GPR_U32(ctx, 31, 0x151820u);
    ctx->pc = 0x151690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151690u, 0x151818u, 0x151820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151820u;
label_151820:
    // 0x151820: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x151820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151824:
    // 0x151824: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151828:
    // 0x151828: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151828u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15182c:
    // 0x15182c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15182cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151830:
    // 0x151830: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x151830u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151834:
    // 0x151834: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x151834u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_151838:
    // 0x151838: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x151838u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15183c:
    // 0x15183c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15183cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_151840:
    // 0x151840: 0x3e00008  jr          $ra
label_151844:
    if (ctx->pc == 0x151844u) {
        ctx->pc = 0x151844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151840u;
        // 0x151844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151848u;
        goto label_151848;
    }
    ctx->pc = 0x151840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151840u;
        // 0x151844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151848u;
label_151848:
    // 0x151848: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x151848u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_15184c:
    // 0x15184c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15184cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_151850:
    // 0x151850: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_151854:
    if (ctx->pc == 0x151854u) {
        ctx->pc = 0x151854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151850u;
        // 0x151854: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x151858u;
        goto label_151858;
    }
    ctx->pc = 0x151850u;
    {
        const bool branch_taken_0x151850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151850u;
        // 0x151854: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x151850) {
            ctx->pc = 0x151794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151794;
        }
    }
    ctx->pc = 0x151858u;
label_151858:
    // 0x151858: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_15185c:
    if (ctx->pc == 0x15185Cu) {
        ctx->pc = 0x15185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151858u;
        // 0x15185c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151860u;
        goto label_fallthrough_0x151858;
    }
    ctx->pc = 0x151858u;
    {
        const bool branch_taken_0x151858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151858u;
        // 0x15185c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151858) {
            ctx->pc = 0x151824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151824;
        }
    }
label_fallthrough_0x151858:
    ctx->pc = 0x151860u;
}
