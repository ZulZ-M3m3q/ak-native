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

// Function: sub_002606C0
// Address: 0x2606c0 - 0x2607d8
void sub_002606C0_0x2606c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002606C0_0x2606c0");
#endif

    switch (ctx->pc) {
        case 0x2606c0u: goto label_2606c0;
        case 0x2606c4u: goto label_2606c4;
        case 0x2606c8u: goto label_2606c8;
        case 0x2606ccu: goto label_2606cc;
        case 0x2606d0u: goto label_2606d0;
        case 0x2606d4u: goto label_2606d4;
        case 0x2606d8u: goto label_2606d8;
        case 0x2606dcu: goto label_2606dc;
        case 0x2606e0u: goto label_2606e0;
        case 0x2606e4u: goto label_2606e4;
        case 0x2606e8u: goto label_2606e8;
        case 0x2606ecu: goto label_2606ec;
        case 0x2606f0u: goto label_2606f0;
        case 0x2606f4u: goto label_2606f4;
        case 0x2606f8u: goto label_2606f8;
        case 0x2606fcu: goto label_2606fc;
        case 0x260700u: goto label_260700;
        case 0x260704u: goto label_260704;
        case 0x260708u: goto label_260708;
        case 0x26070cu: goto label_26070c;
        case 0x260710u: goto label_260710;
        case 0x260714u: goto label_260714;
        case 0x260718u: goto label_260718;
        case 0x26071cu: goto label_26071c;
        case 0x260720u: goto label_260720;
        case 0x260724u: goto label_260724;
        case 0x260728u: goto label_260728;
        case 0x26072cu: goto label_26072c;
        case 0x260730u: goto label_260730;
        case 0x260734u: goto label_260734;
        case 0x260738u: goto label_260738;
        case 0x26073cu: goto label_26073c;
        case 0x260740u: goto label_260740;
        case 0x260744u: goto label_260744;
        case 0x260748u: goto label_260748;
        case 0x26074cu: goto label_26074c;
        case 0x260750u: goto label_260750;
        case 0x260754u: goto label_260754;
        case 0x260758u: goto label_260758;
        case 0x26075cu: goto label_26075c;
        case 0x260760u: goto label_260760;
        case 0x260764u: goto label_260764;
        case 0x260768u: goto label_260768;
        case 0x26076cu: goto label_26076c;
        case 0x260770u: goto label_260770;
        case 0x260774u: goto label_260774;
        case 0x260778u: goto label_260778;
        case 0x26077cu: goto label_26077c;
        case 0x260780u: goto label_260780;
        case 0x260784u: goto label_260784;
        case 0x260788u: goto label_260788;
        case 0x26078cu: goto label_26078c;
        case 0x260790u: goto label_260790;
        case 0x260794u: goto label_260794;
        case 0x260798u: goto label_260798;
        case 0x26079cu: goto label_26079c;
        case 0x2607a0u: goto label_2607a0;
        case 0x2607a4u: goto label_2607a4;
        case 0x2607a8u: goto label_2607a8;
        case 0x2607acu: goto label_2607ac;
        case 0x2607b0u: goto label_2607b0;
        case 0x2607b4u: goto label_2607b4;
        case 0x2607b8u: goto label_2607b8;
        case 0x2607bcu: goto label_2607bc;
        case 0x2607c0u: goto label_2607c0;
        case 0x2607c4u: goto label_2607c4;
        case 0x2607c8u: goto label_2607c8;
        case 0x2607ccu: goto label_2607cc;
        case 0x2607d0u: goto label_2607d0;
        case 0x2607d4u: goto label_2607d4;
        default: break;
    }

    ctx->pc = 0x2606c0u;

label_2606c0:
    // 0x2606c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2606c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2606c4:
    // 0x2606c4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2606c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_2606c8:
    // 0x2606c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2606c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2606cc:
    // 0x2606cc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2606ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2606d0:
    // 0x2606d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2606d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2606d4:
    // 0x2606d4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2606d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_2606d8:
    // 0x2606d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2606d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2606dc:
    // 0x2606dc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2606dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2606e0:
    // 0x2606e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2606e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2606e4:
    // 0x2606e4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x2606e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_2606e8:
    // 0x2606e8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x2606e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_2606ec:
    // 0x2606ec: 0x266682a  slt         $t5, $s3, $a2
    ctx->pc = 0x2606ecu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_2606f0:
    // 0x2606f0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2606f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_2606f4:
    // 0x2606f4: 0x11a0002d  beqz        $t5, . + 4 + (0x2D << 2)
label_2606f8:
    if (ctx->pc == 0x2606F8u) {
        ctx->pc = 0x2606F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606F4u;
        // 0x2606f8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2606FCu;
        goto label_2606fc;
    }
    ctx->pc = 0x2606F4u;
    {
        const bool branch_taken_0x2606f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2606F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606F4u;
        // 0x2606f8: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2606f4) {
            ctx->pc = 0x2607ACu;
            goto label_2607ac;
        }
    }
    ctx->pc = 0x2606FCu;
label_2606fc:
    // 0x2606fc: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x2606fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_260700:
    // 0x260700: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x260700u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260704:
    // 0x260704: 0x8e2e0018  lw          $t6, 0x18($s1)
    ctx->pc = 0x260704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_260708:
    // 0x260708: 0x8e2f001c  lw          $t7, 0x1C($s1)
    ctx->pc = 0x260708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_26070c:
    // 0x26070c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x26070cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_260710:
    // 0x260710: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x260710u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_260714:
    // 0x260714: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
label_260718:
    if (ctx->pc == 0x260718u) {
        ctx->pc = 0x260718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260714u;
        // 0x260718: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26071Cu;
        goto label_26071c;
    }
    ctx->pc = 0x260714u;
    {
        const bool branch_taken_0x260714 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260714u;
        // 0x260718: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260714) {
            ctx->pc = 0x260778u;
            goto label_260778;
        }
    }
    ctx->pc = 0x26071Cu;
label_26071c:
    // 0x26071c: 0x2936823  subu        $t5, $s4, $s3
    ctx->pc = 0x26071cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
label_260720:
    // 0x260720: 0x2c0702d  daddu       $t6, $s6, $zero
    ctx->pc = 0x260720u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_260724:
    // 0x260724: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x260724u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_260728:
    // 0x260728: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x260728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
label_26072c:
    // 0x26072c: 0x3af700a  movz        $t6, $sp, $t7
    ctx->pc = 0x26072cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 29));
label_260730:
    // 0x260730: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x260730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_260734:
    // 0x260734: 0x9dd00000  lwu         $s0, 0x0($t6)
    ctx->pc = 0x260734u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_260738:
    // 0x260738: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26073c:
    // 0x26073c: 0xc07ff43  jal         func_1FFD0C
label_260740:
    if (ctx->pc == 0x260740u) {
        ctx->pc = 0x260740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26073Cu;
        // 0x260740: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260744u;
        goto label_260744;
    }
    ctx->pc = 0x26073Cu;
    SET_GPR_U32(ctx, 31, 0x260744u);
    ctx->pc = 0x260740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26073Cu;
    // 0x260740: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x26073Cu, 0x260744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260744u;
label_260744:
    // 0x260744: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x260744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_260748:
    // 0x260748: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x260748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_26074c:
    // 0x26074c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x26074cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
label_260750:
    // 0x260750: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x260750u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
label_260754:
    // 0x260754: 0x8e2e0024  lw          $t6, 0x24($s1)
    ctx->pc = 0x260754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_260758:
    // 0x260758: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x260758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_26075c:
    // 0x26075c: 0x274682a  slt         $t5, $s3, $s4
    ctx->pc = 0x26075cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_260760:
    // 0x260760: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_260764:
    if (ctx->pc == 0x260764u) {
        ctx->pc = 0x260764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260760u;
        // 0x260764: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260768u;
        goto label_260768;
    }
    ctx->pc = 0x260760u;
    {
        const bool branch_taken_0x260760 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x260764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260760u;
        // 0x260764: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260760) {
            ctx->pc = 0x260778u;
            goto label_260778;
        }
    }
    ctx->pc = 0x260768u;
label_260768:
    // 0x260768: 0x922f0010  lbu         $t7, 0x10($s1)
    ctx->pc = 0x260768u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
label_26076c:
    // 0x26076c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_260770:
    if (ctx->pc == 0x260770u) {
        ctx->pc = 0x260770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26076Cu;
        // 0x260770: 0x1d07821  addu        $t7, $t6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260774u;
        goto label_260774;
    }
    ctx->pc = 0x26076Cu;
    {
        const bool branch_taken_0x26076c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26076Cu;
        // 0x260770: 0x1d07821  addu        $t7, $t6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26076c) {
            ctx->pc = 0x260778u;
            goto label_260778;
        }
    }
    ctx->pc = 0x260774u;
label_260774:
    // 0x260774: 0xae2f0024  sw          $t7, 0x24($s1)
    ctx->pc = 0x260774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 15));
label_260778:
    // 0x260778: 0x11a0000d  beqz        $t5, . + 4 + (0xD << 2)
label_26077c:
    if (ctx->pc == 0x26077Cu) {
        ctx->pc = 0x26077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260778u;
        // 0x26077c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260780u;
        goto label_260780;
    }
    ctx->pc = 0x260778u;
    {
        const bool branch_taken_0x260778 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x26077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260778u;
        // 0x26077c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260778) {
            ctx->pc = 0x2607B0u;
            goto label_2607b0;
        }
    }
    ctx->pc = 0x260780u;
label_260780:
    // 0x260780: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x260780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_260784:
    // 0x260784: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x260784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_260788:
    // 0x260788: 0x40f809  jalr        $v0
label_26078c:
    if (ctx->pc == 0x26078Cu) {
        ctx->pc = 0x26078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260788u;
        // 0x26078c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260790u;
        goto label_260790;
    }
    ctx->pc = 0x260788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260790u);
        ctx->pc = 0x26078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260788u;
        // 0x26078c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260788u, 0x260790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260790u;
label_260790:
    // 0x260790: 0x50550007  beql        $v0, $s5, . + 4 + (0x7 << 2)
label_260794:
    if (ctx->pc == 0x260794u) {
        ctx->pc = 0x260794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260790u;
        // 0x260794: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260798u;
        goto label_260798;
    }
    ctx->pc = 0x260790u;
    {
        const bool branch_taken_0x260790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x260790) {
            ctx->pc = 0x260794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260790u;
            // 0x260794: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2607B0u;
            goto label_2607b0;
        }
    }
    ctx->pc = 0x260798u;
label_260798:
    // 0x260798: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x260798u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_26079c:
    // 0x26079c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x26079cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2607a0:
    // 0x2607a0: 0x274682a  slt         $t5, $s3, $s4
    ctx->pc = 0x2607a0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2607a4:
    // 0x2607a4: 0x15a0ffd7  bnez        $t5, . + 4 + (-0x29 << 2)
label_2607a8:
    if (ctx->pc == 0x2607A8u) {
        ctx->pc = 0x2607A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607A4u;
        // 0x2607a8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2607ACu;
        goto label_2607ac;
    }
    ctx->pc = 0x2607A4u;
    {
        const bool branch_taken_0x2607a4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2607A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607A4u;
        // 0x2607a8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2607a4) {
            ctx->pc = 0x260704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260704;
        }
    }
    ctx->pc = 0x2607ACu;
label_2607ac:
    // 0x2607ac: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2607acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2607b0:
    // 0x2607b0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2607b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2607b4:
    // 0x2607b4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2607b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2607b8:
    // 0x2607b8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2607b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2607bc:
    // 0x2607bc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2607bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2607c0:
    // 0x2607c0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x2607c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2607c4:
    // 0x2607c4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x2607c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2607c8:
    // 0x2607c8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x2607c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2607cc:
    // 0x2607cc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x2607ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2607d0:
    // 0x2607d0: 0x3e00008  jr          $ra
label_2607d4:
    if (ctx->pc == 0x2607D4u) {
        ctx->pc = 0x2607D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607D0u;
        // 0x2607d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2607D8u;
        goto label_fallthrough_0x2607d0;
    }
    ctx->pc = 0x2607D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2607D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607D0u;
        // 0x2607d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2607D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2607d0:
    ctx->pc = 0x2607D8u;
}
