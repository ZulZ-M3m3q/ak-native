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

// Function: sub_001B2518
// Address: 0x1b2518 - 0x1b28a8
void sub_001B2518_0x1b2518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2518_0x1b2518");
#endif

    switch (ctx->pc) {
        case 0x1b2518u: goto label_1b2518;
        case 0x1b251cu: goto label_1b251c;
        case 0x1b2520u: goto label_1b2520;
        case 0x1b2524u: goto label_1b2524;
        case 0x1b2528u: goto label_1b2528;
        case 0x1b252cu: goto label_1b252c;
        case 0x1b2530u: goto label_1b2530;
        case 0x1b2534u: goto label_1b2534;
        case 0x1b2538u: goto label_1b2538;
        case 0x1b253cu: goto label_1b253c;
        case 0x1b2540u: goto label_1b2540;
        case 0x1b2544u: goto label_1b2544;
        case 0x1b2548u: goto label_1b2548;
        case 0x1b254cu: goto label_1b254c;
        case 0x1b2550u: goto label_1b2550;
        case 0x1b2554u: goto label_1b2554;
        case 0x1b2558u: goto label_1b2558;
        case 0x1b255cu: goto label_1b255c;
        case 0x1b2560u: goto label_1b2560;
        case 0x1b2564u: goto label_1b2564;
        case 0x1b2568u: goto label_1b2568;
        case 0x1b256cu: goto label_1b256c;
        case 0x1b2570u: goto label_1b2570;
        case 0x1b2574u: goto label_1b2574;
        case 0x1b2578u: goto label_1b2578;
        case 0x1b257cu: goto label_1b257c;
        case 0x1b2580u: goto label_1b2580;
        case 0x1b2584u: goto label_1b2584;
        case 0x1b2588u: goto label_1b2588;
        case 0x1b258cu: goto label_1b258c;
        case 0x1b2590u: goto label_1b2590;
        case 0x1b2594u: goto label_1b2594;
        case 0x1b2598u: goto label_1b2598;
        case 0x1b259cu: goto label_1b259c;
        case 0x1b25a0u: goto label_1b25a0;
        case 0x1b25a4u: goto label_1b25a4;
        case 0x1b25a8u: goto label_1b25a8;
        case 0x1b25acu: goto label_1b25ac;
        case 0x1b25b0u: goto label_1b25b0;
        case 0x1b25b4u: goto label_1b25b4;
        case 0x1b25b8u: goto label_1b25b8;
        case 0x1b25bcu: goto label_1b25bc;
        case 0x1b25c0u: goto label_1b25c0;
        case 0x1b25c4u: goto label_1b25c4;
        case 0x1b25c8u: goto label_1b25c8;
        case 0x1b25ccu: goto label_1b25cc;
        case 0x1b25d0u: goto label_1b25d0;
        case 0x1b25d4u: goto label_1b25d4;
        case 0x1b25d8u: goto label_1b25d8;
        case 0x1b25dcu: goto label_1b25dc;
        case 0x1b25e0u: goto label_1b25e0;
        case 0x1b25e4u: goto label_1b25e4;
        case 0x1b25e8u: goto label_1b25e8;
        case 0x1b25ecu: goto label_1b25ec;
        case 0x1b25f0u: goto label_1b25f0;
        case 0x1b25f4u: goto label_1b25f4;
        case 0x1b25f8u: goto label_1b25f8;
        case 0x1b25fcu: goto label_1b25fc;
        case 0x1b2600u: goto label_1b2600;
        case 0x1b2604u: goto label_1b2604;
        case 0x1b2608u: goto label_1b2608;
        case 0x1b260cu: goto label_1b260c;
        case 0x1b2610u: goto label_1b2610;
        case 0x1b2614u: goto label_1b2614;
        case 0x1b2618u: goto label_1b2618;
        case 0x1b261cu: goto label_1b261c;
        case 0x1b2620u: goto label_1b2620;
        case 0x1b2624u: goto label_1b2624;
        case 0x1b2628u: goto label_1b2628;
        case 0x1b262cu: goto label_1b262c;
        case 0x1b2630u: goto label_1b2630;
        case 0x1b2634u: goto label_1b2634;
        case 0x1b2638u: goto label_1b2638;
        case 0x1b263cu: goto label_1b263c;
        case 0x1b2640u: goto label_1b2640;
        case 0x1b2644u: goto label_1b2644;
        case 0x1b2648u: goto label_1b2648;
        case 0x1b264cu: goto label_1b264c;
        case 0x1b2650u: goto label_1b2650;
        case 0x1b2654u: goto label_1b2654;
        case 0x1b2658u: goto label_1b2658;
        case 0x1b265cu: goto label_1b265c;
        case 0x1b2660u: goto label_1b2660;
        case 0x1b2664u: goto label_1b2664;
        case 0x1b2668u: goto label_1b2668;
        case 0x1b266cu: goto label_1b266c;
        case 0x1b2670u: goto label_1b2670;
        case 0x1b2674u: goto label_1b2674;
        case 0x1b2678u: goto label_1b2678;
        case 0x1b267cu: goto label_1b267c;
        case 0x1b2680u: goto label_1b2680;
        case 0x1b2684u: goto label_1b2684;
        case 0x1b2688u: goto label_1b2688;
        case 0x1b268cu: goto label_1b268c;
        case 0x1b2690u: goto label_1b2690;
        case 0x1b2694u: goto label_1b2694;
        case 0x1b2698u: goto label_1b2698;
        case 0x1b269cu: goto label_1b269c;
        case 0x1b26a0u: goto label_1b26a0;
        case 0x1b26a4u: goto label_1b26a4;
        case 0x1b26a8u: goto label_1b26a8;
        case 0x1b26acu: goto label_1b26ac;
        case 0x1b26b0u: goto label_1b26b0;
        case 0x1b26b4u: goto label_1b26b4;
        case 0x1b26b8u: goto label_1b26b8;
        case 0x1b26bcu: goto label_1b26bc;
        case 0x1b26c0u: goto label_1b26c0;
        case 0x1b26c4u: goto label_1b26c4;
        case 0x1b26c8u: goto label_1b26c8;
        case 0x1b26ccu: goto label_1b26cc;
        case 0x1b26d0u: goto label_1b26d0;
        case 0x1b26d4u: goto label_1b26d4;
        case 0x1b26d8u: goto label_1b26d8;
        case 0x1b26dcu: goto label_1b26dc;
        case 0x1b26e0u: goto label_1b26e0;
        case 0x1b26e4u: goto label_1b26e4;
        case 0x1b26e8u: goto label_1b26e8;
        case 0x1b26ecu: goto label_1b26ec;
        case 0x1b26f0u: goto label_1b26f0;
        case 0x1b26f4u: goto label_1b26f4;
        case 0x1b26f8u: goto label_1b26f8;
        case 0x1b26fcu: goto label_1b26fc;
        case 0x1b2700u: goto label_1b2700;
        case 0x1b2704u: goto label_1b2704;
        case 0x1b2708u: goto label_1b2708;
        case 0x1b270cu: goto label_1b270c;
        case 0x1b2710u: goto label_1b2710;
        case 0x1b2714u: goto label_1b2714;
        case 0x1b2718u: goto label_1b2718;
        case 0x1b271cu: goto label_1b271c;
        case 0x1b2720u: goto label_1b2720;
        case 0x1b2724u: goto label_1b2724;
        case 0x1b2728u: goto label_1b2728;
        case 0x1b272cu: goto label_1b272c;
        case 0x1b2730u: goto label_1b2730;
        case 0x1b2734u: goto label_1b2734;
        case 0x1b2738u: goto label_1b2738;
        case 0x1b273cu: goto label_1b273c;
        case 0x1b2740u: goto label_1b2740;
        case 0x1b2744u: goto label_1b2744;
        case 0x1b2748u: goto label_1b2748;
        case 0x1b274cu: goto label_1b274c;
        case 0x1b2750u: goto label_1b2750;
        case 0x1b2754u: goto label_1b2754;
        case 0x1b2758u: goto label_1b2758;
        case 0x1b275cu: goto label_1b275c;
        case 0x1b2760u: goto label_1b2760;
        case 0x1b2764u: goto label_1b2764;
        case 0x1b2768u: goto label_1b2768;
        case 0x1b276cu: goto label_1b276c;
        case 0x1b2770u: goto label_1b2770;
        case 0x1b2774u: goto label_1b2774;
        case 0x1b2778u: goto label_1b2778;
        case 0x1b277cu: goto label_1b277c;
        case 0x1b2780u: goto label_1b2780;
        case 0x1b2784u: goto label_1b2784;
        case 0x1b2788u: goto label_1b2788;
        case 0x1b278cu: goto label_1b278c;
        case 0x1b2790u: goto label_1b2790;
        case 0x1b2794u: goto label_1b2794;
        case 0x1b2798u: goto label_1b2798;
        case 0x1b279cu: goto label_1b279c;
        case 0x1b27a0u: goto label_1b27a0;
        case 0x1b27a4u: goto label_1b27a4;
        case 0x1b27a8u: goto label_1b27a8;
        case 0x1b27acu: goto label_1b27ac;
        case 0x1b27b0u: goto label_1b27b0;
        case 0x1b27b4u: goto label_1b27b4;
        case 0x1b27b8u: goto label_1b27b8;
        case 0x1b27bcu: goto label_1b27bc;
        case 0x1b27c0u: goto label_1b27c0;
        case 0x1b27c4u: goto label_1b27c4;
        case 0x1b27c8u: goto label_1b27c8;
        case 0x1b27ccu: goto label_1b27cc;
        case 0x1b27d0u: goto label_1b27d0;
        case 0x1b27d4u: goto label_1b27d4;
        case 0x1b27d8u: goto label_1b27d8;
        case 0x1b27dcu: goto label_1b27dc;
        case 0x1b27e0u: goto label_1b27e0;
        case 0x1b27e4u: goto label_1b27e4;
        case 0x1b27e8u: goto label_1b27e8;
        case 0x1b27ecu: goto label_1b27ec;
        case 0x1b27f0u: goto label_1b27f0;
        case 0x1b27f4u: goto label_1b27f4;
        case 0x1b27f8u: goto label_1b27f8;
        case 0x1b27fcu: goto label_1b27fc;
        case 0x1b2800u: goto label_1b2800;
        case 0x1b2804u: goto label_1b2804;
        case 0x1b2808u: goto label_1b2808;
        case 0x1b280cu: goto label_1b280c;
        case 0x1b2810u: goto label_1b2810;
        case 0x1b2814u: goto label_1b2814;
        case 0x1b2818u: goto label_1b2818;
        case 0x1b281cu: goto label_1b281c;
        case 0x1b2820u: goto label_1b2820;
        case 0x1b2824u: goto label_1b2824;
        case 0x1b2828u: goto label_1b2828;
        case 0x1b282cu: goto label_1b282c;
        case 0x1b2830u: goto label_1b2830;
        case 0x1b2834u: goto label_1b2834;
        case 0x1b2838u: goto label_1b2838;
        case 0x1b283cu: goto label_1b283c;
        case 0x1b2840u: goto label_1b2840;
        case 0x1b2844u: goto label_1b2844;
        case 0x1b2848u: goto label_1b2848;
        case 0x1b284cu: goto label_1b284c;
        case 0x1b2850u: goto label_1b2850;
        case 0x1b2854u: goto label_1b2854;
        case 0x1b2858u: goto label_1b2858;
        case 0x1b285cu: goto label_1b285c;
        case 0x1b2860u: goto label_1b2860;
        case 0x1b2864u: goto label_1b2864;
        case 0x1b2868u: goto label_1b2868;
        case 0x1b286cu: goto label_1b286c;
        case 0x1b2870u: goto label_1b2870;
        case 0x1b2874u: goto label_1b2874;
        case 0x1b2878u: goto label_1b2878;
        case 0x1b287cu: goto label_1b287c;
        case 0x1b2880u: goto label_1b2880;
        case 0x1b2884u: goto label_1b2884;
        case 0x1b2888u: goto label_1b2888;
        case 0x1b288cu: goto label_1b288c;
        case 0x1b2890u: goto label_1b2890;
        case 0x1b2894u: goto label_1b2894;
        case 0x1b2898u: goto label_1b2898;
        case 0x1b289cu: goto label_1b289c;
        case 0x1b28a0u: goto label_1b28a0;
        case 0x1b28a4u: goto label_1b28a4;
        default: break;
    }

    ctx->pc = 0x1b2518u;

label_1b2518:
    // 0x1b2518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b251c:
    // 0x1b251c: 0x308400fe  andi        $a0, $a0, 0xFE
    ctx->pc = 0x1b251cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)254);
label_1b2520:
    // 0x1b2520: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b2524:
    // 0x1b2524: 0x77900  sll         $t7, $a3, 4
    ctx->pc = 0x1b2524u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_1b2528:
    // 0x1b2528: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b2528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b252c:
    // 0x1b252c: 0x1e47825  or          $t7, $t7, $a0
    ctx->pc = 0x1b252cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 4));
label_1b2530:
    // 0x1b2530: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1b2530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b2534:
    // 0x1b2534: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1b2534u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_1b2538:
    // 0x1b2538: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1b2538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1b253c:
    // 0x1b253c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1b253cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b2540:
    // 0x1b2540: 0x40f809  jalr        $v0
label_1b2544:
    if (ctx->pc == 0x1B2544u) {
        ctx->pc = 0x1B2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2540u;
        // 0x1b2544: 0x8ce7000c  lw          $a3, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2548u;
        goto label_1b2548;
    }
    ctx->pc = 0x1B2540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B2548u);
        ctx->pc = 0x1B2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2540u;
        // 0x1b2544: 0x8ce7000c  lw          $a3, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2540u, 0x1B2548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B2548u;
label_1b2548:
    // 0x1b2548: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1b254c:
    if (ctx->pc == 0x1B254Cu) {
        ctx->pc = 0x1B254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2548u;
        // 0x1b254c: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2550u;
        goto label_1b2550;
    }
    ctx->pc = 0x1B2548u;
    {
        const bool branch_taken_0x1b2548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2548u;
        // 0x1b254c: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2548) {
            ctx->pc = 0x1B2574u;
            goto label_1b2574;
        }
    }
    ctx->pc = 0x1B2550u;
label_1b2550:
    // 0x1b2550: 0x8f8fa384  lw          $t7, -0x5C7C($gp)
    ctx->pc = 0x1b2550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b2554:
    // 0x1b2554: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b2554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1b2558:
    // 0x1b2558: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b2558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1b255c:
    // 0x1b255c: 0xaf90a384  sw          $s0, -0x5C7C($gp)
    ctx->pc = 0x1b255cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 16));
label_1b2560:
    // 0x1b2560: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2560u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b2564:
    // 0x1b2564: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1b2564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1b2568:
    // 0x1b2568: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b2568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b256c:
    // 0x1b256c: 0x3e00008  jr          $ra
label_1b2570:
    if (ctx->pc == 0x1B2570u) {
        ctx->pc = 0x1B2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B256Cu;
        // 0x1b2570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2574u;
        goto label_1b2574;
    }
    ctx->pc = 0x1B256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B256Cu;
        // 0x1b2570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2574u;
label_1b2574:
    // 0x1b2574: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_1b2578:
    if (ctx->pc == 0x1B2578u) {
        ctx->pc = 0x1B2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2574u;
        // 0x1b2578: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B257Cu;
        goto label_1b257c;
    }
    ctx->pc = 0x1B2574u;
    {
        const bool branch_taken_0x1b2574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2574u;
        // 0x1b2578: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2574) {
            ctx->pc = 0x1B2560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2560;
        }
    }
    ctx->pc = 0x1B257Cu;
label_1b257c:
    // 0x1b257c: 0x0  nop
    ctx->pc = 0x1b257cu;
    // NOP
label_1b2580:
    // 0x1b2580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b2580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1b2584:
    // 0x1b2584: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b2584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
label_1b2588:
    // 0x1b2588: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b2588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b258c:
    // 0x1b258c: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x1b258cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
label_1b2590:
    // 0x1b2590: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b2590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1b2594:
    // 0x1b2594: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b2594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1b2598:
    // 0x1b2598: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b2598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b259c:
    // 0x1b259c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b259cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b25a0:
    // 0x1b25a0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b25a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b25a4:
    // 0x1b25a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b25a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b25a8:
    // 0x1b25a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b25a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b25ac:
    // 0x1b25ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b25acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1b25b0:
    // 0x1b25b0: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_1b25b4:
    if (ctx->pc == 0x1B25B4u) {
        ctx->pc = 0x1B25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25B0u;
        // 0x1b25b4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B25B8u;
        goto label_1b25b8;
    }
    ctx->pc = 0x1B25B0u;
    {
        const bool branch_taken_0x1b25b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25B0u;
        // 0x1b25b4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b25b0) {
            ctx->pc = 0x1B25E4u;
            goto label_1b25e4;
        }
    }
    ctx->pc = 0x1B25B8u;
label_1b25b8:
    // 0x1b25b8: 0xc084e8a  jal         func_213A28
label_1b25bc:
    if (ctx->pc == 0x1B25BCu) {
        ctx->pc = 0x1B25C0u;
        goto label_1b25c0;
    }
    ctx->pc = 0x1B25B8u;
    SET_GPR_U32(ctx, 31, 0x1B25C0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B25B8u, 0x1B25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25C0u;
label_1b25c0:
    // 0x1b25c0: 0x8f90a384  lw          $s0, -0x5C7C($gp)
    ctx->pc = 0x1b25c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b25c4:
    // 0x1b25c4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_1b25c8:
    if (ctx->pc == 0x1B25C8u) {
        ctx->pc = 0x1B25C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25C4u;
        // 0x1b25c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B25CCu;
        goto label_1b25cc;
    }
    ctx->pc = 0x1B25C4u;
    {
        const bool branch_taken_0x1b25c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B25C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25C4u;
        // 0x1b25c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b25c4) {
            ctx->pc = 0x1B2608u;
            goto label_1b2608;
        }
    }
    ctx->pc = 0x1B25CCu;
label_1b25cc:
    // 0x1b25cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1b25d0:
    if (ctx->pc == 0x1B25D0u) {
        ctx->pc = 0x1B25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25CCu;
        // 0x1b25d0: 0x3c028106  lui         $v0, 0x8106 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B25D4u;
        goto label_1b25d4;
    }
    ctx->pc = 0x1B25CCu;
    {
        const bool branch_taken_0x1b25cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B25CCu;
        // 0x1b25d0: 0x3c028106  lui         $v0, 0x8106 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b25cc) {
            ctx->pc = 0x1B25E0u;
            goto label_1b25e0;
        }
    }
    ctx->pc = 0x1B25D4u;
label_1b25d4:
    // 0x1b25d4: 0xc084e9e  jal         func_213A78
label_1b25d8:
    if (ctx->pc == 0x1B25D8u) {
        ctx->pc = 0x1B25DCu;
        goto label_1b25dc;
    }
    ctx->pc = 0x1B25D4u;
    SET_GPR_U32(ctx, 31, 0x1B25DCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1B25D4u, 0x1B25DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B25DCu;
label_1b25dc:
    // 0x1b25dc: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b25dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
label_1b25e0:
    // 0x1b25e0: 0x34428005  ori         $v0, $v0, 0x8005
    ctx->pc = 0x1b25e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
label_1b25e4:
    // 0x1b25e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b25e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b25e8:
    // 0x1b25e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b25e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b25ec:
    // 0x1b25ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b25ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b25f0:
    // 0x1b25f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b25f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b25f4:
    // 0x1b25f4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b25f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b25f8:
    // 0x1b25f8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b25f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b25fc:
    // 0x1b25fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b25fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b2600:
    // 0x1b2600: 0x3e00008  jr          $ra
label_1b2604:
    if (ctx->pc == 0x1B2604u) {
        ctx->pc = 0x1B2604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2600u;
        // 0x1b2604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2608u;
        goto label_1b2608;
    }
    ctx->pc = 0x1B2600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2600u;
        // 0x1b2604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2608u;
label_1b2608:
    // 0x1b2608: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b2608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b260c:
    // 0x1b260c: 0xc06c6f6  jal         func_1B1BD8
label_1b2610:
    if (ctx->pc == 0x1B2610u) {
        ctx->pc = 0x1B2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B260Cu;
        // 0x1b2610: 0xaf8fa384  sw          $t7, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2614u;
        goto label_1b2614;
    }
    ctx->pc = 0x1B260Cu;
    SET_GPR_U32(ctx, 31, 0x1B2614u);
    ctx->pc = 0x1B2610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B260Cu;
    // 0x1b2610: 0xaf8fa384  sw          $t7, -0x5C7C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1BD8u, 0x1B260Cu, 0x1B2614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2614u;
label_1b2614:
    // 0x1b2614: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
label_1b2618:
    if (ctx->pc == 0x1B2618u) {
        ctx->pc = 0x1B2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2614u;
        // 0x1b2618: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B261Cu;
        goto label_1b261c;
    }
    ctx->pc = 0x1B2614u;
    {
        const bool branch_taken_0x1b2614 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1B2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2614u;
        // 0x1b2618: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2614) {
            ctx->pc = 0x1B2640u;
            goto label_1b2640;
        }
    }
    ctx->pc = 0x1B261Cu;
label_1b261c:
    // 0x1b261c: 0x8f8fa384  lw          $t7, -0x5C7C($gp)
    ctx->pc = 0x1b261cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b2620:
    // 0x1b2620: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b2620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1b2624:
    // 0x1b2624: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b2624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1b2628:
    // 0x1b2628: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_1b262c:
    if (ctx->pc == 0x1B262Cu) {
        ctx->pc = 0x1B262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2628u;
        // 0x1b262c: 0xaf90a384  sw          $s0, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2630u;
        goto label_1b2630;
    }
    ctx->pc = 0x1B2628u;
    {
        const bool branch_taken_0x1b2628 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2628u;
        // 0x1b262c: 0xaf90a384  sw          $s0, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2628) {
            ctx->pc = 0x1B2638u;
            goto label_1b2638;
        }
    }
    ctx->pc = 0x1B2630u;
label_1b2630:
    // 0x1b2630: 0xc084e9e  jal         func_213A78
label_1b2634:
    if (ctx->pc == 0x1B2634u) {
        ctx->pc = 0x1B2638u;
        goto label_1b2638;
    }
    ctx->pc = 0x1B2630u;
    SET_GPR_U32(ctx, 31, 0x1B2638u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1B2630u, 0x1B2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2638u;
label_1b2638:
    // 0x1b2638: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1b263c:
    if (ctx->pc == 0x1B263Cu) {
        ctx->pc = 0x1B263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2638u;
        // 0x1b263c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2640u;
        goto label_1b2640;
    }
    ctx->pc = 0x1B2638u;
    {
        const bool branch_taken_0x1b2638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2638u;
        // 0x1b263c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2638) {
            ctx->pc = 0x1B25E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b25e4;
        }
    }
    ctx->pc = 0x1B2640u;
label_1b2640:
    // 0x1b2640: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1b2640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_1b2644:
    // 0x1b2644: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1b2644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
label_1b2648:
    // 0x1b2648: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x1b2648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
label_1b264c:
    // 0x1b264c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b264cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b2650:
    // 0x1b2650: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1b2650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1b2654:
    // 0x1b2654: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1b2654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b2658:
    // 0x1b2658: 0x24c62518  addiu       $a2, $a2, 0x2518
    ctx->pc = 0x1b2658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9496));
label_1b265c:
    // 0x1b265c: 0xc06c8b6  jal         func_1B22D8
label_1b2660:
    if (ctx->pc == 0x1B2660u) {
        ctx->pc = 0x1B2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B265Cu;
        // 0x1b2660: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2664u;
        goto label_1b2664;
    }
    ctx->pc = 0x1B265Cu;
    SET_GPR_U32(ctx, 31, 0x1B2664u);
    ctx->pc = 0x1B2660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B265Cu;
    // 0x1b2660: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B22D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B22D8u, 0x1B265Cu, 0x1B2664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2664u;
label_1b2664:
    // 0x1b2664: 0xc06c79a  jal         func_1B1E68
label_1b2668:
    if (ctx->pc == 0x1B2668u) {
        ctx->pc = 0x1B2668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2664u;
        // 0x1b2668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B266Cu;
        goto label_1b266c;
    }
    ctx->pc = 0x1B2664u;
    SET_GPR_U32(ctx, 31, 0x1B266Cu);
    ctx->pc = 0x1B2668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2664u;
    // 0x1b2668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1E68u, 0x1B2664u, 0x1B266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B266Cu;
label_1b266c:
    // 0x1b266c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_1b2670:
    if (ctx->pc == 0x1B2670u) {
        ctx->pc = 0x1B2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B266Cu;
        // 0x1b2670: 0x107900  sll         $t7, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2674u;
        goto label_1b2674;
    }
    ctx->pc = 0x1B266Cu;
    {
        const bool branch_taken_0x1b266c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B266Cu;
        // 0x1b2670: 0x107900  sll         $t7, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b266c) {
            ctx->pc = 0x1B2680u;
            goto label_1b2680;
        }
    }
    ctx->pc = 0x1B2674u;
label_1b2674:
    // 0x1b2674: 0xc084e9e  jal         func_213A78
label_1b2678:
    if (ctx->pc == 0x1B2678u) {
        ctx->pc = 0x1B267Cu;
        goto label_1b267c;
    }
    ctx->pc = 0x1B2674u;
    SET_GPR_U32(ctx, 31, 0x1B267Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1B2674u, 0x1B267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B267Cu;
label_1b267c:
    // 0x1b267c: 0x107900  sll         $t7, $s0, 4
    ctx->pc = 0x1b267cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1b2680:
    // 0x1b2680: 0x322e00fe  andi        $t6, $s1, 0xFE
    ctx->pc = 0x1b2680u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
label_1b2684:
    // 0x1b2684: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b2684u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b2688:
    // 0x1b2688: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_1b268c:
    if (ctx->pc == 0x1B268Cu) {
        ctx->pc = 0x1B268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2688u;
        // 0x1b268c: 0x35e20001  ori         $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2690u;
        goto label_1b2690;
    }
    ctx->pc = 0x1B2688u;
    {
        const bool branch_taken_0x1b2688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2688u;
        // 0x1b268c: 0x35e20001  ori         $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2688) {
            ctx->pc = 0x1B25E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b25e4;
        }
    }
    ctx->pc = 0x1B2690u;
label_1b2690:
    // 0x1b2690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b2690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b2694:
    // 0x1b2694: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b2694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
label_1b2698:
    // 0x1b2698: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b2698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b269c:
    // 0x1b269c: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x1b269cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
label_1b26a0:
    // 0x1b26a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b26a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b26a4:
    // 0x1b26a4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b26a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1b26a8:
    // 0x1b26a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b26a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b26ac:
    // 0x1b26ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b26acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b26b0:
    // 0x1b26b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b26b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b26b4:
    // 0x1b26b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b26b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b26b8:
    // 0x1b26b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b26b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1b26bc:
    // 0x1b26bc: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_1b26c0:
    if (ctx->pc == 0x1B26C0u) {
        ctx->pc = 0x1B26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26BCu;
        // 0x1b26c0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B26C4u;
        goto label_1b26c4;
    }
    ctx->pc = 0x1B26BCu;
    {
        const bool branch_taken_0x1b26bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26BCu;
        // 0x1b26c0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b26bc) {
            ctx->pc = 0x1B270Cu;
            goto label_1b270c;
        }
    }
    ctx->pc = 0x1B26C4u;
label_1b26c4:
    // 0x1b26c4: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
label_1b26c8:
    // 0x1b26c8: 0x8f90a384  lw          $s0, -0x5C7C($gp)
    ctx->pc = 0x1b26c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b26cc:
    // 0x1b26cc: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_1b26d0:
    if (ctx->pc == 0x1B26D0u) {
        ctx->pc = 0x1B26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26CCu;
        // 0x1b26d0: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B26D4u;
        goto label_1b26d4;
    }
    ctx->pc = 0x1B26CCu;
    {
        const bool branch_taken_0x1b26cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26CCu;
        // 0x1b26d0: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b26cc) {
            ctx->pc = 0x1B270Cu;
            goto label_1b270c;
        }
    }
    ctx->pc = 0x1B26D4u;
label_1b26d4:
    // 0x1b26d4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b26d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b26d8:
    // 0x1b26d8: 0xc06c6da  jal         func_1B1B68
label_1b26dc:
    if (ctx->pc == 0x1B26DCu) {
        ctx->pc = 0x1B26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26D8u;
        // 0x1b26dc: 0xaf8fa384  sw          $t7, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B26E0u;
        goto label_1b26e0;
    }
    ctx->pc = 0x1B26D8u;
    SET_GPR_U32(ctx, 31, 0x1B26E0u);
    ctx->pc = 0x1B26DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B26D8u;
    // 0x1b26dc: 0xaf8fa384  sw          $t7, -0x5C7C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1B26D8u, 0x1B26E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B26E0u;
label_1b26e0:
    // 0x1b26e0: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1b26e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
label_1b26e4:
    // 0x1b26e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b26e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b26e8:
    // 0x1b26e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b26e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b26ec:
    // 0x1b26ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b26ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b26f0:
    // 0x1b26f0: 0x24c62518  addiu       $a2, $a2, 0x2518
    ctx->pc = 0x1b26f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9496));
label_1b26f4:
    // 0x1b26f4: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
label_1b26f8:
    if (ctx->pc == 0x1B26F8u) {
        ctx->pc = 0x1B26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26F4u;
        // 0x1b26f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B26FCu;
        goto label_1b26fc;
    }
    ctx->pc = 0x1B26F4u;
    {
        const bool branch_taken_0x1b26f4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1B26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B26F4u;
        // 0x1b26f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b26f4) {
            ctx->pc = 0x1B272Cu;
            goto label_1b272c;
        }
    }
    ctx->pc = 0x1B26FCu;
label_1b26fc:
    // 0x1b26fc: 0x8f8fa384  lw          $t7, -0x5C7C($gp)
    ctx->pc = 0x1b26fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b2700:
    // 0x1b2700: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b2700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1b2704:
    // 0x1b2704: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b2704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1b2708:
    // 0x1b2708: 0xaf90a384  sw          $s0, -0x5C7C($gp)
    ctx->pc = 0x1b2708u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 16));
label_1b270c:
    // 0x1b270c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b270cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b2710:
    // 0x1b2710: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b2710u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b2714:
    // 0x1b2714: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b2714u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b2718:
    // 0x1b2718: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b2718u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b271c:
    // 0x1b271c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b271cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b2720:
    // 0x1b2720: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b2720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b2724:
    // 0x1b2724: 0x3e00008  jr          $ra
label_1b2728:
    if (ctx->pc == 0x1B2728u) {
        ctx->pc = 0x1B2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2724u;
        // 0x1b2728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B272Cu;
        goto label_1b272c;
    }
    ctx->pc = 0x1B2724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2724u;
        // 0x1b2728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B272Cu;
label_1b272c:
    // 0x1b272c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1b272cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_1b2730:
    // 0x1b2730: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x1b2730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
label_1b2734:
    // 0x1b2734: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1b2734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1b2738:
    // 0x1b2738: 0xc06c878  jal         func_1B21E0
label_1b273c:
    if (ctx->pc == 0x1B273Cu) {
        ctx->pc = 0x1B2740u;
        goto label_1b2740;
    }
    ctx->pc = 0x1B2738u;
    SET_GPR_U32(ctx, 31, 0x1B2740u);
    ctx->pc = 0x1B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21E0u, 0x1B2738u, 0x1B2740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2740u;
label_1b2740:
    // 0x1b2740: 0xc06c76c  jal         func_1B1DB0
label_1b2744:
    if (ctx->pc == 0x1B2744u) {
        ctx->pc = 0x1B2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2740u;
        // 0x1b2744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2748u;
        goto label_1b2748;
    }
    ctx->pc = 0x1B2740u;
    SET_GPR_U32(ctx, 31, 0x1B2748u);
    ctx->pc = 0x1B2744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2740u;
    // 0x1b2744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1DB0u, 0x1B2740u, 0x1B2748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2748u;
label_1b2748:
    // 0x1b2748: 0x107900  sll         $t7, $s0, 4
    ctx->pc = 0x1b2748u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1b274c:
    // 0x1b274c: 0x322e00fe  andi        $t6, $s1, 0xFE
    ctx->pc = 0x1b274cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
label_1b2750:
    // 0x1b2750: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b2750u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b2754:
    // 0x1b2754: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1b2758:
    if (ctx->pc == 0x1B2758u) {
        ctx->pc = 0x1B2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2754u;
        // 0x1b2758: 0x35e20001  ori         $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B275Cu;
        goto label_1b275c;
    }
    ctx->pc = 0x1B2754u;
    {
        const bool branch_taken_0x1b2754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2754u;
        // 0x1b2758: 0x35e20001  ori         $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2754) {
            ctx->pc = 0x1B270Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b270c;
        }
    }
    ctx->pc = 0x1B275Cu;
label_1b275c:
    // 0x1b275c: 0x0  nop
    ctx->pc = 0x1b275cu;
    // NOP
label_1b2760:
    // 0x1b2760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b2760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b2764:
    // 0x1b2764: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1b2764u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
label_1b2768:
    // 0x1b2768: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b276c:
    // 0x1b276c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b2770:
    // 0x1b2770: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b2770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b2774:
    // 0x1b2774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b2774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b2778:
    // 0x1b2778: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b2778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b277c:
    // 0x1b277c: 0xc084e8a  jal         func_213A28
label_1b2780:
    if (ctx->pc == 0x1B2780u) {
        ctx->pc = 0x1B2780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B277Cu;
        // 0x1b2780: 0xf8900  sll         $s1, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2784u;
        goto label_1b2784;
    }
    ctx->pc = 0x1B277Cu;
    SET_GPR_U32(ctx, 31, 0x1B2784u);
    ctx->pc = 0x1B2780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B277Cu;
    // 0x1b2780: 0xf8900  sll         $s1, $t7, 4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B277Cu, 0x1B2784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2784u;
label_1b2784:
    // 0x1b2784: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
label_1b2788:
    if (ctx->pc == 0x1B2788u) {
        ctx->pc = 0x1B2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2784u;
        // 0x1b2788: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B278Cu;
        goto label_1b278c;
    }
    ctx->pc = 0x1B2784u;
    {
        const bool branch_taken_0x1b2784 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1B2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2784u;
        // 0x1b2788: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2784) {
            ctx->pc = 0x1B27A0u;
            goto label_1b27a0;
        }
    }
    ctx->pc = 0x1B278Cu;
label_1b278c:
    // 0x1b278c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1b278cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b2790:
    // 0x1b2790: 0x20f7826  xor         $t7, $s0, $t7
    ctx->pc = 0x1b2790u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 15));
label_1b2794:
    // 0x1b2794: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b2794u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1b2798:
    // 0x1b2798: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1b279c:
    if (ctx->pc == 0x1B279Cu) {
        ctx->pc = 0x1B27A0u;
        goto label_1b27a0;
    }
    ctx->pc = 0x1B2798u;
    {
        const bool branch_taken_0x1b2798 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2798) {
            ctx->pc = 0x1B27D0u;
            goto label_1b27d0;
        }
    }
    ctx->pc = 0x1B27A0u;
label_1b27a0:
    // 0x1b27a0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_1b27a4:
    if (ctx->pc == 0x1B27A4u) {
        ctx->pc = 0x1B27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27A0u;
        // 0x1b27a4: 0x3c028106  lui         $v0, 0x8106 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B27A8u;
        goto label_1b27a8;
    }
    ctx->pc = 0x1B27A0u;
    {
        const bool branch_taken_0x1b27a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27A0u;
        // 0x1b27a4: 0x3c028106  lui         $v0, 0x8106 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b27a0) {
            ctx->pc = 0x1B27B4u;
            goto label_1b27b4;
        }
    }
    ctx->pc = 0x1B27A8u;
label_1b27a8:
    // 0x1b27a8: 0xc084e9e  jal         func_213A78
label_1b27ac:
    if (ctx->pc == 0x1B27ACu) {
        ctx->pc = 0x1B27B0u;
        goto label_1b27b0;
    }
    ctx->pc = 0x1B27A8u;
    SET_GPR_U32(ctx, 31, 0x1B27B0u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1B27A8u, 0x1B27B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B27B0u;
label_1b27b0:
    // 0x1b27b0: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b27b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
label_1b27b4:
    // 0x1b27b4: 0x34428002  ori         $v0, $v0, 0x8002
    ctx->pc = 0x1b27b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
label_1b27b8:
    // 0x1b27b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b27b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b27bc:
    // 0x1b27bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b27bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b27c0:
    // 0x1b27c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b27c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b27c4:
    // 0x1b27c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b27c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b27c8:
    // 0x1b27c8: 0x3e00008  jr          $ra
label_1b27cc:
    if (ctx->pc == 0x1B27CCu) {
        ctx->pc = 0x1B27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27C8u;
        // 0x1b27cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B27D0u;
        goto label_1b27d0;
    }
    ctx->pc = 0x1B27C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27C8u;
        // 0x1b27cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B27C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B27D0u;
label_1b27d0:
    // 0x1b27d0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b27d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b27d4:
    // 0x1b27d4: 0xc06c730  jal         func_1B1CC0
label_1b27d8:
    if (ctx->pc == 0x1B27D8u) {
        ctx->pc = 0x1B27DCu;
        goto label_1b27dc;
    }
    ctx->pc = 0x1B27D4u;
    SET_GPR_U32(ctx, 31, 0x1B27DCu);
    ctx->pc = 0x1B1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1CC0u, 0x1B27D4u, 0x1B27DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B27DCu;
label_1b27dc:
    // 0x1b27dc: 0x8f8fa384  lw          $t7, -0x5C7C($gp)
    ctx->pc = 0x1b27dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b27e0:
    // 0x1b27e0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x1b27e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_1b27e4:
    // 0x1b27e4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1b27e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1b27e8:
    // 0x1b27e8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_1b27ec:
    if (ctx->pc == 0x1B27ECu) {
        ctx->pc = 0x1B27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27E8u;
        // 0x1b27ec: 0xaf91a384  sw          $s1, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B27F0u;
        goto label_1b27f0;
    }
    ctx->pc = 0x1B27E8u;
    {
        const bool branch_taken_0x1b27e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27E8u;
        // 0x1b27ec: 0xaf91a384  sw          $s1, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b27e8) {
            ctx->pc = 0x1B27F8u;
            goto label_1b27f8;
        }
    }
    ctx->pc = 0x1B27F0u;
label_1b27f0:
    // 0x1b27f0: 0xc084e9e  jal         func_213A78
label_1b27f4:
    if (ctx->pc == 0x1B27F4u) {
        ctx->pc = 0x1B27F8u;
        goto label_1b27f8;
    }
    ctx->pc = 0x1B27F0u;
    SET_GPR_U32(ctx, 31, 0x1B27F8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1B27F0u, 0x1B27F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B27F8u;
label_1b27f8:
    // 0x1b27f8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_1b27fc:
    if (ctx->pc == 0x1B27FCu) {
        ctx->pc = 0x1B27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27F8u;
        // 0x1b27fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2800u;
        goto label_1b2800;
    }
    ctx->pc = 0x1B27F8u;
    {
        const bool branch_taken_0x1b27f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27F8u;
        // 0x1b27fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b27f8) {
            ctx->pc = 0x1B27B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b27b8;
        }
    }
    ctx->pc = 0x1B2800u;
label_1b2800:
    // 0x1b2800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b2804:
    // 0x1b2804: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1b2804u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
label_1b2808:
    // 0x1b2808: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b280c:
    // 0x1b280c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b280cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b2810:
    // 0x1b2810: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
label_1b2814:
    if (ctx->pc == 0x1B2814u) {
        ctx->pc = 0x1B2814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2810u;
        // 0x1b2814: 0xf8100  sll         $s0, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2818u;
        goto label_1b2818;
    }
    ctx->pc = 0x1B2810u;
    {
        const bool branch_taken_0x1b2810 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B2814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2810u;
        // 0x1b2814: 0xf8100  sll         $s0, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2810) {
            ctx->pc = 0x1B282Cu;
            goto label_1b282c;
        }
    }
    ctx->pc = 0x1B2818u;
label_1b2818:
    // 0x1b2818: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1b2818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b281c:
    // 0x1b281c: 0x8f7826  xor         $t7, $a0, $t7
    ctx->pc = 0x1b281cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 15));
label_1b2820:
    // 0x1b2820: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b2820u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1b2824:
    // 0x1b2824: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_1b2828:
    if (ctx->pc == 0x1B2828u) {
        ctx->pc = 0x1B282Cu;
        goto label_1b282c;
    }
    ctx->pc = 0x1B2824u;
    {
        const bool branch_taken_0x1b2824 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2824) {
            ctx->pc = 0x1B2844u;
            goto label_1b2844;
        }
    }
    ctx->pc = 0x1B282Cu;
label_1b282c:
    // 0x1b282c: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b282cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
label_1b2830:
    // 0x1b2830: 0x34428002  ori         $v0, $v0, 0x8002
    ctx->pc = 0x1b2830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
label_1b2834:
    // 0x1b2834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b2838:
    // 0x1b2838: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b2838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b283c:
    // 0x1b283c: 0x3e00008  jr          $ra
label_1b2840:
    if (ctx->pc == 0x1B2840u) {
        ctx->pc = 0x1B2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B283Cu;
        // 0x1b2840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2844u;
        goto label_1b2844;
    }
    ctx->pc = 0x1B283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B283Cu;
        // 0x1b2840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2844u;
label_1b2844:
    // 0x1b2844: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b2844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b2848:
    // 0x1b2848: 0xc06c706  jal         func_1B1C18
label_1b284c:
    if (ctx->pc == 0x1B284Cu) {
        ctx->pc = 0x1B2850u;
        goto label_1b2850;
    }
    ctx->pc = 0x1B2848u;
    SET_GPR_U32(ctx, 31, 0x1B2850u);
    ctx->pc = 0x1B1C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1C18u, 0x1B2848u, 0x1B2850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2850u;
label_1b2850:
    // 0x1b2850: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_1b2854:
    if (ctx->pc == 0x1B2854u) {
        ctx->pc = 0x1B2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2850u;
        // 0x1b2854: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2858u;
        goto label_1b2858;
    }
    ctx->pc = 0x1B2850u;
    {
        const bool branch_taken_0x1b2850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2850) {
            ctx->pc = 0x1B2854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2850u;
            // 0x1b2854: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2838;
        }
    }
    ctx->pc = 0x1B2858u;
label_1b2858:
    // 0x1b2858: 0x8f8fa384  lw          $t7, -0x5C7C($gp)
    ctx->pc = 0x1b2858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943620)));
label_1b285c:
    // 0x1b285c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b285cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1b2860:
    // 0x1b2860: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b2860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1b2864:
    // 0x1b2864: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_1b2868:
    if (ctx->pc == 0x1B2868u) {
        ctx->pc = 0x1B2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2864u;
        // 0x1b2868: 0xaf90a384  sw          $s0, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B286Cu;
        goto label_1b286c;
    }
    ctx->pc = 0x1B2864u;
    {
        const bool branch_taken_0x1b2864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2864u;
        // 0x1b2868: 0xaf90a384  sw          $s0, -0x5C7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943620), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2864) {
            ctx->pc = 0x1B2834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2834;
        }
    }
    ctx->pc = 0x1B286Cu;
label_1b286c:
    // 0x1b286c: 0x0  nop
    ctx->pc = 0x1b286cu;
    // NOP
label_1b2870:
    // 0x1b2870: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b2870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1b2874:
    // 0x1b2874: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1b2874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b2878:
    // 0x1b2878: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b2878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_1b287c:
    // 0x1b287c: 0x248f000c  addiu       $t7, $a0, 0xC
    ctx->pc = 0x1b287cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_1b2880:
    // 0x1b2880: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b2880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_1b2884:
    // 0x1b2884: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1b2884u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_1b2888:
    // 0x1b2888: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1b2888u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_1b288c:
    // 0x1b288c: 0x0  nop
    ctx->pc = 0x1b288cu;
    // NOP
label_1b2890:
    // 0x1b2890: 0x0  nop
    ctx->pc = 0x1b2890u;
    // NOP
label_1b2894:
    // 0x1b2894: 0x0  nop
    ctx->pc = 0x1b2894u;
    // NOP
label_1b2898:
    // 0x1b2898: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
label_1b289c:
    if (ctx->pc == 0x1B289Cu) {
        ctx->pc = 0x1B289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2898u;
        // 0x1b289c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28A0u;
        goto label_1b28a0;
    }
    ctx->pc = 0x1B2898u;
    {
        const bool branch_taken_0x1b2898 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1B289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2898u;
        // 0x1b289c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2898) {
            ctx->pc = 0x1B2884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2884;
        }
    }
    ctx->pc = 0x1B28A0u;
label_1b28a0:
    // 0x1b28a0: 0x3e00008  jr          $ra
label_1b28a4:
    if (ctx->pc == 0x1B28A4u) {
        ctx->pc = 0x1B28A8u;
        goto label_fallthrough_0x1b28a0;
    }
    ctx->pc = 0x1B28A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B28A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b28a0:
    ctx->pc = 0x1B28A8u;
}
