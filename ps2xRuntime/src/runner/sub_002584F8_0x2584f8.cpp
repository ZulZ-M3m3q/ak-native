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

// Function: sub_002584F8
// Address: 0x2584f8 - 0x258748
void sub_002584F8_0x2584f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002584F8_0x2584f8");
#endif

    switch (ctx->pc) {
        case 0x2584f8u: goto label_2584f8;
        case 0x2584fcu: goto label_2584fc;
        case 0x258500u: goto label_258500;
        case 0x258504u: goto label_258504;
        case 0x258508u: goto label_258508;
        case 0x25850cu: goto label_25850c;
        case 0x258510u: goto label_258510;
        case 0x258514u: goto label_258514;
        case 0x258518u: goto label_258518;
        case 0x25851cu: goto label_25851c;
        case 0x258520u: goto label_258520;
        case 0x258524u: goto label_258524;
        case 0x258528u: goto label_258528;
        case 0x25852cu: goto label_25852c;
        case 0x258530u: goto label_258530;
        case 0x258534u: goto label_258534;
        case 0x258538u: goto label_258538;
        case 0x25853cu: goto label_25853c;
        case 0x258540u: goto label_258540;
        case 0x258544u: goto label_258544;
        case 0x258548u: goto label_258548;
        case 0x25854cu: goto label_25854c;
        case 0x258550u: goto label_258550;
        case 0x258554u: goto label_258554;
        case 0x258558u: goto label_258558;
        case 0x25855cu: goto label_25855c;
        case 0x258560u: goto label_258560;
        case 0x258564u: goto label_258564;
        case 0x258568u: goto label_258568;
        case 0x25856cu: goto label_25856c;
        case 0x258570u: goto label_258570;
        case 0x258574u: goto label_258574;
        case 0x258578u: goto label_258578;
        case 0x25857cu: goto label_25857c;
        case 0x258580u: goto label_258580;
        case 0x258584u: goto label_258584;
        case 0x258588u: goto label_258588;
        case 0x25858cu: goto label_25858c;
        case 0x258590u: goto label_258590;
        case 0x258594u: goto label_258594;
        case 0x258598u: goto label_258598;
        case 0x25859cu: goto label_25859c;
        case 0x2585a0u: goto label_2585a0;
        case 0x2585a4u: goto label_2585a4;
        case 0x2585a8u: goto label_2585a8;
        case 0x2585acu: goto label_2585ac;
        case 0x2585b0u: goto label_2585b0;
        case 0x2585b4u: goto label_2585b4;
        case 0x2585b8u: goto label_2585b8;
        case 0x2585bcu: goto label_2585bc;
        case 0x2585c0u: goto label_2585c0;
        case 0x2585c4u: goto label_2585c4;
        case 0x2585c8u: goto label_2585c8;
        case 0x2585ccu: goto label_2585cc;
        case 0x2585d0u: goto label_2585d0;
        case 0x2585d4u: goto label_2585d4;
        case 0x2585d8u: goto label_2585d8;
        case 0x2585dcu: goto label_2585dc;
        case 0x2585e0u: goto label_2585e0;
        case 0x2585e4u: goto label_2585e4;
        case 0x2585e8u: goto label_2585e8;
        case 0x2585ecu: goto label_2585ec;
        case 0x2585f0u: goto label_2585f0;
        case 0x2585f4u: goto label_2585f4;
        case 0x2585f8u: goto label_2585f8;
        case 0x2585fcu: goto label_2585fc;
        case 0x258600u: goto label_258600;
        case 0x258604u: goto label_258604;
        case 0x258608u: goto label_258608;
        case 0x25860cu: goto label_25860c;
        case 0x258610u: goto label_258610;
        case 0x258614u: goto label_258614;
        case 0x258618u: goto label_258618;
        case 0x25861cu: goto label_25861c;
        case 0x258620u: goto label_258620;
        case 0x258624u: goto label_258624;
        case 0x258628u: goto label_258628;
        case 0x25862cu: goto label_25862c;
        case 0x258630u: goto label_258630;
        case 0x258634u: goto label_258634;
        case 0x258638u: goto label_258638;
        case 0x25863cu: goto label_25863c;
        case 0x258640u: goto label_258640;
        case 0x258644u: goto label_258644;
        case 0x258648u: goto label_258648;
        case 0x25864cu: goto label_25864c;
        case 0x258650u: goto label_258650;
        case 0x258654u: goto label_258654;
        case 0x258658u: goto label_258658;
        case 0x25865cu: goto label_25865c;
        case 0x258660u: goto label_258660;
        case 0x258664u: goto label_258664;
        case 0x258668u: goto label_258668;
        case 0x25866cu: goto label_25866c;
        case 0x258670u: goto label_258670;
        case 0x258674u: goto label_258674;
        case 0x258678u: goto label_258678;
        case 0x25867cu: goto label_25867c;
        case 0x258680u: goto label_258680;
        case 0x258684u: goto label_258684;
        case 0x258688u: goto label_258688;
        case 0x25868cu: goto label_25868c;
        case 0x258690u: goto label_258690;
        case 0x258694u: goto label_258694;
        case 0x258698u: goto label_258698;
        case 0x25869cu: goto label_25869c;
        case 0x2586a0u: goto label_2586a0;
        case 0x2586a4u: goto label_2586a4;
        case 0x2586a8u: goto label_2586a8;
        case 0x2586acu: goto label_2586ac;
        case 0x2586b0u: goto label_2586b0;
        case 0x2586b4u: goto label_2586b4;
        case 0x2586b8u: goto label_2586b8;
        case 0x2586bcu: goto label_2586bc;
        case 0x2586c0u: goto label_2586c0;
        case 0x2586c4u: goto label_2586c4;
        case 0x2586c8u: goto label_2586c8;
        case 0x2586ccu: goto label_2586cc;
        case 0x2586d0u: goto label_2586d0;
        case 0x2586d4u: goto label_2586d4;
        case 0x2586d8u: goto label_2586d8;
        case 0x2586dcu: goto label_2586dc;
        case 0x2586e0u: goto label_2586e0;
        case 0x2586e4u: goto label_2586e4;
        case 0x2586e8u: goto label_2586e8;
        case 0x2586ecu: goto label_2586ec;
        case 0x2586f0u: goto label_2586f0;
        case 0x2586f4u: goto label_2586f4;
        case 0x2586f8u: goto label_2586f8;
        case 0x2586fcu: goto label_2586fc;
        case 0x258700u: goto label_258700;
        case 0x258704u: goto label_258704;
        case 0x258708u: goto label_258708;
        case 0x25870cu: goto label_25870c;
        case 0x258710u: goto label_258710;
        case 0x258714u: goto label_258714;
        case 0x258718u: goto label_258718;
        case 0x25871cu: goto label_25871c;
        case 0x258720u: goto label_258720;
        case 0x258724u: goto label_258724;
        case 0x258728u: goto label_258728;
        case 0x25872cu: goto label_25872c;
        case 0x258730u: goto label_258730;
        case 0x258734u: goto label_258734;
        case 0x258738u: goto label_258738;
        case 0x25873cu: goto label_25873c;
        case 0x258740u: goto label_258740;
        case 0x258744u: goto label_258744;
        default: break;
    }

    ctx->pc = 0x2584f8u;

label_2584f8:
    // 0x2584f8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2584f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_2584fc:
    // 0x2584fc: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x2584fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
label_258500:
    // 0x258500: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x258500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
label_258504:
    // 0x258504: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x258504u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_258508:
    // 0x258508: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x258508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
label_25850c:
    // 0x25850c: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x25850cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_258510:
    // 0x258510: 0x27d40010  addiu       $s4, $fp, 0x10
    ctx->pc = 0x258510u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_258514:
    // 0x258514: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x258514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
label_258518:
    // 0x258518: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x258518u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25851c:
    // 0x25851c: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x25851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
label_258520:
    // 0x258520: 0x24e500a8  addiu       $a1, $a3, 0xA8
    ctx->pc = 0x258520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
label_258524:
    // 0x258524: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x258524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
label_258528:
    // 0x258528: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x258528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25852c:
    // 0x25852c: 0xafc40050  sw          $a0, 0x50($fp)
    ctx->pc = 0x25852cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 4));
label_258530:
    // 0x258530: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x258530u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_258534:
    // 0x258534: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x258534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_258538:
    // 0x258538: 0x8b600  sll         $s6, $t0, 24
    ctx->pc = 0x258538u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_25853c:
    // 0x25853c: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x25853cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
label_258540:
    // 0x258540: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x258540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_258544:
    // 0x258544: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x258544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
label_258548:
    // 0x258548: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x258548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25854c:
    // 0x25854c: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x25854cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
label_258550:
    // 0x258550: 0xc07b692  jal         func_1EDA48
label_258554:
    if (ctx->pc == 0x258554u) {
        ctx->pc = 0x258554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258550u;
        // 0x258554: 0x16b603  sra         $s6, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258558u;
        goto label_258558;
    }
    ctx->pc = 0x258550u;
    SET_GPR_U32(ctx, 31, 0x258558u);
    ctx->pc = 0x258554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258550u;
    // 0x258554: 0x16b603  sra         $s6, $s6, 24 (Delay Slot)
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x258550u, 0x258558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258558u;
label_258558:
    // 0x258558: 0xc07bb68  jal         func_1EEDA0
label_25855c:
    if (ctx->pc == 0x25855Cu) {
        ctx->pc = 0x25855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258558u;
        // 0x25855c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258560u;
        goto label_258560;
    }
    ctx->pc = 0x258558u;
    SET_GPR_U32(ctx, 31, 0x258560u);
    ctx->pc = 0x25855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258558u;
    // 0x25855c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x258558u, 0x258560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258560u;
label_258560:
    // 0x258560: 0x262e000f  addiu       $t6, $s1, 0xF
    ctx->pc = 0x258560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
label_258564:
    // 0x258564: 0x117840  sll         $t7, $s1, 1
    ctx->pc = 0x258564u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_258568:
    // 0x258568: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x258568u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_25856c:
    // 0x25856c: 0x25ef000f  addiu       $t7, $t7, 0xF
    ctx->pc = 0x25856cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
label_258570:
    // 0x258570: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x258570u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
label_258574:
    // 0x258574: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x258574u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_258578:
    // 0x258578: 0x3aee823  subu        $sp, $sp, $t6
    ctx->pc = 0x258578u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
label_25857c:
    // 0x25857c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_258580:
    // 0x258580: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x258580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_258584:
    // 0x258584: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x258584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_258588:
    // 0x258588: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x258588u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_25858c:
    // 0x25858c: 0x2113021  addu        $a2, $s0, $s1
    ctx->pc = 0x25858cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_258590:
    // 0x258590: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x258590u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_258594:
    // 0x258594: 0x8dc2002c  lw          $v0, 0x2C($t6)
    ctx->pc = 0x258594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_258598:
    // 0x258598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x258598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25859c:
    // 0x25859c: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x25859cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2585a0:
    // 0x2585a0: 0x40f809  jalr        $v0
label_2585a4:
    if (ctx->pc == 0x2585A4u) {
        ctx->pc = 0x2585A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585A0u;
        // 0x2585a4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2585A8u;
        goto label_2585a8;
    }
    ctx->pc = 0x2585A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2585A8u);
        ctx->pc = 0x2585A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585A0u;
        // 0x2585a4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2585A0u, 0x2585A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2585A8u;
label_2585a8:
    // 0x2585a8: 0xc09740c  jal         func_25D030
label_2585ac:
    if (ctx->pc == 0x2585ACu) {
        ctx->pc = 0x2585ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585A8u;
        // 0x2585ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2585B0u;
        goto label_2585b0;
    }
    ctx->pc = 0x2585A8u;
    SET_GPR_U32(ctx, 31, 0x2585B0u);
    ctx->pc = 0x2585ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585A8u;
    // 0x2585ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D030u, 0x2585A8u, 0x2585B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585B0u;
label_2585b0:
    // 0x2585b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2585b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2585b4:
    // 0x2585b4: 0x27c40020  addiu       $a0, $fp, 0x20
    ctx->pc = 0x2585b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_2585b8:
    // 0x2585b8: 0xc095410  jal         func_255040
label_2585bc:
    if (ctx->pc == 0x2585BCu) {
        ctx->pc = 0x2585BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585B8u;
        // 0x2585bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2585C0u;
        goto label_2585c0;
    }
    ctx->pc = 0x2585B8u;
    SET_GPR_U32(ctx, 31, 0x2585C0u);
    ctx->pc = 0x2585BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2585B8u;
    // 0x2585bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255040u, 0x2585B8u, 0x2585C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2585C0u;
label_2585c0:
    // 0x2585c0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x2585c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_2585c4:
    // 0x2585c4: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x2585c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2585c8:
    // 0x2585c8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2585c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2585cc:
    // 0x2585cc: 0x11c00027  beqz        $t6, . + 4 + (0x27 << 2)
label_2585d0:
    if (ctx->pc == 0x2585D0u) {
        ctx->pc = 0x2585D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585CCu;
        // 0x2585d0: 0x31ac004a  andi        $t4, $t5, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)74);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2585D4u;
        goto label_2585d4;
    }
    ctx->pc = 0x2585CCu;
    {
        const bool branch_taken_0x2585cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2585D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585CCu;
        // 0x2585d0: 0x31ac004a  andi        $t4, $t5, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)74);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585cc) {
            ctx->pc = 0x25866Cu;
            goto label_25866c;
        }
    }
    ctx->pc = 0x2585D4u;
label_2585d4:
    // 0x2585d4: 0x31af0200  andi        $t7, $t5, 0x200
    ctx->pc = 0x2585d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)512);
label_2585d8:
    // 0x2585d8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_2585dc:
    if (ctx->pc == 0x2585DCu) {
        ctx->pc = 0x2585DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585D8u;
        // 0x2585dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2585E0u;
        goto label_2585e0;
    }
    ctx->pc = 0x2585D8u;
    {
        const bool branch_taken_0x2585d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2585DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585D8u;
        // 0x2585dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585d8) {
            ctx->pc = 0x2585F8u;
            goto label_2585f8;
        }
    }
    ctx->pc = 0x2585E0u;
label_2585e0:
    // 0x2585e0: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x2585e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2585e4:
    // 0x2585e4: 0x158f0041  bne         $t4, $t7, . + 4 + (0x41 << 2)
label_2585e8:
    if (ctx->pc == 0x2585E8u) {
        ctx->pc = 0x2585E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585E4u;
        // 0x2585e8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2585ECu;
        goto label_2585ec;
    }
    ctx->pc = 0x2585E4u;
    {
        const bool branch_taken_0x2585e4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x2585E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2585E4u;
        // 0x2585e8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2585e4) {
            ctx->pc = 0x2586ECu;
            goto label_2586ec;
        }
    }
    ctx->pc = 0x2585ECu;
label_2585ec:
    // 0x2585ec: 0x924f0000  lbu         $t7, 0x0($s2)
    ctx->pc = 0x2585ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_2585f0:
    // 0x2585f0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2585f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2585f4:
    // 0x2585f4: 0xa3af0000  sb          $t7, 0x0($sp)
    ctx->pc = 0x2585f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 15));
label_2585f8:
    // 0x2585f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2585f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2585fc:
    // 0x2585fc: 0x7fcb0060  sq          $t3, 0x60($fp)
    ctx->pc = 0x2585fcu;
    WRITE128(ADD32(GPR_U32(ctx, 30), 96), GPR_VEC(ctx, 11));
label_258600:
    // 0x258600: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x258600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_258604:
    // 0x258604: 0x40f809  jalr        $v0
label_258608:
    if (ctx->pc == 0x258608u) {
        ctx->pc = 0x258608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258604u;
        // 0x258608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25860Cu;
        goto label_25860c;
    }
    ctx->pc = 0x258604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25860Cu);
        ctx->pc = 0x258608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258604u;
        // 0x258608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258604u, 0x25860Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25860Cu;
label_25860c:
    // 0x25860c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x25860cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_258610:
    // 0x258610: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x258610u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
label_258614:
    // 0x258614: 0x7bcb0060  lq          $t3, 0x60($fp)
    ctx->pc = 0x258614u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 30), 96)));
label_258618:
    // 0x258618: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x258618u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25861c:
    // 0x25861c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x25861cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_258620:
    // 0x258620: 0x2514821  addu        $t1, $s2, $s1
    ctx->pc = 0x258620u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_258624:
    // 0x258624: 0x918d7198  lbu         $t5, 0x7198($t4)
    ctx->pc = 0x258624u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 29080)));
label_258628:
    // 0x258628: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x258628u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_25862c:
    // 0x25862c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25862cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_258630:
    // 0x258630: 0x24b4021  addu        $t0, $s2, $t3
    ctx->pc = 0x258630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
label_258634:
    // 0x258634: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x258634u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_258638:
    // 0x258638: 0x2ab2021  addu        $a0, $s5, $t3
    ctx->pc = 0x258638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 11)));
label_25863c:
    // 0x25863c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x25863cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_258640:
    // 0x258640: 0x918d7198  lbu         $t5, 0x7198($t4)
    ctx->pc = 0x258640u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 29080)));
label_258644:
    // 0x258644: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x258644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_258648:
    // 0x258648: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x258648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_25864c:
    // 0x25864c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25864cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_258650:
    // 0x258650: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x258650u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_258654:
    // 0x258654: 0x8fc70020  lw          $a3, 0x20($fp)
    ctx->pc = 0x258654u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_258658:
    // 0x258658: 0x8ceffff4  lw          $t7, -0xC($a3)
    ctx->pc = 0x258658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967284)));
label_25865c:
    // 0x25865c: 0xc097bde  jal         func_25EF78
label_258660:
    if (ctx->pc == 0x258660u) {
        ctx->pc = 0x258660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25865Cu;
        // 0x258660: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258664u;
        goto label_258664;
    }
    ctx->pc = 0x25865Cu;
    SET_GPR_U32(ctx, 31, 0x258664u);
    ctx->pc = 0x258660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25865Cu;
    // 0x258660: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EF78u, 0x25865Cu, 0x258664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258664u;
label_258664:
    // 0x258664: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x258664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_258668:
    // 0x258668: 0x558823  subu        $s1, $v0, $s5
    ctx->pc = 0x258668u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_25866c:
    // 0x25866c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x25866cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_258670:
    // 0x258670: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x258670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_258674:
    // 0x258674: 0x8fc40050  lw          $a0, 0x50($fp)
    ctx->pc = 0x258674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
label_258678:
    // 0x258678: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x258678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25867c:
    // 0x25867c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x25867cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_258680:
    // 0x258680: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x258680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_258684:
    // 0x258684: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x258684u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_258688:
    // 0x258688: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x258688u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25868c:
    // 0x25868c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x25868cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_258690:
    // 0x258690: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x258690u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_258694:
    // 0x258694: 0xc0961d2  jal         func_258748
label_258698:
    if (ctx->pc == 0x258698u) {
        ctx->pc = 0x258698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258694u;
        // 0x258698: 0xdfc60030  ld          $a2, 0x30($fp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25869Cu;
        goto label_25869c;
    }
    ctx->pc = 0x258694u;
    SET_GPR_U32(ctx, 31, 0x25869Cu);
    ctx->pc = 0x258698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258694u;
    // 0x258698: 0xdfc60030  ld          $a2, 0x30($fp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 30), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258748u, 0x258694u, 0x25869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25869Cu;
label_25869c:
    // 0x25869c: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x25869cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_2586a0:
    // 0x2586a0: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x2586a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_2586a4:
    // 0x2586a4: 0xc093508  jal         func_24D420
label_2586a8:
    if (ctx->pc == 0x2586A8u) {
        ctx->pc = 0x2586A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586A4u;
        // 0x2586a8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2586ACu;
        goto label_2586ac;
    }
    ctx->pc = 0x2586A4u;
    SET_GPR_U32(ctx, 31, 0x2586ACu);
    ctx->pc = 0x2586A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2586A4u;
    // 0x2586a8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2586A4u, 0x2586ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586ACu;
label_2586ac:
    // 0x2586ac: 0xc07b60a  jal         func_1ED828
label_2586b0:
    if (ctx->pc == 0x2586B0u) {
        ctx->pc = 0x2586B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586ACu;
        // 0x2586b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2586B4u;
        goto label_2586b4;
    }
    ctx->pc = 0x2586ACu;
    SET_GPR_U32(ctx, 31, 0x2586B4u);
    ctx->pc = 0x2586B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2586ACu;
    // 0x2586b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2586ACu, 0x2586B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2586B4u;
label_2586b4:
    // 0x2586b4: 0x8fc20050  lw          $v0, 0x50($fp)
    ctx->pc = 0x2586b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
label_2586b8:
    // 0x2586b8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2586b8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2586bc:
    // 0x2586bc: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x2586bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2586c0:
    // 0x2586c0: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x2586c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_2586c4:
    // 0x2586c4: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x2586c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2586c8:
    // 0x2586c8: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x2586c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_2586cc:
    // 0x2586cc: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x2586ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_2586d0:
    // 0x2586d0: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x2586d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_2586d4:
    // 0x2586d4: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x2586d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_2586d8:
    // 0x2586d8: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x2586d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_2586dc:
    // 0x2586dc: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x2586dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_2586e0:
    // 0x2586e0: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x2586e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_2586e4:
    // 0x2586e4: 0x3e00008  jr          $ra
label_2586e8:
    if (ctx->pc == 0x2586E8u) {
        ctx->pc = 0x2586E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586E4u;
        // 0x2586e8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2586ECu;
        goto label_2586ec;
    }
    ctx->pc = 0x2586E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2586E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586E4u;
        // 0x2586e8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2586E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2586ECu;
label_2586ec:
    // 0x2586ec: 0x558fffc3  bnel        $t4, $t7, . + 4 + (-0x3D << 2)
label_2586f0:
    if (ctx->pc == 0x2586F0u) {
        ctx->pc = 0x2586F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586ECu;
        // 0x2586f0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2586F4u;
        goto label_2586f4;
    }
    ctx->pc = 0x2586ECu;
    {
        const bool branch_taken_0x2586ec = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x2586ec) {
            ctx->pc = 0x2586F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2586ECu;
            // 0x2586f0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2585FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2585fc;
        }
    }
    ctx->pc = 0x2586F4u;
label_2586f4:
    // 0x2586f4: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x2586f4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_2586f8:
    // 0x2586f8: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x2586f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2586fc:
    // 0x2586fc: 0xa3ae0000  sb          $t6, 0x0($sp)
    ctx->pc = 0x2586fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 14));
label_258700:
    // 0x258700: 0x924f0001  lbu         $t7, 0x1($s2)
    ctx->pc = 0x258700u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_258704:
    // 0x258704: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
label_258708:
    if (ctx->pc == 0x258708u) {
        ctx->pc = 0x258708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258704u;
        // 0x258708: 0xa3af0001  sb          $t7, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25870Cu;
        goto label_25870c;
    }
    ctx->pc = 0x258704u;
    {
        const bool branch_taken_0x258704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258704u;
        // 0x258708: 0xa3af0001  sb          $t7, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258704) {
            ctx->pc = 0x2585F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2585f8;
        }
    }
    ctx->pc = 0x25870Cu;
label_25870c:
    // 0x25870c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25870cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258710:
    // 0x258710: 0xc07b60a  jal         func_1ED828
label_258714:
    if (ctx->pc == 0x258714u) {
        ctx->pc = 0x258714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258710u;
        // 0x258714: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258718u;
        goto label_258718;
    }
    ctx->pc = 0x258710u;
    SET_GPR_U32(ctx, 31, 0x258718u);
    ctx->pc = 0x258714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258710u;
    // 0x258714: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x258710u, 0x258718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258718u;
label_258718:
    // 0x258718: 0xc07e820  jal         func_1FA080
label_25871c:
    if (ctx->pc == 0x25871Cu) {
        ctx->pc = 0x25871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258718u;
        // 0x25871c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258720u;
        goto label_258720;
    }
    ctx->pc = 0x258718u;
    SET_GPR_U32(ctx, 31, 0x258720u);
    ctx->pc = 0x25871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258718u;
    // 0x25871c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x258718u, 0x258720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258720u;
label_258720:
    // 0x258720: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258724:
    // 0x258724: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x258724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_258728:
    // 0x258728: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x258728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_25872c:
    // 0x25872c: 0xc093508  jal         func_24D420
label_258730:
    if (ctx->pc == 0x258730u) {
        ctx->pc = 0x258730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25872Cu;
        // 0x258730: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258734u;
        goto label_258734;
    }
    ctx->pc = 0x25872Cu;
    SET_GPR_U32(ctx, 31, 0x258734u);
    ctx->pc = 0x258730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25872Cu;
    // 0x258730: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25872Cu, 0x258734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258734u;
label_258734:
    // 0x258734: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_258738:
    if (ctx->pc == 0x258738u) {
        ctx->pc = 0x25873Cu;
        goto label_25873c;
    }
    ctx->pc = 0x258734u;
    {
        const bool branch_taken_0x258734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x258734) {
            ctx->pc = 0x258710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_258710;
        }
    }
    ctx->pc = 0x25873Cu;
label_25873c:
    // 0x25873c: 0xc07ae84  jal         func_1EBA10
label_258740:
    if (ctx->pc == 0x258740u) {
        ctx->pc = 0x258744u;
        goto label_258744;
    }
    ctx->pc = 0x25873Cu;
    SET_GPR_U32(ctx, 31, 0x258744u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25873Cu, 0x258744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258744u;
label_258744:
    // 0x258744: 0x0  nop
    ctx->pc = 0x258744u;
    // NOP
    ctx->pc = 0x258748u;
}
