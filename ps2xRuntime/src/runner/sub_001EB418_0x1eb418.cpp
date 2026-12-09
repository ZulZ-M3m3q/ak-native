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

// Function: sub_001EB418
// Address: 0x1eb418 - 0x1eb910
void sub_001EB418_0x1eb418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB418_0x1eb418");
#endif

    switch (ctx->pc) {
        case 0x1eb418u: goto label_1eb418;
        case 0x1eb41cu: goto label_1eb41c;
        case 0x1eb420u: goto label_1eb420;
        case 0x1eb424u: goto label_1eb424;
        case 0x1eb428u: goto label_1eb428;
        case 0x1eb42cu: goto label_1eb42c;
        case 0x1eb430u: goto label_1eb430;
        case 0x1eb434u: goto label_1eb434;
        case 0x1eb438u: goto label_1eb438;
        case 0x1eb43cu: goto label_1eb43c;
        case 0x1eb440u: goto label_1eb440;
        case 0x1eb444u: goto label_1eb444;
        case 0x1eb448u: goto label_1eb448;
        case 0x1eb44cu: goto label_1eb44c;
        case 0x1eb450u: goto label_1eb450;
        case 0x1eb454u: goto label_1eb454;
        case 0x1eb458u: goto label_1eb458;
        case 0x1eb45cu: goto label_1eb45c;
        case 0x1eb460u: goto label_1eb460;
        case 0x1eb464u: goto label_1eb464;
        case 0x1eb468u: goto label_1eb468;
        case 0x1eb46cu: goto label_1eb46c;
        case 0x1eb470u: goto label_1eb470;
        case 0x1eb474u: goto label_1eb474;
        case 0x1eb478u: goto label_1eb478;
        case 0x1eb47cu: goto label_1eb47c;
        case 0x1eb480u: goto label_1eb480;
        case 0x1eb484u: goto label_1eb484;
        case 0x1eb488u: goto label_1eb488;
        case 0x1eb48cu: goto label_1eb48c;
        case 0x1eb490u: goto label_1eb490;
        case 0x1eb494u: goto label_1eb494;
        case 0x1eb498u: goto label_1eb498;
        case 0x1eb49cu: goto label_1eb49c;
        case 0x1eb4a0u: goto label_1eb4a0;
        case 0x1eb4a4u: goto label_1eb4a4;
        case 0x1eb4a8u: goto label_1eb4a8;
        case 0x1eb4acu: goto label_1eb4ac;
        case 0x1eb4b0u: goto label_1eb4b0;
        case 0x1eb4b4u: goto label_1eb4b4;
        case 0x1eb4b8u: goto label_1eb4b8;
        case 0x1eb4bcu: goto label_1eb4bc;
        case 0x1eb4c0u: goto label_1eb4c0;
        case 0x1eb4c4u: goto label_1eb4c4;
        case 0x1eb4c8u: goto label_1eb4c8;
        case 0x1eb4ccu: goto label_1eb4cc;
        case 0x1eb4d0u: goto label_1eb4d0;
        case 0x1eb4d4u: goto label_1eb4d4;
        case 0x1eb4d8u: goto label_1eb4d8;
        case 0x1eb4dcu: goto label_1eb4dc;
        case 0x1eb4e0u: goto label_1eb4e0;
        case 0x1eb4e4u: goto label_1eb4e4;
        case 0x1eb4e8u: goto label_1eb4e8;
        case 0x1eb4ecu: goto label_1eb4ec;
        case 0x1eb4f0u: goto label_1eb4f0;
        case 0x1eb4f4u: goto label_1eb4f4;
        case 0x1eb4f8u: goto label_1eb4f8;
        case 0x1eb4fcu: goto label_1eb4fc;
        case 0x1eb500u: goto label_1eb500;
        case 0x1eb504u: goto label_1eb504;
        case 0x1eb508u: goto label_1eb508;
        case 0x1eb50cu: goto label_1eb50c;
        case 0x1eb510u: goto label_1eb510;
        case 0x1eb514u: goto label_1eb514;
        case 0x1eb518u: goto label_1eb518;
        case 0x1eb51cu: goto label_1eb51c;
        case 0x1eb520u: goto label_1eb520;
        case 0x1eb524u: goto label_1eb524;
        case 0x1eb528u: goto label_1eb528;
        case 0x1eb52cu: goto label_1eb52c;
        case 0x1eb530u: goto label_1eb530;
        case 0x1eb534u: goto label_1eb534;
        case 0x1eb538u: goto label_1eb538;
        case 0x1eb53cu: goto label_1eb53c;
        case 0x1eb540u: goto label_1eb540;
        case 0x1eb544u: goto label_1eb544;
        case 0x1eb548u: goto label_1eb548;
        case 0x1eb54cu: goto label_1eb54c;
        case 0x1eb550u: goto label_1eb550;
        case 0x1eb554u: goto label_1eb554;
        case 0x1eb558u: goto label_1eb558;
        case 0x1eb55cu: goto label_1eb55c;
        case 0x1eb560u: goto label_1eb560;
        case 0x1eb564u: goto label_1eb564;
        case 0x1eb568u: goto label_1eb568;
        case 0x1eb56cu: goto label_1eb56c;
        case 0x1eb570u: goto label_1eb570;
        case 0x1eb574u: goto label_1eb574;
        case 0x1eb578u: goto label_1eb578;
        case 0x1eb57cu: goto label_1eb57c;
        case 0x1eb580u: goto label_1eb580;
        case 0x1eb584u: goto label_1eb584;
        case 0x1eb588u: goto label_1eb588;
        case 0x1eb58cu: goto label_1eb58c;
        case 0x1eb590u: goto label_1eb590;
        case 0x1eb594u: goto label_1eb594;
        case 0x1eb598u: goto label_1eb598;
        case 0x1eb59cu: goto label_1eb59c;
        case 0x1eb5a0u: goto label_1eb5a0;
        case 0x1eb5a4u: goto label_1eb5a4;
        case 0x1eb5a8u: goto label_1eb5a8;
        case 0x1eb5acu: goto label_1eb5ac;
        case 0x1eb5b0u: goto label_1eb5b0;
        case 0x1eb5b4u: goto label_1eb5b4;
        case 0x1eb5b8u: goto label_1eb5b8;
        case 0x1eb5bcu: goto label_1eb5bc;
        case 0x1eb5c0u: goto label_1eb5c0;
        case 0x1eb5c4u: goto label_1eb5c4;
        case 0x1eb5c8u: goto label_1eb5c8;
        case 0x1eb5ccu: goto label_1eb5cc;
        case 0x1eb5d0u: goto label_1eb5d0;
        case 0x1eb5d4u: goto label_1eb5d4;
        case 0x1eb5d8u: goto label_1eb5d8;
        case 0x1eb5dcu: goto label_1eb5dc;
        case 0x1eb5e0u: goto label_1eb5e0;
        case 0x1eb5e4u: goto label_1eb5e4;
        case 0x1eb5e8u: goto label_1eb5e8;
        case 0x1eb5ecu: goto label_1eb5ec;
        case 0x1eb5f0u: goto label_1eb5f0;
        case 0x1eb5f4u: goto label_1eb5f4;
        case 0x1eb5f8u: goto label_1eb5f8;
        case 0x1eb5fcu: goto label_1eb5fc;
        case 0x1eb600u: goto label_1eb600;
        case 0x1eb604u: goto label_1eb604;
        case 0x1eb608u: goto label_1eb608;
        case 0x1eb60cu: goto label_1eb60c;
        case 0x1eb610u: goto label_1eb610;
        case 0x1eb614u: goto label_1eb614;
        case 0x1eb618u: goto label_1eb618;
        case 0x1eb61cu: goto label_1eb61c;
        case 0x1eb620u: goto label_1eb620;
        case 0x1eb624u: goto label_1eb624;
        case 0x1eb628u: goto label_1eb628;
        case 0x1eb62cu: goto label_1eb62c;
        case 0x1eb630u: goto label_1eb630;
        case 0x1eb634u: goto label_1eb634;
        case 0x1eb638u: goto label_1eb638;
        case 0x1eb63cu: goto label_1eb63c;
        case 0x1eb640u: goto label_1eb640;
        case 0x1eb644u: goto label_1eb644;
        case 0x1eb648u: goto label_1eb648;
        case 0x1eb64cu: goto label_1eb64c;
        case 0x1eb650u: goto label_1eb650;
        case 0x1eb654u: goto label_1eb654;
        case 0x1eb658u: goto label_1eb658;
        case 0x1eb65cu: goto label_1eb65c;
        case 0x1eb660u: goto label_1eb660;
        case 0x1eb664u: goto label_1eb664;
        case 0x1eb668u: goto label_1eb668;
        case 0x1eb66cu: goto label_1eb66c;
        case 0x1eb670u: goto label_1eb670;
        case 0x1eb674u: goto label_1eb674;
        case 0x1eb678u: goto label_1eb678;
        case 0x1eb67cu: goto label_1eb67c;
        case 0x1eb680u: goto label_1eb680;
        case 0x1eb684u: goto label_1eb684;
        case 0x1eb688u: goto label_1eb688;
        case 0x1eb68cu: goto label_1eb68c;
        case 0x1eb690u: goto label_1eb690;
        case 0x1eb694u: goto label_1eb694;
        case 0x1eb698u: goto label_1eb698;
        case 0x1eb69cu: goto label_1eb69c;
        case 0x1eb6a0u: goto label_1eb6a0;
        case 0x1eb6a4u: goto label_1eb6a4;
        case 0x1eb6a8u: goto label_1eb6a8;
        case 0x1eb6acu: goto label_1eb6ac;
        case 0x1eb6b0u: goto label_1eb6b0;
        case 0x1eb6b4u: goto label_1eb6b4;
        case 0x1eb6b8u: goto label_1eb6b8;
        case 0x1eb6bcu: goto label_1eb6bc;
        case 0x1eb6c0u: goto label_1eb6c0;
        case 0x1eb6c4u: goto label_1eb6c4;
        case 0x1eb6c8u: goto label_1eb6c8;
        case 0x1eb6ccu: goto label_1eb6cc;
        case 0x1eb6d0u: goto label_1eb6d0;
        case 0x1eb6d4u: goto label_1eb6d4;
        case 0x1eb6d8u: goto label_1eb6d8;
        case 0x1eb6dcu: goto label_1eb6dc;
        case 0x1eb6e0u: goto label_1eb6e0;
        case 0x1eb6e4u: goto label_1eb6e4;
        case 0x1eb6e8u: goto label_1eb6e8;
        case 0x1eb6ecu: goto label_1eb6ec;
        case 0x1eb6f0u: goto label_1eb6f0;
        case 0x1eb6f4u: goto label_1eb6f4;
        case 0x1eb6f8u: goto label_1eb6f8;
        case 0x1eb6fcu: goto label_1eb6fc;
        case 0x1eb700u: goto label_1eb700;
        case 0x1eb704u: goto label_1eb704;
        case 0x1eb708u: goto label_1eb708;
        case 0x1eb70cu: goto label_1eb70c;
        case 0x1eb710u: goto label_1eb710;
        case 0x1eb714u: goto label_1eb714;
        case 0x1eb718u: goto label_1eb718;
        case 0x1eb71cu: goto label_1eb71c;
        case 0x1eb720u: goto label_1eb720;
        case 0x1eb724u: goto label_1eb724;
        case 0x1eb728u: goto label_1eb728;
        case 0x1eb72cu: goto label_1eb72c;
        case 0x1eb730u: goto label_1eb730;
        case 0x1eb734u: goto label_1eb734;
        case 0x1eb738u: goto label_1eb738;
        case 0x1eb73cu: goto label_1eb73c;
        case 0x1eb740u: goto label_1eb740;
        case 0x1eb744u: goto label_1eb744;
        case 0x1eb748u: goto label_1eb748;
        case 0x1eb74cu: goto label_1eb74c;
        case 0x1eb750u: goto label_1eb750;
        case 0x1eb754u: goto label_1eb754;
        case 0x1eb758u: goto label_1eb758;
        case 0x1eb75cu: goto label_1eb75c;
        case 0x1eb760u: goto label_1eb760;
        case 0x1eb764u: goto label_1eb764;
        case 0x1eb768u: goto label_1eb768;
        case 0x1eb76cu: goto label_1eb76c;
        case 0x1eb770u: goto label_1eb770;
        case 0x1eb774u: goto label_1eb774;
        case 0x1eb778u: goto label_1eb778;
        case 0x1eb77cu: goto label_1eb77c;
        case 0x1eb780u: goto label_1eb780;
        case 0x1eb784u: goto label_1eb784;
        case 0x1eb788u: goto label_1eb788;
        case 0x1eb78cu: goto label_1eb78c;
        case 0x1eb790u: goto label_1eb790;
        case 0x1eb794u: goto label_1eb794;
        case 0x1eb798u: goto label_1eb798;
        case 0x1eb79cu: goto label_1eb79c;
        case 0x1eb7a0u: goto label_1eb7a0;
        case 0x1eb7a4u: goto label_1eb7a4;
        case 0x1eb7a8u: goto label_1eb7a8;
        case 0x1eb7acu: goto label_1eb7ac;
        case 0x1eb7b0u: goto label_1eb7b0;
        case 0x1eb7b4u: goto label_1eb7b4;
        case 0x1eb7b8u: goto label_1eb7b8;
        case 0x1eb7bcu: goto label_1eb7bc;
        case 0x1eb7c0u: goto label_1eb7c0;
        case 0x1eb7c4u: goto label_1eb7c4;
        case 0x1eb7c8u: goto label_1eb7c8;
        case 0x1eb7ccu: goto label_1eb7cc;
        case 0x1eb7d0u: goto label_1eb7d0;
        case 0x1eb7d4u: goto label_1eb7d4;
        case 0x1eb7d8u: goto label_1eb7d8;
        case 0x1eb7dcu: goto label_1eb7dc;
        case 0x1eb7e0u: goto label_1eb7e0;
        case 0x1eb7e4u: goto label_1eb7e4;
        case 0x1eb7e8u: goto label_1eb7e8;
        case 0x1eb7ecu: goto label_1eb7ec;
        case 0x1eb7f0u: goto label_1eb7f0;
        case 0x1eb7f4u: goto label_1eb7f4;
        case 0x1eb7f8u: goto label_1eb7f8;
        case 0x1eb7fcu: goto label_1eb7fc;
        case 0x1eb800u: goto label_1eb800;
        case 0x1eb804u: goto label_1eb804;
        case 0x1eb808u: goto label_1eb808;
        case 0x1eb80cu: goto label_1eb80c;
        case 0x1eb810u: goto label_1eb810;
        case 0x1eb814u: goto label_1eb814;
        case 0x1eb818u: goto label_1eb818;
        case 0x1eb81cu: goto label_1eb81c;
        case 0x1eb820u: goto label_1eb820;
        case 0x1eb824u: goto label_1eb824;
        case 0x1eb828u: goto label_1eb828;
        case 0x1eb82cu: goto label_1eb82c;
        case 0x1eb830u: goto label_1eb830;
        case 0x1eb834u: goto label_1eb834;
        case 0x1eb838u: goto label_1eb838;
        case 0x1eb83cu: goto label_1eb83c;
        case 0x1eb840u: goto label_1eb840;
        case 0x1eb844u: goto label_1eb844;
        case 0x1eb848u: goto label_1eb848;
        case 0x1eb84cu: goto label_1eb84c;
        case 0x1eb850u: goto label_1eb850;
        case 0x1eb854u: goto label_1eb854;
        case 0x1eb858u: goto label_1eb858;
        case 0x1eb85cu: goto label_1eb85c;
        case 0x1eb860u: goto label_1eb860;
        case 0x1eb864u: goto label_1eb864;
        case 0x1eb868u: goto label_1eb868;
        case 0x1eb86cu: goto label_1eb86c;
        case 0x1eb870u: goto label_1eb870;
        case 0x1eb874u: goto label_1eb874;
        case 0x1eb878u: goto label_1eb878;
        case 0x1eb87cu: goto label_1eb87c;
        case 0x1eb880u: goto label_1eb880;
        case 0x1eb884u: goto label_1eb884;
        case 0x1eb888u: goto label_1eb888;
        case 0x1eb88cu: goto label_1eb88c;
        case 0x1eb890u: goto label_1eb890;
        case 0x1eb894u: goto label_1eb894;
        case 0x1eb898u: goto label_1eb898;
        case 0x1eb89cu: goto label_1eb89c;
        case 0x1eb8a0u: goto label_1eb8a0;
        case 0x1eb8a4u: goto label_1eb8a4;
        case 0x1eb8a8u: goto label_1eb8a8;
        case 0x1eb8acu: goto label_1eb8ac;
        case 0x1eb8b0u: goto label_1eb8b0;
        case 0x1eb8b4u: goto label_1eb8b4;
        case 0x1eb8b8u: goto label_1eb8b8;
        case 0x1eb8bcu: goto label_1eb8bc;
        case 0x1eb8c0u: goto label_1eb8c0;
        case 0x1eb8c4u: goto label_1eb8c4;
        case 0x1eb8c8u: goto label_1eb8c8;
        case 0x1eb8ccu: goto label_1eb8cc;
        case 0x1eb8d0u: goto label_1eb8d0;
        case 0x1eb8d4u: goto label_1eb8d4;
        case 0x1eb8d8u: goto label_1eb8d8;
        case 0x1eb8dcu: goto label_1eb8dc;
        case 0x1eb8e0u: goto label_1eb8e0;
        case 0x1eb8e4u: goto label_1eb8e4;
        case 0x1eb8e8u: goto label_1eb8e8;
        case 0x1eb8ecu: goto label_1eb8ec;
        case 0x1eb8f0u: goto label_1eb8f0;
        case 0x1eb8f4u: goto label_1eb8f4;
        case 0x1eb8f8u: goto label_1eb8f8;
        case 0x1eb8fcu: goto label_1eb8fc;
        case 0x1eb900u: goto label_1eb900;
        case 0x1eb904u: goto label_1eb904;
        case 0x1eb908u: goto label_1eb908;
        case 0x1eb90cu: goto label_1eb90c;
        default: break;
    }

    ctx->pc = 0x1eb418u;

label_1eb418:
    // 0x1eb418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eb418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1eb41c:
    // 0x1eb41c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1eb41cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
label_1eb420:
    // 0x1eb420: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eb420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1eb424:
    // 0x1eb424: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1eb424u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
label_1eb428:
    // 0x1eb428: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eb428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1eb42c:
    // 0x1eb42c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1eb42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1eb430:
    // 0x1eb430: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1eb430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1eb434:
    // 0x1eb434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eb434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1eb438:
    // 0x1eb438: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eb438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1eb43c:
    // 0x1eb43c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1eb43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1eb440:
    // 0x1eb440: 0x1e67823  subu        $t7, $t7, $a2
    ctx->pc = 0x1eb440u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
label_1eb444:
    // 0x1eb444: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x1eb444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1eb448:
    // 0x1eb448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eb448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb44c:
    // 0x1eb44c: 0xc07ac38  jal         func_1EB0E0
label_1eb450:
    if (ctx->pc == 0x1EB450u) {
        ctx->pc = 0x1EB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB44Cu;
        // 0x1eb450: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB454u;
        goto label_1eb454;
    }
    ctx->pc = 0x1EB44Cu;
    SET_GPR_U32(ctx, 31, 0x1EB454u);
    ctx->pc = 0x1EB450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB44Cu;
    // 0x1eb450: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB0E0u, 0x1EB44Cu, 0x1EB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB454u;
label_1eb454:
    // 0x1eb454: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x1eb454u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eb458:
    // 0x1eb458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb45c:
    // 0x1eb45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eb460:
    // 0x1eb460: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eb460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb464:
    // 0x1eb464: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1eb468:
    if (ctx->pc == 0x1EB468u) {
        ctx->pc = 0x1EB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB464u;
        // 0x1eb468: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB46Cu;
        goto label_1eb46c;
    }
    ctx->pc = 0x1EB464u;
    {
        const bool branch_taken_0x1eb464 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB464u;
        // 0x1eb468: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb464) {
            ctx->pc = 0x1EB49Cu;
            goto label_1eb49c;
        }
    }
    ctx->pc = 0x1EB46Cu;
label_1eb46c:
    // 0x1eb46c: 0xc07acea  jal         func_1EB3A8
label_1eb470:
    if (ctx->pc == 0x1EB470u) {
        ctx->pc = 0x1EB474u;
        goto label_1eb474;
    }
    ctx->pc = 0x1EB46Cu;
    SET_GPR_U32(ctx, 31, 0x1EB474u);
    ctx->pc = 0x1EB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB3A8u, 0x1EB46Cu, 0x1EB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB474u;
label_1eb474:
    // 0x1eb474: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1eb474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1eb478:
    // 0x1eb478: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1eb478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb47c:
    // 0x1eb47c: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1eb47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1eb480:
    // 0x1eb480: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1eb480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb484:
    // 0x1eb484: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1eb484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1eb488:
    // 0x1eb488: 0x40f809  jalr        $v0
label_1eb48c:
    if (ctx->pc == 0x1EB48Cu) {
        ctx->pc = 0x1EB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB488u;
        // 0x1eb48c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB490u;
        goto label_1eb490;
    }
    ctx->pc = 0x1EB488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EB490u);
        ctx->pc = 0x1EB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB488u;
        // 0x1eb48c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB488u, 0x1EB490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EB490u;
label_1eb490:
    // 0x1eb490: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
label_1eb494:
    if (ctx->pc == 0x1EB494u) {
        ctx->pc = 0x1EB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB490u;
        // 0x1eb494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB498u;
        goto label_1eb498;
    }
    ctx->pc = 0x1EB490u;
    {
        const bool branch_taken_0x1eb490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB490u;
        // 0x1eb494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb490) {
            ctx->pc = 0x1EB44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb44c;
        }
    }
    ctx->pc = 0x1EB498u;
label_1eb498:
    // 0x1eb498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eb498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb49c:
    // 0x1eb49c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eb49cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1eb4a0:
    // 0x1eb4a0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eb4a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1eb4a4:
    // 0x1eb4a4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1eb4a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1eb4a8:
    // 0x1eb4a8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1eb4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1eb4ac:
    // 0x1eb4ac: 0x3e00008  jr          $ra
label_1eb4b0:
    if (ctx->pc == 0x1EB4B0u) {
        ctx->pc = 0x1EB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4ACu;
        // 0x1eb4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB4B4u;
        goto label_1eb4b4;
    }
    ctx->pc = 0x1EB4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB4ACu;
        // 0x1eb4b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB4B4u;
label_1eb4b4:
    // 0x1eb4b4: 0x0  nop
    ctx->pc = 0x1eb4b4u;
    // NOP
label_1eb4b8:
    // 0x1eb4b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1eb4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1eb4bc:
    // 0x1eb4bc: 0x24ef0020  addiu       $t7, $a3, 0x20
    ctx->pc = 0x1eb4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
label_1eb4c0:
    // 0x1eb4c0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1eb4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_1eb4c4:
    // 0x1eb4c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1eb4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1eb4c8:
    // 0x1eb4c8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1eb4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_1eb4cc:
    // 0x1eb4cc: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1eb4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_1eb4d0:
    // 0x1eb4d0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1eb4d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1eb4d4:
    // 0x1eb4d4: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1eb4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_1eb4d8:
    // 0x1eb4d8: 0x24f4ffd0  addiu       $s4, $a3, -0x30
    ctx->pc = 0x1eb4d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
label_1eb4dc:
    // 0x1eb4dc: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x1eb4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_1eb4e0:
    // 0x1eb4e0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1eb4e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1eb4e4:
    // 0x1eb4e4: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1eb4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_1eb4e8:
    // 0x1eb4e8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1eb4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_1eb4ec:
    // 0x1eb4ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eb4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb4f0:
    // 0x1eb4f0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1eb4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_1eb4f4:
    // 0x1eb4f4: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x1eb4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
label_1eb4f8:
    // 0x1eb4f8: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x1eb4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
label_1eb4fc:
    // 0x1eb4fc: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x1eb4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
label_1eb500:
    // 0x1eb500: 0x148f002d  bne         $a0, $t7, . + 4 + (0x2D << 2)
label_1eb504:
    if (ctx->pc == 0x1EB504u) {
        ctx->pc = 0x1EB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB500u;
        // 0x1eb504: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB508u;
        goto label_1eb508;
    }
    ctx->pc = 0x1EB500u;
    {
        const bool branch_taken_0x1eb500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB500u;
        // 0x1eb504: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb500) {
            ctx->pc = 0x1EB5B8u;
            goto label_1eb5b8;
        }
    }
    ctx->pc = 0x1EB508u;
label_1eb508:
    // 0x1eb508: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1eb508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1eb50c:
    // 0x1eb50c: 0x14af0036  bne         $a1, $t7, . + 4 + (0x36 << 2)
label_1eb510:
    if (ctx->pc == 0x1EB510u) {
        ctx->pc = 0x1EB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB50Cu;
        // 0x1eb510: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB514u;
        goto label_1eb514;
    }
    ctx->pc = 0x1EB50Cu;
    {
        const bool branch_taken_0x1eb50c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB50Cu;
        // 0x1eb510: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb50c) {
            ctx->pc = 0x1EB5E8u;
            goto label_1eb5e8;
        }
    }
    ctx->pc = 0x1EB514u;
label_1eb514:
    // 0x1eb514: 0xddee38d0  ld          $t6, 0x38D0($t7)
    ctx->pc = 0x1eb514u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 14544)));
label_1eb518:
    // 0x1eb518: 0x14ce0033  bne         $a2, $t6, . + 4 + (0x33 << 2)
label_1eb51c:
    if (ctx->pc == 0x1EB51Cu) {
        ctx->pc = 0x1EB520u;
        goto label_1eb520;
    }
    ctx->pc = 0x1EB518u;
    {
        const bool branch_taken_0x1eb518 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        if (branch_taken_0x1eb518) {
            ctx->pc = 0x1EB5E8u;
            goto label_1eb5e8;
        }
    }
    ctx->pc = 0x1EB520u;
label_1eb520:
    // 0x1eb520: 0x8e8f0018  lw          $t7, 0x18($s4)
    ctx->pc = 0x1eb520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_1eb524:
    // 0x1eb524: 0x8e8e0024  lw          $t6, 0x24($s4)
    ctx->pc = 0x1eb524u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_1eb528:
    // 0x1eb528: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1eb528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_1eb52c:
    // 0x1eb52c: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x1eb52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_1eb530:
    // 0x1eb530: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1eb530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1eb534:
    // 0x1eb534: 0x1ee200b  movn        $a0, $t7, $t6
    ctx->pc = 0x1eb534u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
label_1eb538:
    // 0x1eb538: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eb538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb53c:
    // 0x1eb53c: 0x148f0006  bne         $a0, $t7, . + 4 + (0x6 << 2)
label_1eb540:
    if (ctx->pc == 0x1EB540u) {
        ctx->pc = 0x1EB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB53Cu;
        // 0x1eb540: 0x8faf0058  lw          $t7, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB544u;
        goto label_1eb544;
    }
    ctx->pc = 0x1EB53Cu;
    {
        const bool branch_taken_0x1eb53c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB53Cu;
        // 0x1eb540: 0x8faf0058  lw          $t7, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb53c) {
            ctx->pc = 0x1EB558u;
            goto label_1eb558;
        }
    }
    ctx->pc = 0x1EB544u;
label_1eb544:
    // 0x1eb544: 0xc07c63c  jal         func_1F18F0
label_1eb548:
    if (ctx->pc == 0x1EB548u) {
        ctx->pc = 0x1EB548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB544u;
        // 0x1eb548: 0x26840030  addiu       $a0, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB54Cu;
        goto label_1eb54c;
    }
    ctx->pc = 0x1EB544u;
    SET_GPR_U32(ctx, 31, 0x1EB54Cu);
    ctx->pc = 0x1EB548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB544u;
    // 0x1eb548: 0x26840030  addiu       $a0, $s4, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EB544u, 0x1EB54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB54Cu;
label_1eb54c:
    // 0x1eb54c: 0xc07ae7a  jal         func_1EB9E8
label_1eb550:
    if (ctx->pc == 0x1EB550u) {
        ctx->pc = 0x1EB550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB54Cu;
        // 0x1eb550: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB554u;
        goto label_1eb554;
    }
    ctx->pc = 0x1EB54Cu;
    SET_GPR_U32(ctx, 31, 0x1EB554u);
    ctx->pc = 0x1EB550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB54Cu;
    // 0x1eb550: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9E8u, 0x1EB54Cu, 0x1EB554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB554u;
label_1eb554:
    // 0x1eb554: 0x0  nop
    ctx->pc = 0x1eb554u;
    // NOP
label_1eb558:
    // 0x1eb558: 0x5e3000a  bgezl       $t7, . + 4 + (0xA << 2)
label_1eb55c:
    if (ctx->pc == 0x1EB55Cu) {
        ctx->pc = 0x1EB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB558u;
        // 0x1eb55c: 0x26860030  addiu       $a2, $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB560u;
        goto label_1eb560;
    }
    ctx->pc = 0x1EB558u;
    {
        const bool branch_taken_0x1eb558 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1eb558) {
            ctx->pc = 0x1EB55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB558u;
            // 0x1eb55c: 0x26860030  addiu       $a2, $s4, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB584u;
            goto label_1eb584;
        }
    }
    ctx->pc = 0x1EB560u;
label_1eb560:
    // 0x1eb560: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x1eb560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_1eb564:
    // 0x1eb564: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eb568:
    // 0x1eb568: 0xc07acae  jal         func_1EB2B8
label_1eb56c:
    if (ctx->pc == 0x1EB56Cu) {
        ctx->pc = 0x1EB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB568u;
        // 0x1eb56c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB570u;
        goto label_1eb570;
    }
    ctx->pc = 0x1EB568u;
    SET_GPR_U32(ctx, 31, 0x1EB570u);
    ctx->pc = 0x1EB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB568u;
    // 0x1eb56c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB2B8u, 0x1EB568u, 0x1EB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB570u;
label_1eb570:
    // 0x1eb570: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x1eb570u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_1eb574:
    // 0x1eb574: 0xc07ac0c  jal         func_1EB030
label_1eb578:
    if (ctx->pc == 0x1EB578u) {
        ctx->pc = 0x1EB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB574u;
        // 0x1eb578: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB57Cu;
        goto label_1eb57c;
    }
    ctx->pc = 0x1EB574u;
    SET_GPR_U32(ctx, 31, 0x1EB57Cu);
    ctx->pc = 0x1EB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB574u;
    // 0x1eb578: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB030u, 0x1EB574u, 0x1EB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB57Cu;
label_1eb57c:
    // 0x1eb57c: 0xae820024  sw          $v0, 0x24($s4)
    ctx->pc = 0x1eb57cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 2));
label_1eb580:
    // 0x1eb580: 0x26860030  addiu       $a2, $s4, 0x30
    ctx->pc = 0x1eb580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
label_1eb584:
    // 0x1eb584: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eb588:
    // 0x1eb588: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1eb588u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
label_1eb58c:
    // 0x1eb58c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1eb58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1eb590:
    // 0x1eb590: 0xc07e8a4  jal         func_1FA290
label_1eb594:
    if (ctx->pc == 0x1EB594u) {
        ctx->pc = 0x1EB594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB590u;
        // 0x1eb594: 0x6303e  dsrl32      $a2, $a2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB598u;
        goto label_1eb598;
    }
    ctx->pc = 0x1EB590u;
    SET_GPR_U32(ctx, 31, 0x1EB598u);
    ctx->pc = 0x1EB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB590u;
    // 0x1eb594: 0x6303e  dsrl32      $a2, $a2, 0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA290u, 0x1EB590u, 0x1EB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB598u;
label_1eb598:
    // 0x1eb598: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1eb598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1eb59c:
    // 0x1eb59c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eb5a0:
    // 0x1eb5a0: 0xc07e8a4  jal         func_1FA290
label_1eb5a4:
    if (ctx->pc == 0x1EB5A4u) {
        ctx->pc = 0x1EB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5A0u;
        // 0x1eb5a4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB5A8u;
        goto label_1eb5a8;
    }
    ctx->pc = 0x1EB5A0u;
    SET_GPR_U32(ctx, 31, 0x1EB5A8u);
    ctx->pc = 0x1EB5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5A0u;
    // 0x1eb5a4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA290u, 0x1EB5A0u, 0x1EB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5A8u;
label_1eb5a8:
    // 0x1eb5a8: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x1eb5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1eb5ac:
    // 0x1eb5ac: 0xc07e8ac  jal         func_1FA2B0
label_1eb5b0:
    if (ctx->pc == 0x1EB5B0u) {
        ctx->pc = 0x1EB5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5ACu;
        // 0x1eb5b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB5B4u;
        goto label_1eb5b4;
    }
    ctx->pc = 0x1EB5ACu;
    SET_GPR_U32(ctx, 31, 0x1EB5B4u);
    ctx->pc = 0x1EB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5ACu;
    // 0x1eb5b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA2B0u, 0x1EB5ACu, 0x1EB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5B4u;
label_1eb5b4:
    // 0x1eb5b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1eb5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1eb5b8:
    // 0x1eb5b8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1eb5b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1eb5bc:
    // 0x1eb5bc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1eb5bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1eb5c0:
    // 0x1eb5c0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1eb5c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1eb5c4:
    // 0x1eb5c4: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1eb5c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_1eb5c8:
    // 0x1eb5c8: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1eb5c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1eb5cc:
    // 0x1eb5cc: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x1eb5ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_1eb5d0:
    // 0x1eb5d0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1eb5d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1eb5d4:
    // 0x1eb5d4: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x1eb5d4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_1eb5d8:
    // 0x1eb5d8: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x1eb5d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_1eb5dc:
    // 0x1eb5dc: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x1eb5dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_1eb5e0:
    // 0x1eb5e0: 0x3e00008  jr          $ra
label_1eb5e4:
    if (ctx->pc == 0x1EB5E4u) {
        ctx->pc = 0x1EB5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5E0u;
        // 0x1eb5e4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB5E8u;
        goto label_1eb5e8;
    }
    ctx->pc = 0x1EB5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5E0u;
        // 0x1eb5e4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB5E8u;
label_1eb5e8:
    // 0x1eb5e8: 0xc07e084  jal         func_1F8210
label_1eb5ec:
    if (ctx->pc == 0x1EB5ECu) {
        ctx->pc = 0x1EB5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5E8u;
        // 0x1eb5ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB5F0u;
        goto label_1eb5f0;
    }
    ctx->pc = 0x1EB5E8u;
    SET_GPR_U32(ctx, 31, 0x1EB5F0u);
    ctx->pc = 0x1EB5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB5E8u;
    // 0x1eb5ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8210u, 0x1EB5E8u, 0x1EB5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB5F0u;
label_1eb5f0:
    // 0x1eb5f0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1eb5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1eb5f4:
    // 0x1eb5f4: 0x8fae004c  lw          $t6, 0x4C($sp)
    ctx->pc = 0x1eb5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1eb5f8:
    // 0x1eb5f8: 0x11c0ffef  beqz        $t6, . + 4 + (-0x11 << 2)
label_1eb5fc:
    if (ctx->pc == 0x1EB5FCu) {
        ctx->pc = 0x1EB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5F8u;
        // 0x1eb5fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB600u;
        goto label_1eb600;
    }
    ctx->pc = 0x1EB5F8u;
    {
        const bool branch_taken_0x1eb5f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB5F8u;
        // 0x1eb5fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb5f8) {
            ctx->pc = 0x1EB5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5b8;
        }
    }
    ctx->pc = 0x1EB600u;
label_1eb600:
    // 0x1eb600: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1eb600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1eb604:
    // 0x1eb604: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1eb608:
    // 0x1eb608: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1eb608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_1eb60c:
    // 0x1eb60c: 0xc07acae  jal         func_1EB2B8
label_1eb610:
    if (ctx->pc == 0x1EB610u) {
        ctx->pc = 0x1EB610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB60Cu;
        // 0x1eb610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB614u;
        goto label_1eb614;
    }
    ctx->pc = 0x1EB60Cu;
    SET_GPR_U32(ctx, 31, 0x1EB614u);
    ctx->pc = 0x1EB610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB60Cu;
    // 0x1eb610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB2B8u, 0x1EB60Cu, 0x1EB614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB614u;
label_1eb614:
    // 0x1eb614: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x1eb614u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_1eb618:
    // 0x1eb618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb61c:
    // 0x1eb61c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1eb61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_1eb620:
    // 0x1eb620: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1eb620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eb624:
    // 0x1eb624: 0xc07ac0c  jal         func_1EB030
label_1eb628:
    if (ctx->pc == 0x1EB628u) {
        ctx->pc = 0x1EB628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB624u;
        // 0x1eb628: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB62Cu;
        goto label_1eb62c;
    }
    ctx->pc = 0x1EB624u;
    SET_GPR_U32(ctx, 31, 0x1EB62Cu);
    ctx->pc = 0x1EB628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB624u;
    // 0x1eb628: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB030u, 0x1EB624u, 0x1EB62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB62Cu;
label_1eb62c:
    // 0x1eb62c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1eb62cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1eb630:
    // 0x1eb630: 0xc07e8aa  jal         func_1FA2A8
label_1eb634:
    if (ctx->pc == 0x1EB634u) {
        ctx->pc = 0x1EB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB630u;
        // 0x1eb634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB638u;
        goto label_1eb638;
    }
    ctx->pc = 0x1EB630u;
    SET_GPR_U32(ctx, 31, 0x1EB638u);
    ctx->pc = 0x1EB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB630u;
    // 0x1eb634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA2A8u, 0x1EB630u, 0x1EB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB638u;
label_1eb638:
    // 0x1eb638: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1eb638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1eb63c:
    // 0x1eb63c: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1eb63cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1eb640:
    // 0x1eb640: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
label_1eb644:
    if (ctx->pc == 0x1EB644u) {
        ctx->pc = 0x1EB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB640u;
        // 0x1eb644: 0x2453ffff  addiu       $s3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB648u;
        goto label_1eb648;
    }
    ctx->pc = 0x1EB640u;
    {
        const bool branch_taken_0x1eb640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB640u;
        // 0x1eb644: 0x2453ffff  addiu       $s3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb640) {
            ctx->pc = 0x1EB6FCu;
            goto label_1eb6fc;
        }
    }
    ctx->pc = 0x1EB648u;
label_1eb648:
    // 0x1eb648: 0x27be0024  addiu       $fp, $sp, 0x24
    ctx->pc = 0x1eb648u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_1eb64c:
    // 0x1eb64c: 0x27b70028  addiu       $s7, $sp, 0x28
    ctx->pc = 0x1eb64cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_1eb650:
    // 0x1eb650: 0x93b00015  lbu         $s0, 0x15($sp)
    ctx->pc = 0x1eb650u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
label_1eb654:
    // 0x1eb654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eb654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb658:
    // 0x1eb658: 0xc07ac0c  jal         func_1EB030
label_1eb65c:
    if (ctx->pc == 0x1EB65Cu) {
        ctx->pc = 0x1EB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB658u;
        // 0x1eb65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB660u;
        goto label_1eb660;
    }
    ctx->pc = 0x1EB658u;
    SET_GPR_U32(ctx, 31, 0x1EB660u);
    ctx->pc = 0x1EB65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB658u;
    // 0x1eb65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB030u, 0x1EB658u, 0x1EB660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB660u;
label_1eb660:
    // 0x1eb660: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eb660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eb664:
    // 0x1eb664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eb664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb668:
    // 0x1eb668: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1eb668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1eb66c:
    // 0x1eb66c: 0xc07ac5c  jal         func_1EB170
label_1eb670:
    if (ctx->pc == 0x1EB670u) {
        ctx->pc = 0x1EB670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB66Cu;
        // 0x1eb670: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB674u;
        goto label_1eb674;
    }
    ctx->pc = 0x1EB66Cu;
    SET_GPR_U32(ctx, 31, 0x1EB674u);
    ctx->pc = 0x1EB670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB66Cu;
    // 0x1eb670: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB170u, 0x1EB66Cu, 0x1EB674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB674u;
label_1eb674:
    // 0x1eb674: 0x93b00015  lbu         $s0, 0x15($sp)
    ctx->pc = 0x1eb674u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
label_1eb678:
    // 0x1eb678: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb67c:
    // 0x1eb67c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eb67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb680:
    // 0x1eb680: 0xc07ac0c  jal         func_1EB030
label_1eb684:
    if (ctx->pc == 0x1EB684u) {
        ctx->pc = 0x1EB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB680u;
        // 0x1eb684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB688u;
        goto label_1eb688;
    }
    ctx->pc = 0x1EB680u;
    SET_GPR_U32(ctx, 31, 0x1EB688u);
    ctx->pc = 0x1EB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB680u;
    // 0x1eb684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB030u, 0x1EB680u, 0x1EB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB688u;
label_1eb688:
    // 0x1eb688: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eb688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eb68c:
    // 0x1eb68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eb68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb690:
    // 0x1eb690: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1eb690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1eb694:
    // 0x1eb694: 0xc07ac5c  jal         func_1EB170
label_1eb698:
    if (ctx->pc == 0x1EB698u) {
        ctx->pc = 0x1EB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB694u;
        // 0x1eb698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB69Cu;
        goto label_1eb69c;
    }
    ctx->pc = 0x1EB694u;
    SET_GPR_U32(ctx, 31, 0x1EB69Cu);
    ctx->pc = 0x1EB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB694u;
    // 0x1eb698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB170u, 0x1EB694u, 0x1EB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB69Cu;
label_1eb69c:
    // 0x1eb69c: 0x93b00015  lbu         $s0, 0x15($sp)
    ctx->pc = 0x1eb69cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
label_1eb6a0:
    // 0x1eb6a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb6a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6a4:
    // 0x1eb6a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eb6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6a8:
    // 0x1eb6a8: 0xc07ac0c  jal         func_1EB030
label_1eb6ac:
    if (ctx->pc == 0x1EB6ACu) {
        ctx->pc = 0x1EB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6A8u;
        // 0x1eb6ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB6B0u;
        goto label_1eb6b0;
    }
    ctx->pc = 0x1EB6A8u;
    SET_GPR_U32(ctx, 31, 0x1EB6B0u);
    ctx->pc = 0x1EB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB6A8u;
    // 0x1eb6ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB030u, 0x1EB6A8u, 0x1EB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6B0u;
label_1eb6b0:
    // 0x1eb6b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eb6b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6b4:
    // 0x1eb6b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1eb6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6b8:
    // 0x1eb6b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eb6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6bc:
    // 0x1eb6bc: 0xc07ac5c  jal         func_1EB170
label_1eb6c0:
    if (ctx->pc == 0x1EB6C0u) {
        ctx->pc = 0x1EB6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6BCu;
        // 0x1eb6c0: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB6C4u;
        goto label_1eb6c4;
    }
    ctx->pc = 0x1EB6BCu;
    SET_GPR_U32(ctx, 31, 0x1EB6C4u);
    ctx->pc = 0x1EB6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB6BCu;
    // 0x1eb6c0: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB170u, 0x1EB6BCu, 0x1EB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6C4u;
label_1eb6c4:
    // 0x1eb6c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1eb6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6c8:
    // 0x1eb6c8: 0xc07ac38  jal         func_1EB0E0
label_1eb6cc:
    if (ctx->pc == 0x1EB6CCu) {
        ctx->pc = 0x1EB6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6C8u;
        // 0x1eb6cc: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB6D0u;
        goto label_1eb6d0;
    }
    ctx->pc = 0x1EB6C8u;
    SET_GPR_U32(ctx, 31, 0x1EB6D0u);
    ctx->pc = 0x1EB6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB6C8u;
    // 0x1eb6cc: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB0E0u, 0x1EB6C8u, 0x1EB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6D0u;
label_1eb6d0:
    // 0x1eb6d0: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1eb6d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1eb6d4:
    // 0x1eb6d4: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1eb6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1eb6d8:
    // 0x1eb6d8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1eb6d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_1eb6dc:
    // 0x1eb6dc: 0x26d702b  sltu        $t6, $s3, $t5
    ctx->pc = 0x1eb6dcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_1eb6e0:
    // 0x1eb6e0: 0x11c0001f  beqz        $t6, . + 4 + (0x1F << 2)
label_1eb6e4:
    if (ctx->pc == 0x1EB6E4u) {
        ctx->pc = 0x1EB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6E0u;
        // 0x1eb6e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB6E8u;
        goto label_1eb6e8;
    }
    ctx->pc = 0x1EB6E0u;
    {
        const bool branch_taken_0x1eb6e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6E0u;
        // 0x1eb6e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6e0) {
            ctx->pc = 0x1EB760u;
            goto label_1eb760;
        }
    }
    ctx->pc = 0x1EB6E8u;
label_1eb6e8:
    // 0x1eb6e8: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x1eb6e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1eb6ec:
    // 0x1eb6ec: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x1eb6ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eb6f0:
    // 0x1eb6f0: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1eb6f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1eb6f4:
    // 0x1eb6f4: 0x15e0ffd7  bnez        $t7, . + 4 + (-0x29 << 2)
label_1eb6f8:
    if (ctx->pc == 0x1EB6F8u) {
        ctx->pc = 0x1EB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6F4u;
        // 0x1eb6f8: 0x93b00015  lbu         $s0, 0x15($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB6FCu;
        goto label_1eb6fc;
    }
    ctx->pc = 0x1EB6F4u;
    {
        const bool branch_taken_0x1eb6f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6F4u;
        // 0x1eb6f8: 0x93b00015  lbu         $s0, 0x15($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6f4) {
            ctx->pc = 0x1EB654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb654;
        }
    }
    ctx->pc = 0x1EB6FCu;
label_1eb6fc:
    // 0x1eb6fc: 0x1578c3  sra         $t7, $s5, 3
    ctx->pc = 0x1eb6fcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 21), 3));
label_1eb700:
    // 0x1eb700: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1eb700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1eb704:
    // 0x1eb704: 0x31e40001  andi        $a0, $t7, 0x1
    ctx->pc = 0x1eb704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1eb708:
    // 0x1eb708: 0x1080ffab  beqz        $a0, . + 4 + (-0x55 << 2)
label_1eb70c:
    if (ctx->pc == 0x1EB70Cu) {
        ctx->pc = 0x1EB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB708u;
        // 0x1eb70c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB710u;
        goto label_1eb710;
    }
    ctx->pc = 0x1EB708u;
    {
        const bool branch_taken_0x1eb708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB708u;
        // 0x1eb70c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb708) {
            ctx->pc = 0x1EB5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5b8;
        }
    }
    ctx->pc = 0x1EB710u;
label_1eb710:
    // 0x1eb710: 0x32af0001  andi        $t7, $s5, 0x1
    ctx->pc = 0x1eb710u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1eb714:
    // 0x1eb714: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1eb714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1eb718:
    // 0x1eb718: 0x11e0ff87  beqz        $t7, . + 4 + (-0x79 << 2)
label_1eb71c:
    if (ctx->pc == 0x1EB71Cu) {
        ctx->pc = 0x1EB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB718u;
        // 0x1eb71c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB720u;
        goto label_1eb720;
    }
    ctx->pc = 0x1EB718u;
    {
        const bool branch_taken_0x1eb718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB718u;
        // 0x1eb71c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb718) {
            ctx->pc = 0x1EB538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb538;
        }
    }
    ctx->pc = 0x1EB720u;
label_1eb720:
    // 0x1eb720: 0x108fffa5  beq         $a0, $t7, . + 4 + (-0x5B << 2)
label_1eb724:
    if (ctx->pc == 0x1EB724u) {
        ctx->pc = 0x1EB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB720u;
        // 0x1eb724: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB728u;
        goto label_1eb728;
    }
    ctx->pc = 0x1EB720u;
    {
        const bool branch_taken_0x1eb720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB720u;
        // 0x1eb724: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb720) {
            ctx->pc = 0x1EB5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5b8;
        }
    }
    ctx->pc = 0x1EB728u;
label_1eb728:
    // 0x1eb728: 0xddee38d0  ld          $t6, 0x38D0($t7)
    ctx->pc = 0x1eb728u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 14544)));
label_1eb72c:
    // 0x1eb72c: 0x16ceffa2  bne         $s6, $t6, . + 4 + (-0x5E << 2)
label_1eb730:
    if (ctx->pc == 0x1EB730u) {
        ctx->pc = 0x1EB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB72Cu;
        // 0x1eb730: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB734u;
        goto label_1eb734;
    }
    ctx->pc = 0x1EB72Cu;
    {
        const bool branch_taken_0x1eb72c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 14));
        ctx->pc = 0x1EB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB72Cu;
        // 0x1eb730: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb72c) {
            ctx->pc = 0x1EB5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5b8;
        }
    }
    ctx->pc = 0x1EB734u;
label_1eb734:
    // 0x1eb734: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x1eb734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1eb738:
    // 0x1eb738: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x1eb738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1eb73c:
    // 0x1eb73c: 0xae8f0024  sw          $t7, 0x24($s4)
    ctx->pc = 0x1eb73cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 15));
label_1eb740:
    // 0x1eb740: 0xae8e0018  sw          $t6, 0x18($s4)
    ctx->pc = 0x1eb740u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 14));
label_1eb744:
    // 0x1eb744: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x1eb744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1eb748:
    // 0x1eb748: 0x8fae004c  lw          $t6, 0x4C($sp)
    ctx->pc = 0x1eb748u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1eb74c:
    // 0x1eb74c: 0xae8f001c  sw          $t7, 0x1C($s4)
    ctx->pc = 0x1eb74cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 15));
label_1eb750:
    // 0x1eb750: 0xae8e0020  sw          $t6, 0x20($s4)
    ctx->pc = 0x1eb750u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 14));
label_1eb754:
    // 0x1eb754: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x1eb754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1eb758:
    // 0x1eb758: 0x1000ff97  b           . + 4 + (-0x69 << 2)
label_1eb75c:
    if (ctx->pc == 0x1EB75Cu) {
        ctx->pc = 0x1EB75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB758u;
        // 0x1eb75c: 0xae8f0028  sw          $t7, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB760u;
        goto label_1eb760;
    }
    ctx->pc = 0x1EB758u;
    {
        const bool branch_taken_0x1eb758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB758u;
        // 0x1eb75c: 0xae8f0028  sw          $t7, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb758) {
            ctx->pc = 0x1EB5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb5b8;
        }
    }
    ctx->pc = 0x1EB760u;
label_1eb760:
    // 0x1eb760: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1eb760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1eb764:
    // 0x1eb764: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1eb764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_1eb768:
    // 0x1eb768: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x1eb768u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1eb76c:
    // 0x1eb76c: 0x11e00066  beqz        $t7, . + 4 + (0x66 << 2)
label_1eb770:
    if (ctx->pc == 0x1EB770u) {
        ctx->pc = 0x1EB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB76Cu;
        // 0x1eb770: 0x8fae0028  lw          $t6, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB774u;
        goto label_1eb774;
    }
    ctx->pc = 0x1EB76Cu;
    {
        const bool branch_taken_0x1eb76c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB76Cu;
        // 0x1eb770: 0x8fae0028  lw          $t6, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb76c) {
            ctx->pc = 0x1EB908u;
            goto label_1eb908;
        }
    }
    ctx->pc = 0x1EB774u;
label_1eb774:
    // 0x1eb774: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_1eb778:
    if (ctx->pc == 0x1EB778u) {
        ctx->pc = 0x1EB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB774u;
        // 0x1eb778: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB77Cu;
        goto label_1eb77c;
    }
    ctx->pc = 0x1EB774u;
    {
        const bool branch_taken_0x1eb774 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB774u;
        // 0x1eb778: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb774) {
            ctx->pc = 0x1EB784u;
            goto label_1eb784;
        }
    }
    ctx->pc = 0x1EB77Cu;
label_1eb77c:
    // 0x1eb77c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1eb77cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1eb780:
    // 0x1eb780: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x1eb780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
label_1eb784:
    // 0x1eb784: 0xdfaf0030  ld          $t7, 0x30($sp)
    ctx->pc = 0x1eb784u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1eb788:
    // 0x1eb788: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1eb78c:
    if (ctx->pc == 0x1EB78Cu) {
        ctx->pc = 0x1EB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB788u;
        // 0x1eb78c: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB790u;
        goto label_1eb790;
    }
    ctx->pc = 0x1EB788u;
    {
        const bool branch_taken_0x1eb788 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB788u;
        // 0x1eb78c: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb788) {
            ctx->pc = 0x1EB7A0u;
            goto label_1eb7a0;
        }
    }
    ctx->pc = 0x1EB790u;
label_1eb790:
    // 0x1eb790: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1eb790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1eb794:
    // 0x1eb794: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1eb794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1eb798:
    // 0x1eb798: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1eb798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1eb79c:
    // 0x1eb79c: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x1eb79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_1eb7a0:
    // 0x1eb7a0: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x1eb7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1eb7a4:
    // 0x1eb7a4: 0x11e0ffd8  beqz        $t7, . + 4 + (-0x28 << 2)
label_1eb7a8:
    if (ctx->pc == 0x1EB7A8u) {
        ctx->pc = 0x1EB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7A4u;
        // 0x1eb7a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB7ACu;
        goto label_1eb7ac;
    }
    ctx->pc = 0x1EB7A4u;
    {
        const bool branch_taken_0x1eb7a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7A4u;
        // 0x1eb7a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb7a4) {
            ctx->pc = 0x1EB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb708;
        }
    }
    ctx->pc = 0x1EB7ACu;
label_1eb7ac:
    // 0x1eb7ac: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x1eb7acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1eb7b0:
    // 0x1eb7b0: 0x11c0ffd5  beqz        $t6, . + 4 + (-0x2B << 2)
label_1eb7b4:
    if (ctx->pc == 0x1EB7B4u) {
        ctx->pc = 0x1EB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7B0u;
        // 0x1eb7b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB7B8u;
        goto label_1eb7b8;
    }
    ctx->pc = 0x1EB7B0u;
    {
        const bool branch_taken_0x1eb7b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7B0u;
        // 0x1eb7b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb7b0) {
            ctx->pc = 0x1EB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb708;
        }
    }
    ctx->pc = 0x1EB7B8u;
label_1eb7b8:
    // 0x1eb7b8: 0x32af0008  andi        $t7, $s5, 0x8
    ctx->pc = 0x1eb7b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
label_1eb7bc:
    // 0x1eb7bc: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1eb7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
label_1eb7c0:
    // 0x1eb7c0: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1eb7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_1eb7c4:
    // 0x1eb7c4: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_1eb7c8:
    if (ctx->pc == 0x1EB7C8u) {
        ctx->pc = 0x1EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7C4u;
        // 0x1eb7c8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB7CCu;
        goto label_1eb7cc;
    }
    ctx->pc = 0x1EB7C4u;
    {
        const bool branch_taken_0x1eb7c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7C4u;
        // 0x1eb7c8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb7c4) {
            ctx->pc = 0x1EB7DCu;
            goto label_1eb7dc;
        }
    }
    ctx->pc = 0x1EB7CCu;
label_1eb7cc:
    // 0x1eb7cc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1eb7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1eb7d0:
    // 0x1eb7d0: 0xddee38d0  ld          $t6, 0x38D0($t7)
    ctx->pc = 0x1eb7d0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 14544)));
label_1eb7d4:
    // 0x1eb7d4: 0x52ce0002  beql        $s6, $t6, . + 4 + (0x2 << 2)
label_1eb7d8:
    if (ctx->pc == 0x1EB7D8u) {
        ctx->pc = 0x1EB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7D4u;
        // 0x1eb7d8: 0x8e930000  lw          $s3, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB7DCu;
        goto label_1eb7dc;
    }
    ctx->pc = 0x1EB7D4u;
    {
        const bool branch_taken_0x1eb7d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 14));
        if (branch_taken_0x1eb7d4) {
            ctx->pc = 0x1EB7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB7D4u;
            // 0x1eb7d8: 0x8e930000  lw          $s3, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB7E0u;
            goto label_1eb7e0;
        }
    }
    ctx->pc = 0x1EB7DCu;
label_1eb7dc:
    // 0x1eb7dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1eb7dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb7e0:
    // 0x1eb7e0: 0x26970050  addiu       $s7, $s4, 0x50
    ctx->pc = 0x1eb7e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
label_1eb7e4:
    // 0x1eb7e4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1eb7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1eb7e8:
    // 0x1eb7e8: 0xc07ac46  jal         func_1EB118
label_1eb7ec:
    if (ctx->pc == 0x1EB7ECu) {
        ctx->pc = 0x1EB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7E8u;
        // 0x1eb7ec: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB7F0u;
        goto label_1eb7f0;
    }
    ctx->pc = 0x1EB7E8u;
    SET_GPR_U32(ctx, 31, 0x1EB7F0u);
    ctx->pc = 0x1EB7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB7E8u;
    // 0x1eb7ec: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB118u, 0x1EB7E8u, 0x1EB7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB7F0u;
label_1eb7f0:
    // 0x1eb7f0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1eb7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1eb7f4:
    // 0x1eb7f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb7f8:
    // 0x1eb7f8: 0xc07ac46  jal         func_1EB118
label_1eb7fc:
    if (ctx->pc == 0x1EB7FCu) {
        ctx->pc = 0x1EB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7F8u;
        // 0x1eb7fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB800u;
        goto label_1eb800;
    }
    ctx->pc = 0x1EB7F8u;
    SET_GPR_U32(ctx, 31, 0x1EB800u);
    ctx->pc = 0x1EB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB7F8u;
    // 0x1eb7fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB118u, 0x1EB7F8u, 0x1EB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB800u;
label_1eb800:
    // 0x1eb800: 0xdfa50038  ld          $a1, 0x38($sp)
    ctx->pc = 0x1eb800u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1eb804:
    // 0x1eb804: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
label_1eb808:
    if (ctx->pc == 0x1EB808u) {
        ctx->pc = 0x1EB80Cu;
        goto label_1eb80c;
    }
    ctx->pc = 0x1EB804u;
    {
        const bool branch_taken_0x1eb804 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb804) {
            ctx->pc = 0x1EB850u;
            goto label_1eb850;
        }
    }
    ctx->pc = 0x1EB80Cu;
label_1eb80c:
    // 0x1eb80c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1eb80cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb810:
    // 0x1eb810: 0xdfaf0040  ld          $t7, 0x40($sp)
    ctx->pc = 0x1eb810u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1eb814:
    // 0x1eb814: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1eb818:
    if (ctx->pc == 0x1EB818u) {
        ctx->pc = 0x1EB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB814u;
        // 0x1eb818: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB81Cu;
        goto label_1eb81c;
    }
    ctx->pc = 0x1EB814u;
    {
        const bool branch_taken_0x1eb814 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB814u;
        // 0x1eb818: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb814) {
            ctx->pc = 0x1EB828u;
            goto label_1eb828;
        }
    }
    ctx->pc = 0x1EB81Cu;
label_1eb81c:
    // 0x1eb81c: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x1eb81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_1eb820:
    // 0x1eb820: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_1eb824:
    if (ctx->pc == 0x1EB824u) {
        ctx->pc = 0x1EB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB820u;
        // 0x1eb824: 0xafb10050  sw          $s1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB828u;
        goto label_1eb828;
    }
    ctx->pc = 0x1EB820u;
    {
        const bool branch_taken_0x1eb820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB820u;
        // 0x1eb824: 0xafb10050  sw          $s1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb820) {
            ctx->pc = 0x1EB7E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb7e4;
        }
    }
    ctx->pc = 0x1EB828u;
label_1eb828:
    // 0x1eb828: 0x8fae005c  lw          $t6, 0x5C($sp)
    ctx->pc = 0x1eb828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1eb82c:
    // 0x1eb82c: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
label_1eb830:
    if (ctx->pc == 0x1EB830u) {
        ctx->pc = 0x1EB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB82Cu;
        // 0x1eb830: 0xdfaf0038  ld          $t7, 0x38($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB834u;
        goto label_1eb834;
    }
    ctx->pc = 0x1EB82Cu;
    {
        const bool branch_taken_0x1eb82c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB82Cu;
        // 0x1eb830: 0xdfaf0038  ld          $t7, 0x38($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb82c) {
            ctx->pc = 0x1EB848u;
            goto label_1eb848;
        }
    }
    ctx->pc = 0x1EB834u;
label_1eb834:
    // 0x1eb834: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1eb834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1eb838:
    // 0x1eb838: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1eb838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1eb83c:
    // 0x1eb83c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1eb83cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1eb840:
    // 0x1eb840: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_1eb844:
    if (ctx->pc == 0x1EB844u) {
        ctx->pc = 0x1EB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB840u;
        // 0x1eb844: 0xafaf0058  sw          $t7, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB848u;
        goto label_1eb848;
    }
    ctx->pc = 0x1EB840u;
    {
        const bool branch_taken_0x1eb840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB840u;
        // 0x1eb844: 0xafaf0058  sw          $t7, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb840) {
            ctx->pc = 0x1EB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb708;
        }
    }
    ctx->pc = 0x1EB848u;
label_1eb848:
    // 0x1eb848: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
label_1eb84c:
    if (ctx->pc == 0x1EB84Cu) {
        ctx->pc = 0x1EB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB848u;
        // 0x1eb84c: 0x1e2040  sll         $a0, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB850u;
        goto label_1eb850;
    }
    ctx->pc = 0x1EB848u;
    {
        const bool branch_taken_0x1eb848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB848u;
        // 0x1eb84c: 0x1e2040  sll         $a0, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb848) {
            ctx->pc = 0x1EB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb708;
        }
    }
    ctx->pc = 0x1EB850u;
label_1eb850:
    // 0x1eb850: 0x18a00023  blez        $a1, . + 4 + (0x23 << 2)
label_1eb854:
    if (ctx->pc == 0x1EB854u) {
        ctx->pc = 0x1EB858u;
        goto label_1eb858;
    }
    ctx->pc = 0x1EB850u;
    {
        const bool branch_taken_0x1eb850 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1eb850) {
            ctx->pc = 0x1EB8E0u;
            goto label_1eb8e0;
        }
    }
    ctx->pc = 0x1EB858u;
label_1eb858:
    // 0x1eb858: 0xc07acea  jal         func_1EB3A8
label_1eb85c:
    if (ctx->pc == 0x1EB85Cu) {
        ctx->pc = 0x1EB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB858u;
        // 0x1eb85c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB860u;
        goto label_1eb860;
    }
    ctx->pc = 0x1EB858u;
    SET_GPR_U32(ctx, 31, 0x1EB860u);
    ctx->pc = 0x1EB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB858u;
    // 0x1eb85c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB3A8u, 0x1EB858u, 0x1EB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB860u;
label_1eb860:
    // 0x1eb860: 0xafb70048  sw          $s7, 0x48($sp)
    ctx->pc = 0x1eb860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 23));
label_1eb864:
    // 0x1eb864: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1eb868:
    if (ctx->pc == 0x1EB868u) {
        ctx->pc = 0x1EB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB864u;
        // 0x1eb868: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB86Cu;
        goto label_1eb86c;
    }
    ctx->pc = 0x1EB864u;
    {
        const bool branch_taken_0x1eb864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB864u;
        // 0x1eb868: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb864) {
            ctx->pc = 0x1EB888u;
            goto label_1eb888;
        }
    }
    ctx->pc = 0x1EB86Cu;
label_1eb86c:
    // 0x1eb86c: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x1eb86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1eb870:
    // 0x1eb870: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
label_1eb874:
    if (ctx->pc == 0x1EB874u) {
        ctx->pc = 0x1EB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB870u;
        // 0x1eb874: 0xdfaf0040  ld          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB878u;
        goto label_1eb878;
    }
    ctx->pc = 0x1EB870u;
    {
        const bool branch_taken_0x1eb870 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB870u;
        // 0x1eb874: 0xdfaf0040  ld          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb870) {
            ctx->pc = 0x1EB814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb814;
        }
    }
    ctx->pc = 0x1EB878u;
label_1eb878:
    // 0x1eb878: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1eb878u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb87c:
    // 0x1eb87c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1eb880:
    if (ctx->pc == 0x1EB880u) {
        ctx->pc = 0x1EB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB87Cu;
        // 0x1eb880: 0xafae005c  sw          $t6, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB884u;
        goto label_1eb884;
    }
    ctx->pc = 0x1EB87Cu;
    {
        const bool branch_taken_0x1eb87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB87Cu;
        // 0x1eb880: 0xafae005c  sw          $t6, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb87c) {
            ctx->pc = 0x1EB828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb828;
        }
    }
    ctx->pc = 0x1EB884u;
label_1eb884:
    // 0x1eb884: 0x0  nop
    ctx->pc = 0x1eb884u;
    // NOP
label_1eb888:
    // 0x1eb888: 0x1260ffe2  beqz        $s3, . + 4 + (-0x1E << 2)
label_1eb88c:
    if (ctx->pc == 0x1EB88Cu) {
        ctx->pc = 0x1EB88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB888u;
        // 0x1eb88c: 0xdfaf0040  ld          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB890u;
        goto label_1eb890;
    }
    ctx->pc = 0x1EB888u;
    {
        const bool branch_taken_0x1eb888 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB888u;
        // 0x1eb88c: 0xdfaf0040  ld          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb888) {
            ctx->pc = 0x1EB814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb814;
        }
    }
    ctx->pc = 0x1EB890u;
label_1eb890:
    // 0x1eb890: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1eb890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1eb894:
    // 0x1eb894: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1eb894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1eb898:
    // 0x1eb898: 0x40f809  jalr        $v0
label_1eb89c:
    if (ctx->pc == 0x1EB89Cu) {
        ctx->pc = 0x1EB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB898u;
        // 0x1eb89c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8A0u;
        goto label_1eb8a0;
    }
    ctx->pc = 0x1EB898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EB8A0u);
        ctx->pc = 0x1EB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB898u;
        // 0x1eb89c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB898u, 0x1EB8A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EB8A0u;
label_1eb8a0:
    // 0x1eb8a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1eb8a4:
    if (ctx->pc == 0x1EB8A4u) {
        ctx->pc = 0x1EB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8A0u;
        // 0x1eb8a4: 0x8faf0048  lw          $t7, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8A8u;
        goto label_1eb8a8;
    }
    ctx->pc = 0x1EB8A0u;
    {
        const bool branch_taken_0x1eb8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8A0u;
        // 0x1eb8a4: 0x8faf0048  lw          $t7, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8a0) {
            ctx->pc = 0x1EB8B0u;
            goto label_1eb8b0;
        }
    }
    ctx->pc = 0x1EB8A8u;
label_1eb8a8:
    // 0x1eb8a8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1eb8a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1eb8ac:
    // 0x1eb8ac: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x1eb8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_1eb8b0:
    // 0x1eb8b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1eb8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1eb8b4:
    // 0x1eb8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1eb8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb8b8:
    // 0x1eb8b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1eb8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1eb8bc:
    // 0x1eb8bc: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x1eb8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_1eb8c0:
    // 0x1eb8c0: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1eb8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1eb8c4:
    // 0x1eb8c4: 0x40f809  jalr        $v0
label_1eb8c8:
    if (ctx->pc == 0x1EB8C8u) {
        ctx->pc = 0x1EB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8C4u;
        // 0x1eb8c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8CCu;
        goto label_1eb8cc;
    }
    ctx->pc = 0x1EB8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EB8CCu);
        ctx->pc = 0x1EB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8C4u;
        // 0x1eb8c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB8C4u, 0x1EB8CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EB8CCu;
label_1eb8cc:
    // 0x1eb8cc: 0x1040ffd0  beqz        $v0, . + 4 + (-0x30 << 2)
label_1eb8d0:
    if (ctx->pc == 0x1EB8D0u) {
        ctx->pc = 0x1EB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8CCu;
        // 0x1eb8d0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8D4u;
        goto label_1eb8d4;
    }
    ctx->pc = 0x1EB8CCu;
    {
        const bool branch_taken_0x1eb8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8CCu;
        // 0x1eb8d0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8cc) {
            ctx->pc = 0x1EB810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb810;
        }
    }
    ctx->pc = 0x1EB8D4u;
label_1eb8d4:
    // 0x1eb8d4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_1eb8d8:
    if (ctx->pc == 0x1EB8D8u) {
        ctx->pc = 0x1EB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8D4u;
        // 0x1eb8d8: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8DCu;
        goto label_1eb8dc;
    }
    ctx->pc = 0x1EB8D4u;
    {
        const bool branch_taken_0x1eb8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8D4u;
        // 0x1eb8d8: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8d4) {
            ctx->pc = 0x1EB828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb828;
        }
    }
    ctx->pc = 0x1EB8DCu;
label_1eb8dc:
    // 0x1eb8dc: 0x0  nop
    ctx->pc = 0x1eb8dcu;
    // NOP
label_1eb8e0:
    // 0x1eb8e0: 0x1260ffcb  beqz        $s3, . + 4 + (-0x35 << 2)
label_1eb8e4:
    if (ctx->pc == 0x1EB8E4u) {
        ctx->pc = 0x1EB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8E0u;
        // 0x1eb8e4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8E8u;
        goto label_1eb8e8;
    }
    ctx->pc = 0x1EB8E0u;
    {
        const bool branch_taken_0x1eb8e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8E0u;
        // 0x1eb8e4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8e0) {
            ctx->pc = 0x1EB810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb810;
        }
    }
    ctx->pc = 0x1EB8E8u;
label_1eb8e8:
    // 0x1eb8e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1eb8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1eb8ec:
    // 0x1eb8ec: 0xc07ad06  jal         func_1EB418
label_1eb8f0:
    if (ctx->pc == 0x1EB8F0u) {
        ctx->pc = 0x1EB8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8ECu;
        // 0x1eb8f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8F4u;
        goto label_1eb8f4;
    }
    ctx->pc = 0x1EB8ECu;
    SET_GPR_U32(ctx, 31, 0x1EB8F4u);
    ctx->pc = 0x1EB8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB8ECu;
    // 0x1eb8f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB418u;
    goto label_1eb418;
    ctx->pc = 0x1EB8F4u;
label_1eb8f4:
    // 0x1eb8f4: 0x1040ffe0  beqz        $v0, . + 4 + (-0x20 << 2)
label_1eb8f8:
    if (ctx->pc == 0x1EB8F8u) {
        ctx->pc = 0x1EB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8F4u;
        // 0x1eb8f8: 0xdfaf0040  ld          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB8FCu;
        goto label_1eb8fc;
    }
    ctx->pc = 0x1EB8F4u;
    {
        const bool branch_taken_0x1eb8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8F4u;
        // 0x1eb8f8: 0xdfaf0040  ld          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb8f4) {
            ctx->pc = 0x1EB878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb878;
        }
    }
    ctx->pc = 0x1EB8FCu;
label_1eb8fc:
    // 0x1eb8fc: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_1eb900:
    if (ctx->pc == 0x1EB900u) {
        ctx->pc = 0x1EB904u;
        goto label_1eb904;
    }
    ctx->pc = 0x1EB8FCu;
    {
        const bool branch_taken_0x1eb8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb8fc) {
            ctx->pc = 0x1EB814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb814;
        }
    }
    ctx->pc = 0x1EB904u;
label_1eb904:
    // 0x1eb904: 0x0  nop
    ctx->pc = 0x1eb904u;
    // NOP
label_1eb908:
    // 0x1eb908: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_1eb90c:
    if (ctx->pc == 0x1EB90Cu) {
        ctx->pc = 0x1EB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB908u;
        // 0x1eb90c: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EB910u;
        goto label_fallthrough_0x1eb908;
    }
    ctx->pc = 0x1EB908u;
    {
        const bool branch_taken_0x1eb908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB908u;
        // 0x1eb90c: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb908) {
            ctx->pc = 0x1EB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb6f0;
        }
    }
label_fallthrough_0x1eb908:
    ctx->pc = 0x1EB910u;
}
