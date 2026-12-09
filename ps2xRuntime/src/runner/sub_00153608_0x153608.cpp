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

// Function: sub_00153608
// Address: 0x153608 - 0x153840
void sub_00153608_0x153608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153608_0x153608");
#endif

    switch (ctx->pc) {
        case 0x153608u: goto label_153608;
        case 0x15360cu: goto label_15360c;
        case 0x153610u: goto label_153610;
        case 0x153614u: goto label_153614;
        case 0x153618u: goto label_153618;
        case 0x15361cu: goto label_15361c;
        case 0x153620u: goto label_153620;
        case 0x153624u: goto label_153624;
        case 0x153628u: goto label_153628;
        case 0x15362cu: goto label_15362c;
        case 0x153630u: goto label_153630;
        case 0x153634u: goto label_153634;
        case 0x153638u: goto label_153638;
        case 0x15363cu: goto label_15363c;
        case 0x153640u: goto label_153640;
        case 0x153644u: goto label_153644;
        case 0x153648u: goto label_153648;
        case 0x15364cu: goto label_15364c;
        case 0x153650u: goto label_153650;
        case 0x153654u: goto label_153654;
        case 0x153658u: goto label_153658;
        case 0x15365cu: goto label_15365c;
        case 0x153660u: goto label_153660;
        case 0x153664u: goto label_153664;
        case 0x153668u: goto label_153668;
        case 0x15366cu: goto label_15366c;
        case 0x153670u: goto label_153670;
        case 0x153674u: goto label_153674;
        case 0x153678u: goto label_153678;
        case 0x15367cu: goto label_15367c;
        case 0x153680u: goto label_153680;
        case 0x153684u: goto label_153684;
        case 0x153688u: goto label_153688;
        case 0x15368cu: goto label_15368c;
        case 0x153690u: goto label_153690;
        case 0x153694u: goto label_153694;
        case 0x153698u: goto label_153698;
        case 0x15369cu: goto label_15369c;
        case 0x1536a0u: goto label_1536a0;
        case 0x1536a4u: goto label_1536a4;
        case 0x1536a8u: goto label_1536a8;
        case 0x1536acu: goto label_1536ac;
        case 0x1536b0u: goto label_1536b0;
        case 0x1536b4u: goto label_1536b4;
        case 0x1536b8u: goto label_1536b8;
        case 0x1536bcu: goto label_1536bc;
        case 0x1536c0u: goto label_1536c0;
        case 0x1536c4u: goto label_1536c4;
        case 0x1536c8u: goto label_1536c8;
        case 0x1536ccu: goto label_1536cc;
        case 0x1536d0u: goto label_1536d0;
        case 0x1536d4u: goto label_1536d4;
        case 0x1536d8u: goto label_1536d8;
        case 0x1536dcu: goto label_1536dc;
        case 0x1536e0u: goto label_1536e0;
        case 0x1536e4u: goto label_1536e4;
        case 0x1536e8u: goto label_1536e8;
        case 0x1536ecu: goto label_1536ec;
        case 0x1536f0u: goto label_1536f0;
        case 0x1536f4u: goto label_1536f4;
        case 0x1536f8u: goto label_1536f8;
        case 0x1536fcu: goto label_1536fc;
        case 0x153700u: goto label_153700;
        case 0x153704u: goto label_153704;
        case 0x153708u: goto label_153708;
        case 0x15370cu: goto label_15370c;
        case 0x153710u: goto label_153710;
        case 0x153714u: goto label_153714;
        case 0x153718u: goto label_153718;
        case 0x15371cu: goto label_15371c;
        case 0x153720u: goto label_153720;
        case 0x153724u: goto label_153724;
        case 0x153728u: goto label_153728;
        case 0x15372cu: goto label_15372c;
        case 0x153730u: goto label_153730;
        case 0x153734u: goto label_153734;
        case 0x153738u: goto label_153738;
        case 0x15373cu: goto label_15373c;
        case 0x153740u: goto label_153740;
        case 0x153744u: goto label_153744;
        case 0x153748u: goto label_153748;
        case 0x15374cu: goto label_15374c;
        case 0x153750u: goto label_153750;
        case 0x153754u: goto label_153754;
        case 0x153758u: goto label_153758;
        case 0x15375cu: goto label_15375c;
        case 0x153760u: goto label_153760;
        case 0x153764u: goto label_153764;
        case 0x153768u: goto label_153768;
        case 0x15376cu: goto label_15376c;
        case 0x153770u: goto label_153770;
        case 0x153774u: goto label_153774;
        case 0x153778u: goto label_153778;
        case 0x15377cu: goto label_15377c;
        case 0x153780u: goto label_153780;
        case 0x153784u: goto label_153784;
        case 0x153788u: goto label_153788;
        case 0x15378cu: goto label_15378c;
        case 0x153790u: goto label_153790;
        case 0x153794u: goto label_153794;
        case 0x153798u: goto label_153798;
        case 0x15379cu: goto label_15379c;
        case 0x1537a0u: goto label_1537a0;
        case 0x1537a4u: goto label_1537a4;
        case 0x1537a8u: goto label_1537a8;
        case 0x1537acu: goto label_1537ac;
        case 0x1537b0u: goto label_1537b0;
        case 0x1537b4u: goto label_1537b4;
        case 0x1537b8u: goto label_1537b8;
        case 0x1537bcu: goto label_1537bc;
        case 0x1537c0u: goto label_1537c0;
        case 0x1537c4u: goto label_1537c4;
        case 0x1537c8u: goto label_1537c8;
        case 0x1537ccu: goto label_1537cc;
        case 0x1537d0u: goto label_1537d0;
        case 0x1537d4u: goto label_1537d4;
        case 0x1537d8u: goto label_1537d8;
        case 0x1537dcu: goto label_1537dc;
        case 0x1537e0u: goto label_1537e0;
        case 0x1537e4u: goto label_1537e4;
        case 0x1537e8u: goto label_1537e8;
        case 0x1537ecu: goto label_1537ec;
        case 0x1537f0u: goto label_1537f0;
        case 0x1537f4u: goto label_1537f4;
        case 0x1537f8u: goto label_1537f8;
        case 0x1537fcu: goto label_1537fc;
        case 0x153800u: goto label_153800;
        case 0x153804u: goto label_153804;
        case 0x153808u: goto label_153808;
        case 0x15380cu: goto label_15380c;
        case 0x153810u: goto label_153810;
        case 0x153814u: goto label_153814;
        case 0x153818u: goto label_153818;
        case 0x15381cu: goto label_15381c;
        case 0x153820u: goto label_153820;
        case 0x153824u: goto label_153824;
        case 0x153828u: goto label_153828;
        case 0x15382cu: goto label_15382c;
        case 0x153830u: goto label_153830;
        case 0x153834u: goto label_153834;
        case 0x153838u: goto label_153838;
        case 0x15383cu: goto label_15383c;
        default: break;
    }

    ctx->pc = 0x153608u;

label_153608:
    // 0x153608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x153608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_15360c:
    // 0x15360c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15360cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153610:
    // 0x153610: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x153610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_153614:
    // 0x153614: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x153614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_153618:
    // 0x153618: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x153618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_15361c:
    // 0x15361c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x15361cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_153620:
    // 0x153620: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x153620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_153624:
    // 0x153624: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x153624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_153628:
    // 0x153628: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x153628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_15362c:
    // 0x15362c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x15362cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_153630:
    // 0x153630: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x153630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_153634:
    // 0x153634: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x153634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_153638:
    // 0x153638: 0x8c8f01b0  lw          $t7, 0x1B0($a0)
    ctx->pc = 0x153638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 432)));
label_15363c:
    // 0x15363c: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x15363cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
label_153640:
    // 0x153640: 0x11e00066  beqz        $t7, . + 4 + (0x66 << 2)
label_153644:
    if (ctx->pc == 0x153644u) {
        ctx->pc = 0x153644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153640u;
        // 0x153644: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153648u;
        goto label_153648;
    }
    ctx->pc = 0x153640u;
    {
        const bool branch_taken_0x153640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153640u;
        // 0x153644: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153640) {
            ctx->pc = 0x1537DCu;
            goto label_1537dc;
        }
    }
    ctx->pc = 0x153648u;
label_153648:
    // 0x153648: 0x8c8c00a8  lw          $t4, 0xA8($a0)
    ctx->pc = 0x153648u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
label_15364c:
    // 0x15364c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x15364cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153650:
    // 0x153650: 0x258e0004  addiu       $t6, $t4, 0x4
    ctx->pc = 0x153650u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_153654:
    // 0x153654: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x153654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_153658:
    // 0x153658: 0x11e50077  beq         $t7, $a1, . + 4 + (0x77 << 2)
label_15365c:
    if (ctx->pc == 0x15365Cu) {
        ctx->pc = 0x15365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153658u;
        // 0x15365c: 0x25ce0018  addiu       $t6, $t6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153660u;
        goto label_153660;
    }
    ctx->pc = 0x153658u;
    {
        const bool branch_taken_0x153658 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x15365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153658u;
        // 0x15365c: 0x25ce0018  addiu       $t6, $t6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153658) {
            ctx->pc = 0x153838u;
            goto label_153838;
        }
    }
    ctx->pc = 0x153660u;
label_153660:
    // 0x153660: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x153660u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_153664:
    // 0x153664: 0x29af0004  slti        $t7, $t5, 0x4
    ctx->pc = 0x153664u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
label_153668:
    // 0x153668: 0x55e0fffb  bnel        $t7, $zero, . + 4 + (-0x5 << 2)
label_15366c:
    if (ctx->pc == 0x15366Cu) {
        ctx->pc = 0x15366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153668u;
        // 0x15366c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153670u;
        goto label_153670;
    }
    ctx->pc = 0x153668u;
    {
        const bool branch_taken_0x153668 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153668) {
            ctx->pc = 0x15366Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153668u;
            // 0x15366c: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153658;
        }
    }
    ctx->pc = 0x153670u;
label_153670:
    // 0x153670: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x153670u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_153674:
    // 0x153674: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x153674u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153678:
    // 0x153678: 0x25cead90  addiu       $t6, $t6, -0x5270
    ctx->pc = 0x153678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946192));
label_15367c:
    // 0x15367c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x15367cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_153680:
    // 0x153680: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x153680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_153684:
    // 0x153684: 0x2af8818  mult        $s1, $s5, $t7
    ctx->pc = 0x153684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_153688:
    // 0x153688: 0x22c7021  addu        $t6, $s1, $t4
    ctx->pc = 0x153688u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 12)));
label_15368c:
    // 0x15368c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x15368cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_153690:
    // 0x153690: 0x55e00063  bnel        $t7, $zero, . + 4 + (0x63 << 2)
label_153694:
    if (ctx->pc == 0x153694u) {
        ctx->pc = 0x153694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153690u;
        // 0x153694: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153698u;
        goto label_153698;
    }
    ctx->pc = 0x153690u;
    {
        const bool branch_taken_0x153690 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153690) {
            ctx->pc = 0x153694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153690u;
            // 0x153694: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153820u;
            goto label_153820;
        }
    }
    ctx->pc = 0x153698u;
label_153698:
    // 0x153698: 0xadc50004  sw          $a1, 0x4($t6)
    ctx->pc = 0x153698u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 5));
label_15369c:
    // 0x15369c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x15369cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1536a0:
    // 0x1536a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1536a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1536a4:
    // 0x1536a4: 0x8e8e00a8  lw          $t6, 0xA8($s4)
    ctx->pc = 0x1536a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_1536a8:
    // 0x1536a8: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x1536a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_1536ac:
    // 0x1536ac: 0xe5c00008  swc1        $f0, 0x8($t6)
    ctx->pc = 0x1536acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
label_1536b0:
    // 0x1536b0: 0x8e8f00a8  lw          $t7, 0xA8($s4)
    ctx->pc = 0x1536b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_1536b4:
    // 0x1536b4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1536b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_1536b8:
    // 0x1536b8: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1536b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_1536bc:
    // 0x1536bc: 0xe5e0000c  swc1        $f0, 0xC($t7)
    ctx->pc = 0x1536bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 12), bits); }
label_1536c0:
    // 0x1536c0: 0x8dc49ef8  lw          $a0, -0x6108($t6)
    ctx->pc = 0x1536c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294942456)));
label_1536c4:
    // 0x1536c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1536c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1536c8:
    // 0x1536c8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1536c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1536cc:
    // 0x1536cc: 0x40f809  jalr        $v0
label_1536d0:
    if (ctx->pc == 0x1536D0u) {
        ctx->pc = 0x1536D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1536CCu;
        // 0x1536d0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1536D4u;
        goto label_1536d4;
    }
    ctx->pc = 0x1536CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1536D4u);
        ctx->pc = 0x1536D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1536CCu;
        // 0x1536d0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1536CCu, 0x1536D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1536D4u;
label_1536d4:
    // 0x1536d4: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x1536d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_1536d8:
    // 0x1536d8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1536d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_1536dc:
    // 0x1536dc: 0x8e9000a8  lw          $s0, 0xA8($s4)
    ctx->pc = 0x1536dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_1536e0:
    // 0x1536e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1536e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1536e4:
    // 0x1536e4: 0x248434a0  addiu       $a0, $a0, 0x34A0
    ctx->pc = 0x1536e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13472));
label_1536e8:
    // 0x1536e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1536e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1536ec:
    // 0x1536ec: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1536ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_1536f0:
    // 0x1536f0: 0xc059838  jal         func_1660E0
label_1536f4:
    if (ctx->pc == 0x1536F4u) {
        ctx->pc = 0x1536F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1536F0u;
        // 0x1536f4: 0x2308021  addu        $s0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1536F8u;
        goto label_1536f8;
    }
    ctx->pc = 0x1536F0u;
    SET_GPR_U32(ctx, 31, 0x1536F8u);
    ctx->pc = 0x1536F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536F0u;
    // 0x1536f4: 0x2308021  addu        $s0, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x1536F0u, 0x1536F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536F8u;
label_1536f8:
    // 0x1536f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1536f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1536fc:
    // 0x1536fc: 0x8e8e00a8  lw          $t6, 0xA8($s4)
    ctx->pc = 0x1536fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_153700:
    // 0x153700: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x153700u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_153704:
    // 0x153704: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x153704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_153708:
    // 0x153708: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x153708u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_15370c:
    // 0x15370c: 0xadcd0010  sw          $t5, 0x10($t6)
    ctx->pc = 0x15370cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 13));
label_153710:
    // 0x153710: 0x8e6f0020  lw          $t7, 0x20($s3)
    ctx->pc = 0x153710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_153714:
    // 0x153714: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x153714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_153718:
    // 0x153718: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
label_15371c:
    if (ctx->pc == 0x15371Cu) {
        ctx->pc = 0x15371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153718u;
        // 0x15371c: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153720u;
        goto label_153720;
    }
    ctx->pc = 0x153718u;
    {
        const bool branch_taken_0x153718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153718u;
        // 0x15371c: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153718) {
            ctx->pc = 0x1537BCu;
            goto label_1537bc;
        }
    }
    ctx->pc = 0x153720u;
label_153720:
    // 0x153720: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x153720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_153724:
    // 0x153724: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x153724u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_153728:
    // 0x153728: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x153728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15372c:
    // 0x15372c: 0x179080  sll         $s2, $s7, 2
    ctx->pc = 0x15372cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_153730:
    // 0x153730: 0x3c100029  lui         $s0, 0x29
    ctx->pc = 0x153730u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)41 << 16));
label_153734:
    // 0x153734: 0x2610e978  addiu       $s0, $s0, -0x1688
    ctx->pc = 0x153734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961528));
label_153738:
    // 0x153738: 0x8e6f0024  lw          $t7, 0x24($s3)
    ctx->pc = 0x153738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_15373c:
    // 0x15373c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15373cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_153740:
    // 0x153740: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x153740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_153744:
    // 0x153744: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x153744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_153748:
    // 0x153748: 0xc080998  jal         func_202660
label_15374c:
    if (ctx->pc == 0x15374Cu) {
        ctx->pc = 0x15374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153748u;
        // 0x15374c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153750u;
        goto label_153750;
    }
    ctx->pc = 0x153748u;
    SET_GPR_U32(ctx, 31, 0x153750u);
    ctx->pc = 0x15374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153748u;
    // 0x15374c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x153748u, 0x153750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153750u;
label_153750:
    // 0x153750: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
label_153754:
    if (ctx->pc == 0x153754u) {
        ctx->pc = 0x153754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153750u;
        // 0x153754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153758u;
        goto label_153758;
    }
    ctx->pc = 0x153750u;
    {
        const bool branch_taken_0x153750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x153750) {
            ctx->pc = 0x153754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153750u;
            // 0x153754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15380Cu;
            goto label_15380c;
        }
    }
    ctx->pc = 0x153758u;
label_153758:
    // 0x153758: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x153758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15375c:
    // 0x15375c: 0x12c00010  beqz        $s6, . + 4 + (0x10 << 2)
label_153760:
    if (ctx->pc == 0x153760u) {
        ctx->pc = 0x153760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15375Cu;
        // 0x153760: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153764u;
        goto label_153764;
    }
    ctx->pc = 0x15375Cu;
    {
        const bool branch_taken_0x15375c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x153760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15375Cu;
        // 0x153760: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15375c) {
            ctx->pc = 0x1537A0u;
            goto label_1537a0;
        }
    }
    ctx->pc = 0x153764u;
label_153764:
    // 0x153764: 0x1e6840  sll         $t5, $fp, 1
    ctx->pc = 0x153764u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
label_153768:
    // 0x153768: 0x8e8e00a8  lw          $t6, 0xA8($s4)
    ctx->pc = 0x153768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_15376c:
    // 0x15376c: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x15376cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_153770:
    // 0x153770: 0x1e6040  sll         $t4, $fp, 1
    ctx->pc = 0x153770u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
label_153774:
    // 0x153774: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x153774u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_153778:
    // 0x153778: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x153778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_15377c:
    // 0x15377c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x15377cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_153780:
    // 0x153780: 0xa5b70000  sh          $s7, 0x0($t5)
    ctx->pc = 0x153780u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 23));
label_153784:
    // 0x153784: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x153784u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_153788:
    // 0x153788: 0x8e8f00a8  lw          $t7, 0xA8($s4)
    ctx->pc = 0x153788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_15378c:
    // 0x15378c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15378cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_153790:
    // 0x153790: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x153790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_153794:
    // 0x153794: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x153794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_153798:
    // 0x153798: 0x18e6021  addu        $t4, $t4, $t6
    ctx->pc = 0x153798u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
label_15379c:
    // 0x15379c: 0xa58f0000  sh          $t7, 0x0($t4)
    ctx->pc = 0x15379cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 15));
label_1537a0:
    // 0x1537a0: 0x8e6f0020  lw          $t7, 0x20($s3)
    ctx->pc = 0x1537a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_1537a4:
    // 0x1537a4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1537a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_1537a8:
    // 0x1537a8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1537a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1537ac:
    // 0x1537ac: 0x2ef782b  sltu        $t7, $s7, $t7
    ctx->pc = 0x1537acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1537b0:
    // 0x1537b0: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
label_1537b4:
    if (ctx->pc == 0x1537B4u) {
        ctx->pc = 0x1537B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1537B0u;
        // 0x1537b4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1537B8u;
        goto label_1537b8;
    }
    ctx->pc = 0x1537B0u;
    {
        const bool branch_taken_0x1537b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1537B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1537B0u;
        // 0x1537b4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1537b0) {
            ctx->pc = 0x153728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153728;
        }
    }
    ctx->pc = 0x1537B8u;
label_1537b8:
    // 0x1537b8: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x1537b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1537bc:
    // 0x1537bc: 0x8e8e00a8  lw          $t6, 0xA8($s4)
    ctx->pc = 0x1537bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
label_1537c0:
    // 0x1537c0: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x1537c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1537c4:
    // 0x1537c4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1537c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1537c8:
    // 0x1537c8: 0xadfe0014  sw          $fp, 0x14($t7)
    ctx->pc = 0x1537c8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 30));
label_1537cc:
    // 0x1537cc: 0x8e8e01b0  lw          $t6, 0x1B0($s4)
    ctx->pc = 0x1537ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 432)));
label_1537d0:
    // 0x1537d0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1537d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1537d4:
    // 0x1537d4: 0xae8e01b0  sw          $t6, 0x1B0($s4)
    ctx->pc = 0x1537d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 432), GPR_U32(ctx, 14));
label_1537d8:
    // 0x1537d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1537d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1537dc:
    // 0x1537dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1537dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1537e0:
    // 0x1537e0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1537e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1537e4:
    // 0x1537e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1537e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1537e8:
    // 0x1537e8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1537e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1537ec:
    // 0x1537ec: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1537ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1537f0:
    // 0x1537f0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1537f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1537f4:
    // 0x1537f4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1537f4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1537f8:
    // 0x1537f8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1537f8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1537fc:
    // 0x1537fc: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1537fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_153800:
    // 0x153800: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x153800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_153804:
    // 0x153804: 0x3e00008  jr          $ra
label_153808:
    if (ctx->pc == 0x153808u) {
        ctx->pc = 0x153808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153804u;
        // 0x153808: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15380Cu;
        goto label_15380c;
    }
    ctx->pc = 0x153804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153804u;
        // 0x153808: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15380Cu;
label_15380c:
    // 0x15380c: 0x2a2f0013  slti        $t7, $s1, 0x13
    ctx->pc = 0x15380cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)19) ? 1 : 0);
label_153810:
    // 0x153810: 0x55e0ffca  bnel        $t7, $zero, . + 4 + (-0x36 << 2)
label_153814:
    if (ctx->pc == 0x153814u) {
        ctx->pc = 0x153814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153810u;
        // 0x153814: 0x8e6f0024  lw          $t7, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153818u;
        goto label_153818;
    }
    ctx->pc = 0x153810u;
    {
        const bool branch_taken_0x153810 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153810) {
            ctx->pc = 0x153814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153810u;
            // 0x153814: 0x8e6f0024  lw          $t7, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15373Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15373c;
        }
    }
    ctx->pc = 0x153818u;
label_153818:
    // 0x153818: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_15381c:
    if (ctx->pc == 0x15381Cu) {
        ctx->pc = 0x153820u;
        goto label_153820;
    }
    ctx->pc = 0x153818u;
    {
        const bool branch_taken_0x153818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153818) {
            ctx->pc = 0x15375Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15375c;
        }
    }
    ctx->pc = 0x153820u;
label_153820:
    // 0x153820: 0x2aaf0004  slti        $t7, $s5, 0x4
    ctx->pc = 0x153820u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
label_153824:
    // 0x153824: 0x15e0ff97  bnez        $t7, . + 4 + (-0x69 << 2)
label_153828:
    if (ctx->pc == 0x153828u) {
        ctx->pc = 0x153828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153824u;
        // 0x153828: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15382Cu;
        goto label_15382c;
    }
    ctx->pc = 0x153824u;
    {
        const bool branch_taken_0x153824 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x153828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153824u;
        // 0x153828: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153824) {
            ctx->pc = 0x153684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153684;
        }
    }
    ctx->pc = 0x15382Cu;
label_15382c:
    // 0x15382c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_153830:
    if (ctx->pc == 0x153830u) {
        ctx->pc = 0x153830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15382Cu;
        // 0x153830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153834u;
        goto label_153834;
    }
    ctx->pc = 0x15382Cu;
    {
        const bool branch_taken_0x15382c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15382Cu;
        // 0x153830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15382c) {
            ctx->pc = 0x1537DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1537dc;
        }
    }
    ctx->pc = 0x153834u;
label_153834:
    // 0x153834: 0x0  nop
    ctx->pc = 0x153834u;
    // NOP
label_153838:
    // 0x153838: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_15383c:
    if (ctx->pc == 0x15383Cu) {
        ctx->pc = 0x15383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153838u;
        // 0x15383c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153840u;
        goto label_fallthrough_0x153838;
    }
    ctx->pc = 0x153838u;
    {
        const bool branch_taken_0x153838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153838u;
        // 0x15383c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153838) {
            ctx->pc = 0x1537DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1537dc;
        }
    }
label_fallthrough_0x153838:
    ctx->pc = 0x153840u;
}
