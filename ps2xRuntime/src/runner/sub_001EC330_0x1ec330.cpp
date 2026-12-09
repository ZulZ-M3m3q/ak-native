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

// Function: sub_001EC330
// Address: 0x1ec330 - 0x1ec7e8
void sub_001EC330_0x1ec330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC330_0x1ec330");
#endif

    switch (ctx->pc) {
        case 0x1ec330u: goto label_1ec330;
        case 0x1ec334u: goto label_1ec334;
        case 0x1ec338u: goto label_1ec338;
        case 0x1ec33cu: goto label_1ec33c;
        case 0x1ec340u: goto label_1ec340;
        case 0x1ec344u: goto label_1ec344;
        case 0x1ec348u: goto label_1ec348;
        case 0x1ec34cu: goto label_1ec34c;
        case 0x1ec350u: goto label_1ec350;
        case 0x1ec354u: goto label_1ec354;
        case 0x1ec358u: goto label_1ec358;
        case 0x1ec35cu: goto label_1ec35c;
        case 0x1ec360u: goto label_1ec360;
        case 0x1ec364u: goto label_1ec364;
        case 0x1ec368u: goto label_1ec368;
        case 0x1ec36cu: goto label_1ec36c;
        case 0x1ec370u: goto label_1ec370;
        case 0x1ec374u: goto label_1ec374;
        case 0x1ec378u: goto label_1ec378;
        case 0x1ec37cu: goto label_1ec37c;
        case 0x1ec380u: goto label_1ec380;
        case 0x1ec384u: goto label_1ec384;
        case 0x1ec388u: goto label_1ec388;
        case 0x1ec38cu: goto label_1ec38c;
        case 0x1ec390u: goto label_1ec390;
        case 0x1ec394u: goto label_1ec394;
        case 0x1ec398u: goto label_1ec398;
        case 0x1ec39cu: goto label_1ec39c;
        case 0x1ec3a0u: goto label_1ec3a0;
        case 0x1ec3a4u: goto label_1ec3a4;
        case 0x1ec3a8u: goto label_1ec3a8;
        case 0x1ec3acu: goto label_1ec3ac;
        case 0x1ec3b0u: goto label_1ec3b0;
        case 0x1ec3b4u: goto label_1ec3b4;
        case 0x1ec3b8u: goto label_1ec3b8;
        case 0x1ec3bcu: goto label_1ec3bc;
        case 0x1ec3c0u: goto label_1ec3c0;
        case 0x1ec3c4u: goto label_1ec3c4;
        case 0x1ec3c8u: goto label_1ec3c8;
        case 0x1ec3ccu: goto label_1ec3cc;
        case 0x1ec3d0u: goto label_1ec3d0;
        case 0x1ec3d4u: goto label_1ec3d4;
        case 0x1ec3d8u: goto label_1ec3d8;
        case 0x1ec3dcu: goto label_1ec3dc;
        case 0x1ec3e0u: goto label_1ec3e0;
        case 0x1ec3e4u: goto label_1ec3e4;
        case 0x1ec3e8u: goto label_1ec3e8;
        case 0x1ec3ecu: goto label_1ec3ec;
        case 0x1ec3f0u: goto label_1ec3f0;
        case 0x1ec3f4u: goto label_1ec3f4;
        case 0x1ec3f8u: goto label_1ec3f8;
        case 0x1ec3fcu: goto label_1ec3fc;
        case 0x1ec400u: goto label_1ec400;
        case 0x1ec404u: goto label_1ec404;
        case 0x1ec408u: goto label_1ec408;
        case 0x1ec40cu: goto label_1ec40c;
        case 0x1ec410u: goto label_1ec410;
        case 0x1ec414u: goto label_1ec414;
        case 0x1ec418u: goto label_1ec418;
        case 0x1ec41cu: goto label_1ec41c;
        case 0x1ec420u: goto label_1ec420;
        case 0x1ec424u: goto label_1ec424;
        case 0x1ec428u: goto label_1ec428;
        case 0x1ec42cu: goto label_1ec42c;
        case 0x1ec430u: goto label_1ec430;
        case 0x1ec434u: goto label_1ec434;
        case 0x1ec438u: goto label_1ec438;
        case 0x1ec43cu: goto label_1ec43c;
        case 0x1ec440u: goto label_1ec440;
        case 0x1ec444u: goto label_1ec444;
        case 0x1ec448u: goto label_1ec448;
        case 0x1ec44cu: goto label_1ec44c;
        case 0x1ec450u: goto label_1ec450;
        case 0x1ec454u: goto label_1ec454;
        case 0x1ec458u: goto label_1ec458;
        case 0x1ec45cu: goto label_1ec45c;
        case 0x1ec460u: goto label_1ec460;
        case 0x1ec464u: goto label_1ec464;
        case 0x1ec468u: goto label_1ec468;
        case 0x1ec46cu: goto label_1ec46c;
        case 0x1ec470u: goto label_1ec470;
        case 0x1ec474u: goto label_1ec474;
        case 0x1ec478u: goto label_1ec478;
        case 0x1ec47cu: goto label_1ec47c;
        case 0x1ec480u: goto label_1ec480;
        case 0x1ec484u: goto label_1ec484;
        case 0x1ec488u: goto label_1ec488;
        case 0x1ec48cu: goto label_1ec48c;
        case 0x1ec490u: goto label_1ec490;
        case 0x1ec494u: goto label_1ec494;
        case 0x1ec498u: goto label_1ec498;
        case 0x1ec49cu: goto label_1ec49c;
        case 0x1ec4a0u: goto label_1ec4a0;
        case 0x1ec4a4u: goto label_1ec4a4;
        case 0x1ec4a8u: goto label_1ec4a8;
        case 0x1ec4acu: goto label_1ec4ac;
        case 0x1ec4b0u: goto label_1ec4b0;
        case 0x1ec4b4u: goto label_1ec4b4;
        case 0x1ec4b8u: goto label_1ec4b8;
        case 0x1ec4bcu: goto label_1ec4bc;
        case 0x1ec4c0u: goto label_1ec4c0;
        case 0x1ec4c4u: goto label_1ec4c4;
        case 0x1ec4c8u: goto label_1ec4c8;
        case 0x1ec4ccu: goto label_1ec4cc;
        case 0x1ec4d0u: goto label_1ec4d0;
        case 0x1ec4d4u: goto label_1ec4d4;
        case 0x1ec4d8u: goto label_1ec4d8;
        case 0x1ec4dcu: goto label_1ec4dc;
        case 0x1ec4e0u: goto label_1ec4e0;
        case 0x1ec4e4u: goto label_1ec4e4;
        case 0x1ec4e8u: goto label_1ec4e8;
        case 0x1ec4ecu: goto label_1ec4ec;
        case 0x1ec4f0u: goto label_1ec4f0;
        case 0x1ec4f4u: goto label_1ec4f4;
        case 0x1ec4f8u: goto label_1ec4f8;
        case 0x1ec4fcu: goto label_1ec4fc;
        case 0x1ec500u: goto label_1ec500;
        case 0x1ec504u: goto label_1ec504;
        case 0x1ec508u: goto label_1ec508;
        case 0x1ec50cu: goto label_1ec50c;
        case 0x1ec510u: goto label_1ec510;
        case 0x1ec514u: goto label_1ec514;
        case 0x1ec518u: goto label_1ec518;
        case 0x1ec51cu: goto label_1ec51c;
        case 0x1ec520u: goto label_1ec520;
        case 0x1ec524u: goto label_1ec524;
        case 0x1ec528u: goto label_1ec528;
        case 0x1ec52cu: goto label_1ec52c;
        case 0x1ec530u: goto label_1ec530;
        case 0x1ec534u: goto label_1ec534;
        case 0x1ec538u: goto label_1ec538;
        case 0x1ec53cu: goto label_1ec53c;
        case 0x1ec540u: goto label_1ec540;
        case 0x1ec544u: goto label_1ec544;
        case 0x1ec548u: goto label_1ec548;
        case 0x1ec54cu: goto label_1ec54c;
        case 0x1ec550u: goto label_1ec550;
        case 0x1ec554u: goto label_1ec554;
        case 0x1ec558u: goto label_1ec558;
        case 0x1ec55cu: goto label_1ec55c;
        case 0x1ec560u: goto label_1ec560;
        case 0x1ec564u: goto label_1ec564;
        case 0x1ec568u: goto label_1ec568;
        case 0x1ec56cu: goto label_1ec56c;
        case 0x1ec570u: goto label_1ec570;
        case 0x1ec574u: goto label_1ec574;
        case 0x1ec578u: goto label_1ec578;
        case 0x1ec57cu: goto label_1ec57c;
        case 0x1ec580u: goto label_1ec580;
        case 0x1ec584u: goto label_1ec584;
        case 0x1ec588u: goto label_1ec588;
        case 0x1ec58cu: goto label_1ec58c;
        case 0x1ec590u: goto label_1ec590;
        case 0x1ec594u: goto label_1ec594;
        case 0x1ec598u: goto label_1ec598;
        case 0x1ec59cu: goto label_1ec59c;
        case 0x1ec5a0u: goto label_1ec5a0;
        case 0x1ec5a4u: goto label_1ec5a4;
        case 0x1ec5a8u: goto label_1ec5a8;
        case 0x1ec5acu: goto label_1ec5ac;
        case 0x1ec5b0u: goto label_1ec5b0;
        case 0x1ec5b4u: goto label_1ec5b4;
        case 0x1ec5b8u: goto label_1ec5b8;
        case 0x1ec5bcu: goto label_1ec5bc;
        case 0x1ec5c0u: goto label_1ec5c0;
        case 0x1ec5c4u: goto label_1ec5c4;
        case 0x1ec5c8u: goto label_1ec5c8;
        case 0x1ec5ccu: goto label_1ec5cc;
        case 0x1ec5d0u: goto label_1ec5d0;
        case 0x1ec5d4u: goto label_1ec5d4;
        case 0x1ec5d8u: goto label_1ec5d8;
        case 0x1ec5dcu: goto label_1ec5dc;
        case 0x1ec5e0u: goto label_1ec5e0;
        case 0x1ec5e4u: goto label_1ec5e4;
        case 0x1ec5e8u: goto label_1ec5e8;
        case 0x1ec5ecu: goto label_1ec5ec;
        case 0x1ec5f0u: goto label_1ec5f0;
        case 0x1ec5f4u: goto label_1ec5f4;
        case 0x1ec5f8u: goto label_1ec5f8;
        case 0x1ec5fcu: goto label_1ec5fc;
        case 0x1ec600u: goto label_1ec600;
        case 0x1ec604u: goto label_1ec604;
        case 0x1ec608u: goto label_1ec608;
        case 0x1ec60cu: goto label_1ec60c;
        case 0x1ec610u: goto label_1ec610;
        case 0x1ec614u: goto label_1ec614;
        case 0x1ec618u: goto label_1ec618;
        case 0x1ec61cu: goto label_1ec61c;
        case 0x1ec620u: goto label_1ec620;
        case 0x1ec624u: goto label_1ec624;
        case 0x1ec628u: goto label_1ec628;
        case 0x1ec62cu: goto label_1ec62c;
        case 0x1ec630u: goto label_1ec630;
        case 0x1ec634u: goto label_1ec634;
        case 0x1ec638u: goto label_1ec638;
        case 0x1ec63cu: goto label_1ec63c;
        case 0x1ec640u: goto label_1ec640;
        case 0x1ec644u: goto label_1ec644;
        case 0x1ec648u: goto label_1ec648;
        case 0x1ec64cu: goto label_1ec64c;
        case 0x1ec650u: goto label_1ec650;
        case 0x1ec654u: goto label_1ec654;
        case 0x1ec658u: goto label_1ec658;
        case 0x1ec65cu: goto label_1ec65c;
        case 0x1ec660u: goto label_1ec660;
        case 0x1ec664u: goto label_1ec664;
        case 0x1ec668u: goto label_1ec668;
        case 0x1ec66cu: goto label_1ec66c;
        case 0x1ec670u: goto label_1ec670;
        case 0x1ec674u: goto label_1ec674;
        case 0x1ec678u: goto label_1ec678;
        case 0x1ec67cu: goto label_1ec67c;
        case 0x1ec680u: goto label_1ec680;
        case 0x1ec684u: goto label_1ec684;
        case 0x1ec688u: goto label_1ec688;
        case 0x1ec68cu: goto label_1ec68c;
        case 0x1ec690u: goto label_1ec690;
        case 0x1ec694u: goto label_1ec694;
        case 0x1ec698u: goto label_1ec698;
        case 0x1ec69cu: goto label_1ec69c;
        case 0x1ec6a0u: goto label_1ec6a0;
        case 0x1ec6a4u: goto label_1ec6a4;
        case 0x1ec6a8u: goto label_1ec6a8;
        case 0x1ec6acu: goto label_1ec6ac;
        case 0x1ec6b0u: goto label_1ec6b0;
        case 0x1ec6b4u: goto label_1ec6b4;
        case 0x1ec6b8u: goto label_1ec6b8;
        case 0x1ec6bcu: goto label_1ec6bc;
        case 0x1ec6c0u: goto label_1ec6c0;
        case 0x1ec6c4u: goto label_1ec6c4;
        case 0x1ec6c8u: goto label_1ec6c8;
        case 0x1ec6ccu: goto label_1ec6cc;
        case 0x1ec6d0u: goto label_1ec6d0;
        case 0x1ec6d4u: goto label_1ec6d4;
        case 0x1ec6d8u: goto label_1ec6d8;
        case 0x1ec6dcu: goto label_1ec6dc;
        case 0x1ec6e0u: goto label_1ec6e0;
        case 0x1ec6e4u: goto label_1ec6e4;
        case 0x1ec6e8u: goto label_1ec6e8;
        case 0x1ec6ecu: goto label_1ec6ec;
        case 0x1ec6f0u: goto label_1ec6f0;
        case 0x1ec6f4u: goto label_1ec6f4;
        case 0x1ec6f8u: goto label_1ec6f8;
        case 0x1ec6fcu: goto label_1ec6fc;
        case 0x1ec700u: goto label_1ec700;
        case 0x1ec704u: goto label_1ec704;
        case 0x1ec708u: goto label_1ec708;
        case 0x1ec70cu: goto label_1ec70c;
        case 0x1ec710u: goto label_1ec710;
        case 0x1ec714u: goto label_1ec714;
        case 0x1ec718u: goto label_1ec718;
        case 0x1ec71cu: goto label_1ec71c;
        case 0x1ec720u: goto label_1ec720;
        case 0x1ec724u: goto label_1ec724;
        case 0x1ec728u: goto label_1ec728;
        case 0x1ec72cu: goto label_1ec72c;
        case 0x1ec730u: goto label_1ec730;
        case 0x1ec734u: goto label_1ec734;
        case 0x1ec738u: goto label_1ec738;
        case 0x1ec73cu: goto label_1ec73c;
        case 0x1ec740u: goto label_1ec740;
        case 0x1ec744u: goto label_1ec744;
        case 0x1ec748u: goto label_1ec748;
        case 0x1ec74cu: goto label_1ec74c;
        case 0x1ec750u: goto label_1ec750;
        case 0x1ec754u: goto label_1ec754;
        case 0x1ec758u: goto label_1ec758;
        case 0x1ec75cu: goto label_1ec75c;
        case 0x1ec760u: goto label_1ec760;
        case 0x1ec764u: goto label_1ec764;
        case 0x1ec768u: goto label_1ec768;
        case 0x1ec76cu: goto label_1ec76c;
        case 0x1ec770u: goto label_1ec770;
        case 0x1ec774u: goto label_1ec774;
        case 0x1ec778u: goto label_1ec778;
        case 0x1ec77cu: goto label_1ec77c;
        case 0x1ec780u: goto label_1ec780;
        case 0x1ec784u: goto label_1ec784;
        case 0x1ec788u: goto label_1ec788;
        case 0x1ec78cu: goto label_1ec78c;
        case 0x1ec790u: goto label_1ec790;
        case 0x1ec794u: goto label_1ec794;
        case 0x1ec798u: goto label_1ec798;
        case 0x1ec79cu: goto label_1ec79c;
        case 0x1ec7a0u: goto label_1ec7a0;
        case 0x1ec7a4u: goto label_1ec7a4;
        case 0x1ec7a8u: goto label_1ec7a8;
        case 0x1ec7acu: goto label_1ec7ac;
        case 0x1ec7b0u: goto label_1ec7b0;
        case 0x1ec7b4u: goto label_1ec7b4;
        case 0x1ec7b8u: goto label_1ec7b8;
        case 0x1ec7bcu: goto label_1ec7bc;
        case 0x1ec7c0u: goto label_1ec7c0;
        case 0x1ec7c4u: goto label_1ec7c4;
        case 0x1ec7c8u: goto label_1ec7c8;
        case 0x1ec7ccu: goto label_1ec7cc;
        case 0x1ec7d0u: goto label_1ec7d0;
        case 0x1ec7d4u: goto label_1ec7d4;
        case 0x1ec7d8u: goto label_1ec7d8;
        case 0x1ec7dcu: goto label_1ec7dc;
        case 0x1ec7e0u: goto label_1ec7e0;
        case 0x1ec7e4u: goto label_1ec7e4;
        default: break;
    }

    ctx->pc = 0x1ec330u;

label_1ec330:
    // 0x1ec330: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ec330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1ec334:
    // 0x1ec334: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x1ec334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_1ec338:
    // 0x1ec338: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1ec338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_1ec33c:
    // 0x1ec33c: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x1ec33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_1ec340:
    // 0x1ec340: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x1ec340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1ec344:
    // 0x1ec344: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1ec344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_1ec348:
    // 0x1ec348: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1ec348u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ec34c:
    // 0x1ec34c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1ec34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_1ec350:
    // 0x1ec350: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1ec350u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1ec354:
    // 0x1ec354: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1ec354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_1ec358:
    // 0x1ec358: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x1ec358u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1ec35c:
    // 0x1ec35c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x1ec35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_1ec360:
    // 0x1ec360: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x1ec360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_1ec364:
    // 0x1ec364: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x1ec364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_1ec368:
    // 0x1ec368: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1ec368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_1ec36c:
    // 0x1ec36c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1ec36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_1ec370:
    // 0x1ec370: 0x8d6f0010  lw          $t7, 0x10($t3)
    ctx->pc = 0x1ec370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
label_1ec374:
    // 0x1ec374: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x1ec374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
label_1ec378:
    // 0x1ec378: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1ec378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_1ec37c:
    // 0x1ec37c: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x1ec37cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_1ec380:
    // 0x1ec380: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1ec384:
    if (ctx->pc == 0x1EC384u) {
        ctx->pc = 0x1EC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC380u;
        // 0x1ec384: 0xafa9002c  sw          $t1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC388u;
        goto label_1ec388;
    }
    ctx->pc = 0x1EC380u;
    {
        const bool branch_taken_0x1ec380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC380u;
        // 0x1ec384: 0xafa9002c  sw          $t1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec380) {
            ctx->pc = 0x1EC390u;
            goto label_1ec390;
        }
    }
    ctx->pc = 0x1EC388u;
label_1ec388:
    // 0x1ec388: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1ec388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1ec38c:
    // 0x1ec38c: 0xad6f0010  sw          $t7, 0x10($t3)
    ctx->pc = 0x1ec38cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 15));
label_1ec390:
    // 0x1ec390: 0x17d70113  bne         $fp, $s7, . + 4 + (0x113 << 2)
label_1ec394:
    if (ctx->pc == 0x1EC394u) {
        ctx->pc = 0x1EC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC390u;
        // 0x1ec394: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC398u;
        goto label_1ec398;
    }
    ctx->pc = 0x1EC390u;
    {
        const bool branch_taken_0x1ec390 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 23));
        ctx->pc = 0x1EC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC390u;
        // 0x1ec394: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec390) {
            ctx->pc = 0x1EC7E0u;
            goto label_1ec7e0;
        }
    }
    ctx->pc = 0x1EC398u;
label_1ec398:
    // 0x1ec398: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1ec398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1ec39c:
    // 0x1ec39c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1ec39cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1ec3a0:
    // 0x1ec3a0: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x1ec3a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1ec3a4:
    // 0x1ec3a4: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1ec3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1ec3a8:
    // 0x1ec3a8: 0x15cf0011  bne         $t6, $t7, . + 4 + (0x11 << 2)
label_1ec3ac:
    if (ctx->pc == 0x1EC3ACu) {
        ctx->pc = 0x1EC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3A8u;
        // 0x1ec3ac: 0x8fad0028  lw          $t5, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC3B0u;
        goto label_1ec3b0;
    }
    ctx->pc = 0x1EC3A8u;
    {
        const bool branch_taken_0x1ec3a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3A8u;
        // 0x1ec3ac: 0x8fad0028  lw          $t5, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec3a8) {
            ctx->pc = 0x1EC3F0u;
            goto label_1ec3f0;
        }
    }
    ctx->pc = 0x1EC3B0u;
label_1ec3b0:
    // 0x1ec3b0: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x1ec3b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1ec3b4:
    // 0x1ec3b4: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x1ec3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
label_1ec3b8:
    // 0x1ec3b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ec3b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ec3bc:
    // 0x1ec3bc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1ec3bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ec3c0:
    // 0x1ec3c0: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x1ec3c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1ec3c4:
    // 0x1ec3c4: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1ec3c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1ec3c8:
    // 0x1ec3c8: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x1ec3c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1ec3cc:
    // 0x1ec3cc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x1ec3ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1ec3d0:
    // 0x1ec3d0: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x1ec3d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_1ec3d4:
    // 0x1ec3d4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1ec3d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1ec3d8:
    // 0x1ec3d8: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x1ec3d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1ec3dc:
    // 0x1ec3dc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1ec3dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1ec3e0:
    // 0x1ec3e0: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1ec3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_1ec3e4:
    // 0x1ec3e4: 0x3e00008  jr          $ra
label_1ec3e8:
    if (ctx->pc == 0x1EC3E8u) {
        ctx->pc = 0x1EC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3E4u;
        // 0x1ec3e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC3ECu;
        goto label_1ec3ec;
    }
    ctx->pc = 0x1EC3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3E4u;
        // 0x1ec3e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC3ECu;
label_1ec3ec:
    // 0x1ec3ec: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x1ec3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec3f0:
    // 0x1ec3f0: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1ec3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1ec3f4:
    // 0x1ec3f4: 0x15cf0012  bne         $t6, $t7, . + 4 + (0x12 << 2)
label_1ec3f8:
    if (ctx->pc == 0x1EC3F8u) {
        ctx->pc = 0x1EC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3F4u;
        // 0x1ec3f8: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC3FCu;
        goto label_1ec3fc;
    }
    ctx->pc = 0x1EC3F4u;
    {
        const bool branch_taken_0x1ec3f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3F4u;
        // 0x1ec3f8: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec3f4) {
            ctx->pc = 0x1EC440u;
            goto label_1ec440;
        }
    }
    ctx->pc = 0x1EC3FCu;
label_1ec3fc:
    // 0x1ec3fc: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x1ec3fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1ec400:
    // 0x1ec400: 0xae3e0000  sw          $fp, 0x0($s1)
    ctx->pc = 0x1ec400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 30));
label_1ec404:
    // 0x1ec404: 0x6c00008  bltz        $s6, . + 4 + (0x8 << 2)
label_1ec408:
    if (ctx->pc == 0x1EC408u) {
        ctx->pc = 0x1EC408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC404u;
        // 0x1ec408: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC40Cu;
        goto label_1ec40c;
    }
    ctx->pc = 0x1EC404u;
    {
        const bool branch_taken_0x1ec404 = (GPR_S64(ctx, 22) < 0);
        ctx->pc = 0x1EC408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC404u;
        // 0x1ec408: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec404) {
            ctx->pc = 0x1EC428u;
            goto label_1ec428;
        }
    }
    ctx->pc = 0x1EC40Cu;
label_1ec40c:
    // 0x1ec40c: 0x3d67821  addu        $t7, $fp, $s6
    ctx->pc = 0x1ec40cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
label_1ec410:
    // 0x1ec410: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1ec410u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ec414:
    // 0x1ec414: 0x1f77826  xor         $t7, $t7, $s7
    ctx->pc = 0x1ec414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 23));
label_1ec418:
    // 0x1ec418: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1ec418u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec41c:
    // 0x1ec41c: 0x1af700b  movn        $t6, $t5, $t7
    ctx->pc = 0x1ec41cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
label_1ec420:
    // 0x1ec420: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_1ec424:
    if (ctx->pc == 0x1EC424u) {
        ctx->pc = 0x1EC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC420u;
        // 0x1ec424: 0xae2e000c  sw          $t6, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC428u;
        goto label_1ec428;
    }
    ctx->pc = 0x1EC420u;
    {
        const bool branch_taken_0x1ec420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC420u;
        // 0x1ec424: 0xae2e000c  sw          $t6, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec420) {
            ctx->pc = 0x1EC3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3b8;
        }
    }
    ctx->pc = 0x1EC428u;
label_1ec428:
    // 0x1ec428: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ec428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1ec42c:
    // 0x1ec42c: 0x16cfffe3  bne         $s6, $t7, . + 4 + (-0x1D << 2)
label_1ec430:
    if (ctx->pc == 0x1EC430u) {
        ctx->pc = 0x1EC430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC42Cu;
        // 0x1ec430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC434u;
        goto label_1ec434;
    }
    ctx->pc = 0x1EC42Cu;
    {
        const bool branch_taken_0x1ec42c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC42Cu;
        // 0x1ec430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec42c) {
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC434u;
label_1ec434:
    // 0x1ec434: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ec434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec438:
    // 0x1ec438: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1ec43c:
    if (ctx->pc == 0x1EC43Cu) {
        ctx->pc = 0x1EC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC438u;
        // 0x1ec43c: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC440u;
        goto label_1ec440;
    }
    ctx->pc = 0x1EC438u;
    {
        const bool branch_taken_0x1ec438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC438u;
        // 0x1ec43c: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec438) {
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC440u;
label_1ec440:
    // 0x1ec440: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ec440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_1ec444:
    // 0x1ec444: 0x8df3000c  lw          $s3, 0xC($t7)
    ctx->pc = 0x1ec444u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1ec448:
    // 0x1ec448: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ec448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ec44c:
    // 0x1ec44c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1ec44cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_1ec450:
    // 0x1ec450: 0x126f0055  beq         $s3, $t7, . + 4 + (0x55 << 2)
label_1ec454:
    if (ctx->pc == 0x1EC454u) {
        ctx->pc = 0x1EC454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC450u;
        // 0x1ec454: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC458u;
        goto label_1ec458;
    }
    ctx->pc = 0x1EC450u;
    {
        const bool branch_taken_0x1ec450 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC450u;
        // 0x1ec454: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec450) {
            ctx->pc = 0x1EC5A8u;
            goto label_1ec5a8;
        }
    }
    ctx->pc = 0x1EC458u;
label_1ec458:
    // 0x1ec458: 0x137900  sll         $t7, $s3, 4
    ctx->pc = 0x1ec458u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_1ec45c:
    // 0x1ec45c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1ec45cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1ec460:
    // 0x1ec460: 0x25f50010  addiu       $s5, $t7, 0x10
    ctx->pc = 0x1ec460u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1ec464:
    // 0x1ec464: 0x8eae0008  lw          $t6, 0x8($s5)
    ctx->pc = 0x1ec464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1ec468:
    // 0x1ec468: 0xdead0008  ld          $t5, 0x8($s5)
    ctx->pc = 0x1ec468u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 21), 8)));
label_1ec46c:
    // 0x1ec46c: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x1ec46cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1ec470:
    // 0x1ec470: 0xe4203  sra         $t0, $t6, 8
    ctx->pc = 0x1ec470u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 14), 8));
label_1ec474:
    // 0x1ec474: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x1ec474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_1ec478:
    // 0x1ec478: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x1ec478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1ec47c:
    // 0x1ec47c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ec47cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1ec480:
    // 0x1ec480: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ec480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1ec484:
    // 0x1ec484: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ec484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1ec488:
    // 0x1ec488: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1ec488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1ec48c:
    // 0x1ec48c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ec48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1ec490:
    // 0x1ec490: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ec490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1ec494:
    // 0x1ec494: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1ec498:
    if (ctx->pc == 0x1EC498u) {
        ctx->pc = 0x1EC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC494u;
        // 0x1ec498: 0xafac0010  sw          $t4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC49Cu;
        goto label_1ec49c;
    }
    ctx->pc = 0x1EC494u;
    {
        const bool branch_taken_0x1ec494 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC494u;
        // 0x1ec498: 0xafac0010  sw          $t4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec494) {
            ctx->pc = 0x1EC4A8u;
            goto label_1ec4a8;
        }
    }
    ctx->pc = 0x1EC49Cu;
label_1ec49c:
    // 0x1ec49c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ec49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ec4a0:
    // 0x1ec4a0: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x1ec4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
label_1ec4a4:
    // 0x1ec4a4: 0x8de80000  lw          $t0, 0x0($t7)
    ctx->pc = 0x1ec4a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ec4a8:
    // 0x1ec4a8: 0xd7ff8  dsll        $t7, $t5, 31
    ctx->pc = 0x1ec4a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << 31);
label_1ec4ac:
    // 0x1ec4ac: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1ec4acu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1ec4b0:
    // 0x1ec4b0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ec4b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ec4b4:
    // 0x1ec4b4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ec4b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1ec4b8:
    // 0x1ec4b8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ec4bc:
    if (ctx->pc == 0x1EC4BCu) {
        ctx->pc = 0x1EC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4B8u;
        // 0x1ec4bc: 0x3c84021  addu        $t0, $fp, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC4C0u;
        goto label_1ec4c0;
    }
    ctx->pc = 0x1EC4B8u;
    {
        const bool branch_taken_0x1ec4b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4B8u;
        // 0x1ec4bc: 0x3c84021  addu        $t0, $fp, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec4b8) {
            ctx->pc = 0x1EC4DCu;
            goto label_1ec4dc;
        }
    }
    ctx->pc = 0x1EC4C0u;
label_1ec4c0:
    // 0x1ec4c0: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ec4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1ec4c4:
    // 0x1ec4c4: 0x16cf0004  bne         $s6, $t7, . + 4 + (0x4 << 2)
label_1ec4c8:
    if (ctx->pc == 0x1EC4C8u) {
        ctx->pc = 0x1EC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4C4u;
        // 0x1ec4c8: 0x240ffffd  addiu       $t7, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC4CCu;
        goto label_1ec4cc;
    }
    ctx->pc = 0x1EC4C4u;
    {
        const bool branch_taken_0x1ec4c4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4C4u;
        // 0x1ec4c8: 0x240ffffd  addiu       $t7, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec4c4) {
            ctx->pc = 0x1EC4D8u;
            goto label_1ec4d8;
        }
    }
    ctx->pc = 0x1EC4CCu;
label_1ec4cc:
    // 0x1ec4cc: 0x318f0003  andi        $t7, $t4, 0x3
    ctx->pc = 0x1ec4ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)3);
label_1ec4d0:
    // 0x1ec4d0: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
label_1ec4d4:
    if (ctx->pc == 0x1EC4D4u) {
        ctx->pc = 0x1EC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4D0u;
        // 0x1ec4d4: 0x240ffffd  addiu       $t7, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC4D8u;
        goto label_1ec4d8;
    }
    ctx->pc = 0x1EC4D0u;
    {
        const bool branch_taken_0x1ec4d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4D0u;
        // 0x1ec4d4: 0x240ffffd  addiu       $t7, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec4d0) {
            ctx->pc = 0x1EC598u;
            goto label_1ec598;
        }
    }
    ctx->pc = 0x1EC4D8u;
label_1ec4d8:
    // 0x1ec4d8: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1ec4d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
label_1ec4dc:
    // 0x1ec4dc: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ec4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1ec4e0:
    // 0x1ec4e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ec4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ec4e4:
    // 0x1ec4e4: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1ec4e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec4e8:
    // 0x1ec4e8: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1ec4e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ec4ec:
    // 0x1ec4ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1ec4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ec4f0:
    // 0x1ec4f0: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x1ec4f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ec4f4:
    // 0x1ec4f4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x1ec4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ec4f8:
    // 0x1ec4f8: 0x40f809  jalr        $v0
label_1ec4fc:
    if (ctx->pc == 0x1EC4FCu) {
        ctx->pc = 0x1EC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4F8u;
        // 0x1ec4fc: 0x8fa9002c  lw          $t1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC500u;
        goto label_1ec500;
    }
    ctx->pc = 0x1EC4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC500u);
        ctx->pc = 0x1EC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4F8u;
        // 0x1ec4fc: 0x8fa9002c  lw          $t1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC4F8u, 0x1EC500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC500u;
label_1ec500:
    // 0x1ec500: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1ec500u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1ec504:
    // 0x1ec504: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x1ec504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1ec508:
    // 0x1ec508: 0x8fb0000c  lw          $s0, 0xC($sp)
    ctx->pc = 0x1ec508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ec50c:
    // 0x1ec50c: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1ec50cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1ec510:
    // 0x1ec510: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1ec510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ec514:
    // 0x1ec514: 0x120f0004  beq         $s0, $t7, . + 4 + (0x4 << 2)
label_1ec518:
    if (ctx->pc == 0x1EC518u) {
        ctx->pc = 0x1EC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC514u;
        // 0x1ec518: 0xae2d0008  sw          $t5, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC51Cu;
        goto label_1ec51c;
    }
    ctx->pc = 0x1EC514u;
    {
        const bool branch_taken_0x1ec514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC514u;
        // 0x1ec518: 0xae2d0008  sw          $t5, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec514) {
            ctx->pc = 0x1EC528u;
            goto label_1ec528;
        }
    }
    ctx->pc = 0x1EC51Cu;
label_1ec51c:
    // 0x1ec51c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1ec51cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ec520:
    // 0x1ec520: 0x160f0007  bne         $s0, $t7, . + 4 + (0x7 << 2)
label_1ec524:
    if (ctx->pc == 0x1EC524u) {
        ctx->pc = 0x1EC524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC520u;
        // 0x1ec524: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC528u;
        goto label_1ec528;
    }
    ctx->pc = 0x1EC520u;
    {
        const bool branch_taken_0x1ec520 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC520u;
        // 0x1ec524: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec520) {
            ctx->pc = 0x1EC540u;
            goto label_1ec540;
        }
    }
    ctx->pc = 0x1EC528u;
label_1ec528:
    // 0x1ec528: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1ec528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec52c:
    // 0x1ec52c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1ec52cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ec530:
    // 0x1ec530: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x1ec530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_1ec534:
    // 0x1ec534: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ec534u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1ec538:
    // 0x1ec538: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
label_1ec53c:
    if (ctx->pc == 0x1EC53Cu) {
        ctx->pc = 0x1EC53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC538u;
        // 0x1ec53c: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC540u;
        goto label_1ec540;
    }
    ctx->pc = 0x1EC538u;
    {
        const bool branch_taken_0x1ec538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC538u;
        // 0x1ec53c: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec538) {
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC540u;
label_1ec540:
    // 0x1ec540: 0x15e000a3  bnez        $t7, . + 4 + (0xA3 << 2)
label_1ec544:
    if (ctx->pc == 0x1EC544u) {
        ctx->pc = 0x1EC544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC540u;
        // 0x1ec544: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC548u;
        goto label_1ec548;
    }
    ctx->pc = 0x1EC540u;
    {
        const bool branch_taken_0x1ec540 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC540u;
        // 0x1ec544: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec540) {
            ctx->pc = 0x1EC7D0u;
            goto label_1ec7d0;
        }
    }
    ctx->pc = 0x1EC548u;
label_1ec548:
    // 0x1ec548: 0x14c00019  bnez        $a2, . + 4 + (0x19 << 2)
label_1ec54c:
    if (ctx->pc == 0x1EC54Cu) {
        ctx->pc = 0x1EC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC548u;
        // 0x1ec54c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC550u;
        goto label_1ec550;
    }
    ctx->pc = 0x1EC548u;
    {
        const bool branch_taken_0x1ec548 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC548u;
        // 0x1ec54c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec548) {
            ctx->pc = 0x1EC5B0u;
            goto label_1ec5b0;
        }
    }
    ctx->pc = 0x1EC550u;
label_1ec550:
    // 0x1ec550: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1ec550u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ec554:
    // 0x1ec554: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1ec554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ec558:
    // 0x1ec558: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1ec558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_1ec55c:
    // 0x1ec55c: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x1ec55cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_1ec560:
    // 0x1ec560: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
label_1ec564:
    if (ctx->pc == 0x1EC564u) {
        ctx->pc = 0x1EC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC560u;
        // 0x1ec564: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC568u;
        goto label_1ec568;
    }
    ctx->pc = 0x1EC560u;
    {
        const bool branch_taken_0x1ec560 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC560u;
        // 0x1ec564: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec560) {
            ctx->pc = 0x1EC588u;
            goto label_1ec588;
        }
    }
    ctx->pc = 0x1EC568u;
label_1ec568:
    // 0x1ec568: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_1ec56c:
    if (ctx->pc == 0x1EC56Cu) {
        ctx->pc = 0x1EC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC568u;
        // 0x1ec56c: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC570u;
        goto label_1ec570;
    }
    ctx->pc = 0x1EC568u;
    {
        const bool branch_taken_0x1ec568 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC568u;
        // 0x1ec56c: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec568) {
            ctx->pc = 0x1EC588u;
            goto label_1ec588;
        }
    }
    ctx->pc = 0x1EC570u;
label_1ec570:
    // 0x1ec570: 0x91af0008  lbu         $t7, 0x8($t5)
    ctx->pc = 0x1ec570u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
label_1ec574:
    // 0x1ec574: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec574u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec578:
    // 0x1ec578: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ec578u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ec57c:
    // 0x1ec57c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ec57cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1ec580:
    // 0x1ec580: 0x55e0ff8f  bnel        $t7, $zero, . + 4 + (-0x71 << 2)
label_1ec584:
    if (ctx->pc == 0x1EC584u) {
        ctx->pc = 0x1EC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC580u;
        // 0x1ec584: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC588u;
        goto label_1ec588;
    }
    ctx->pc = 0x1EC580u;
    {
        const bool branch_taken_0x1ec580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec580) {
            ctx->pc = 0x1EC584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC580u;
            // 0x1ec584: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3c0;
        }
    }
    ctx->pc = 0x1EC588u;
label_1ec588:
    // 0x1ec588: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1ec588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1ec58c:
    // 0x1ec58c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1ec58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1ec590:
    // 0x1ec590: 0x51cfff8a  beql        $t6, $t7, . + 4 + (-0x76 << 2)
label_1ec594:
    if (ctx->pc == 0x1EC594u) {
        ctx->pc = 0x1EC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC590u;
        // 0x1ec594: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC598u;
        goto label_1ec598;
    }
    ctx->pc = 0x1EC590u;
    {
        const bool branch_taken_0x1ec590 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ec590) {
            ctx->pc = 0x1EC594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC590u;
            // 0x1ec594: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC598u;
label_1ec598:
    // 0x1ec598: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1ec598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_1ec59c:
    // 0x1ec59c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ec59cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ec5a0:
    // 0x1ec5a0: 0x166fffb0  bne         $s3, $t7, . + 4 + (-0x50 << 2)
label_1ec5a4:
    if (ctx->pc == 0x1EC5A4u) {
        ctx->pc = 0x1EC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5A0u;
        // 0x1ec5a4: 0x26b5fff0  addiu       $s5, $s5, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5A8u;
        goto label_1ec5a8;
    }
    ctx->pc = 0x1EC5A0u;
    {
        const bool branch_taken_0x1ec5a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5A0u;
        // 0x1ec5a4: 0x26b5fff0  addiu       $s5, $s5, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5a0) {
            ctx->pc = 0x1EC464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec464;
        }
    }
    ctx->pc = 0x1EC5A8u;
label_1ec5a8:
    // 0x1ec5a8: 0x1000ff84  b           . + 4 + (-0x7C << 2)
label_1ec5ac:
    if (ctx->pc == 0x1EC5ACu) {
        ctx->pc = 0x1EC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5A8u;
        // 0x1ec5ac: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5B0u;
        goto label_1ec5b0;
    }
    ctx->pc = 0x1EC5A8u;
    {
        const bool branch_taken_0x1ec5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5A8u;
        // 0x1ec5ac: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5a8) {
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC5B0u;
label_1ec5b0:
    // 0x1ec5b0: 0x14cf0005  bne         $a2, $t7, . + 4 + (0x5 << 2)
label_1ec5b4:
    if (ctx->pc == 0x1EC5B4u) {
        ctx->pc = 0x1EC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5B0u;
        // 0x1ec5b4: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5B8u;
        goto label_1ec5b8;
    }
    ctx->pc = 0x1EC5B0u;
    {
        const bool branch_taken_0x1ec5b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5B0u;
        // 0x1ec5b4: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5b0) {
            ctx->pc = 0x1EC5C8u;
            goto label_1ec5c8;
        }
    }
    ctx->pc = 0x1EC5B8u;
label_1ec5b8:
    // 0x1ec5b8: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1ec5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1ec5bc:
    // 0x1ec5bc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1ec5bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1ec5c0:
    // 0x1ec5c0: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_1ec5c4:
    if (ctx->pc == 0x1EC5C4u) {
        ctx->pc = 0x1EC5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5C0u;
        // 0x1ec5c4: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5C8u;
        goto label_1ec5c8;
    }
    ctx->pc = 0x1EC5C0u;
    {
        const bool branch_taken_0x1ec5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5C0u;
        // 0x1ec5c4: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5c0) {
            ctx->pc = 0x1EC588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec588;
        }
    }
    ctx->pc = 0x1EC5C8u;
label_1ec5c8:
    // 0x1ec5c8: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
label_1ec5cc:
    if (ctx->pc == 0x1EC5CCu) {
        ctx->pc = 0x1EC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5C8u;
        // 0x1ec5cc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5D0u;
        goto label_1ec5d0;
    }
    ctx->pc = 0x1EC5C8u;
    {
        const bool branch_taken_0x1ec5c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5C8u;
        // 0x1ec5cc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5c8) {
            ctx->pc = 0x1EC5DCu;
            goto label_1ec5dc;
        }
    }
    ctx->pc = 0x1EC5D0u;
label_1ec5d0:
    // 0x1ec5d0: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1ec5d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1ec5d4:
    // 0x1ec5d4: 0x11c0ffec  beqz        $t6, . + 4 + (-0x14 << 2)
label_1ec5d8:
    if (ctx->pc == 0x1EC5D8u) {
        ctx->pc = 0x1EC5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5D4u;
        // 0x1ec5d8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5DCu;
        goto label_1ec5dc;
    }
    ctx->pc = 0x1EC5D4u;
    {
        const bool branch_taken_0x1ec5d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5D4u;
        // 0x1ec5d8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5d4) {
            ctx->pc = 0x1EC588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec588;
        }
    }
    ctx->pc = 0x1EC5DCu;
label_1ec5dc:
    // 0x1ec5dc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1ec5e0:
    if (ctx->pc == 0x1EC5E0u) {
        ctx->pc = 0x1EC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5DCu;
        // 0x1ec5e0: 0x8e2e0008  lw          $t6, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC5E4u;
        goto label_1ec5e4;
    }
    ctx->pc = 0x1EC5DCu;
    {
        const bool branch_taken_0x1ec5dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5DCu;
        // 0x1ec5e0: 0x8e2e0008  lw          $t6, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5dc) {
            ctx->pc = 0x1EC5ECu;
            goto label_1ec5ec;
        }
    }
    ctx->pc = 0x1EC5E4u;
label_1ec5e4:
    // 0x1ec5e4: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
label_1ec5e8:
    if (ctx->pc == 0x1EC5E8u) {
        ctx->pc = 0x1EC5ECu;
        goto label_1ec5ec;
    }
    ctx->pc = 0x1EC5E4u;
    {
        const bool branch_taken_0x1ec5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec5e4) {
            ctx->pc = 0x1EC58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec58c;
        }
    }
    ctx->pc = 0x1EC5ECu;
label_1ec5ec:
    // 0x1ec5ec: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1ec5ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec5f0:
    // 0x1ec5f0: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x1ec5f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec5f4:
    // 0x1ec5f4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec5f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec5f8:
    // 0x1ec5f8: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
label_1ec5fc:
    if (ctx->pc == 0x1EC5FCu) {
        ctx->pc = 0x1EC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5F8u;
        // 0x1ec5fc: 0x8e32000c  lw          $s2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC600u;
        goto label_1ec600;
    }
    ctx->pc = 0x1EC5F8u;
    {
        const bool branch_taken_0x1ec5f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5F8u;
        // 0x1ec5fc: 0x8e32000c  lw          $s2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5f8) {
            ctx->pc = 0x1EC6C0u;
            goto label_1ec6c0;
        }
    }
    ctx->pc = 0x1EC600u;
label_1ec600:
    // 0x1ec600: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1ec600u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_1ec604:
    // 0x1ec604: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1ec608:
    if (ctx->pc == 0x1EC608u) {
        ctx->pc = 0x1EC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC604u;
        // 0x1ec608: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC60Cu;
        goto label_1ec60c;
    }
    ctx->pc = 0x1EC604u;
    {
        const bool branch_taken_0x1ec604 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC604u;
        // 0x1ec608: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec604) {
            ctx->pc = 0x1EC61Cu;
            goto label_1ec61c;
        }
    }
    ctx->pc = 0x1EC60Cu;
label_1ec60c:
    // 0x1ec60c: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1ec60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1ec610:
    // 0x1ec610: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1ec610u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_1ec614:
    // 0x1ec614: 0x15e0002a  bnez        $t7, . + 4 + (0x2A << 2)
label_1ec618:
    if (ctx->pc == 0x1EC618u) {
        ctx->pc = 0x1EC618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC614u;
        // 0x1ec618: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC61Cu;
        goto label_1ec61c;
    }
    ctx->pc = 0x1EC614u;
    {
        const bool branch_taken_0x1ec614 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC614u;
        // 0x1ec618: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec614) {
            ctx->pc = 0x1EC6C0u;
            goto label_1ec6c0;
        }
    }
    ctx->pc = 0x1EC61Cu;
label_1ec61c:
    // 0x1ec61c: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
label_1ec620:
    if (ctx->pc == 0x1EC620u) {
        ctx->pc = 0x1EC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC61Cu;
        // 0x1ec620: 0x1f2900a  movz        $s2, $t7, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC624u;
        goto label_1ec624;
    }
    ctx->pc = 0x1EC61Cu;
    {
        const bool branch_taken_0x1ec61c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC61Cu;
        // 0x1ec620: 0x1f2900a  movz        $s2, $t7, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec61c) {
            ctx->pc = 0x1EC628u;
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC624u;
label_1ec624:
    // 0x1ec624: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ec624u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec628:
    // 0x1ec628: 0x2927826  xor         $t7, $s4, $s2
    ctx->pc = 0x1ec628u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 18));
label_1ec62c:
    // 0x1ec62c: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x1ec62cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec630:
    // 0x1ec630: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec630u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec634:
    // 0x1ec634: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_1ec638:
    if (ctx->pc == 0x1EC638u) {
        ctx->pc = 0x1EC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC634u;
        // 0x1ec638: 0x2a8f0004  slti        $t7, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC63Cu;
        goto label_1ec63c;
    }
    ctx->pc = 0x1EC634u;
    {
        const bool branch_taken_0x1ec634 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC634u;
        // 0x1ec638: 0x2a8f0004  slti        $t7, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec634) {
            ctx->pc = 0x1EC688u;
            goto label_1ec688;
        }
    }
    ctx->pc = 0x1EC63Cu;
label_1ec63c:
    // 0x1ec63c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec63cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec640:
    // 0x1ec640: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_1ec644:
    if (ctx->pc == 0x1EC644u) {
        ctx->pc = 0x1EC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC640u;
        // 0x1ec644: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC648u;
        goto label_1ec648;
    }
    ctx->pc = 0x1EC640u;
    {
        const bool branch_taken_0x1ec640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC640u;
        // 0x1ec644: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec640) {
            ctx->pc = 0x1EC65Cu;
            goto label_1ec65c;
        }
    }
    ctx->pc = 0x1EC648u;
label_1ec648:
    // 0x1ec648: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x1ec648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ec64c:
    // 0x1ec64c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1ec64cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ec650:
    // 0x1ec650: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ec650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_1ec654:
    // 0x1ec654: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ec654u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1ec658:
    // 0x1ec658: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x1ec658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
label_1ec65c:
    // 0x1ec65c: 0x127843  sra         $t7, $s2, 1
    ctx->pc = 0x1ec65cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 18), 1));
label_1ec660:
    // 0x1ec660: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x1ec660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
label_1ec664:
    // 0x1ec664: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1ec664u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1ec668:
    // 0x1ec668: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1ec668u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1ec66c:
    // 0x1ec66c: 0x15e0ff53  bnez        $t7, . + 4 + (-0xAD << 2)
label_1ec670:
    if (ctx->pc == 0x1EC670u) {
        ctx->pc = 0x1EC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC66Cu;
        // 0x1ec670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC674u;
        goto label_1ec674;
    }
    ctx->pc = 0x1EC66Cu;
    {
        const bool branch_taken_0x1ec66c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC66Cu;
        // 0x1ec670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec66c) {
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC674u;
label_1ec674:
    // 0x1ec674: 0x324f0001  andi        $t7, $s2, 0x1
    ctx->pc = 0x1ec674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_1ec678:
    // 0x1ec678: 0x51e0ff51  beql        $t7, $zero, . + 4 + (-0xAF << 2)
label_1ec67c:
    if (ctx->pc == 0x1EC67Cu) {
        ctx->pc = 0x1EC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC678u;
        // 0x1ec67c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC680u;
        goto label_1ec680;
    }
    ctx->pc = 0x1EC678u;
    {
        const bool branch_taken_0x1ec678 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec678) {
            ctx->pc = 0x1EC67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC678u;
            // 0x1ec67c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3c0;
        }
    }
    ctx->pc = 0x1EC680u;
label_1ec680:
    // 0x1ec680: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
label_1ec684:
    if (ctx->pc == 0x1EC684u) {
        ctx->pc = 0x1EC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC680u;
        // 0x1ec684: 0x8e2e0008  lw          $t6, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC688u;
        goto label_1ec688;
    }
    ctx->pc = 0x1EC680u;
    {
        const bool branch_taken_0x1ec680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC680u;
        // 0x1ec684: 0x8e2e0008  lw          $t6, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec680) {
            ctx->pc = 0x1EC58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec58c;
        }
    }
    ctx->pc = 0x1EC688u;
label_1ec688:
    // 0x1ec688: 0x2927824  and         $t7, $s4, $s2
    ctx->pc = 0x1ec688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
label_1ec68c:
    // 0x1ec68c: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x1ec68cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec690:
    // 0x1ec690: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec694:
    // 0x1ec694: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_1ec698:
    if (ctx->pc == 0x1EC698u) {
        ctx->pc = 0x1EC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC694u;
        // 0x1ec698: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC69Cu;
        goto label_1ec69c;
    }
    ctx->pc = 0x1EC694u;
    {
        const bool branch_taken_0x1ec694 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC694u;
        // 0x1ec698: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec694) {
            ctx->pc = 0x1EC6ACu;
            goto label_1ec6ac;
        }
    }
    ctx->pc = 0x1EC69Cu;
label_1ec69c:
    // 0x1ec69c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1ec69cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1ec6a0:
    // 0x1ec6a0: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1ec6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_1ec6a4:
    // 0x1ec6a4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_1ec6a8:
    if (ctx->pc == 0x1EC6A8u) {
        ctx->pc = 0x1EC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6A4u;
        // 0x1ec6a8: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC6ACu;
        goto label_1ec6ac;
    }
    ctx->pc = 0x1EC6A4u;
    {
        const bool branch_taken_0x1ec6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6A4u;
        // 0x1ec6a8: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6a4) {
            ctx->pc = 0x1EC588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec588;
        }
    }
    ctx->pc = 0x1EC6ACu;
label_1ec6ac:
    // 0x1ec6ac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1ec6acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ec6b0:
    // 0x1ec6b0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1ec6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1ec6b4:
    // 0x1ec6b4: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1ec6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_1ec6b8:
    // 0x1ec6b8: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
label_1ec6bc:
    if (ctx->pc == 0x1EC6BCu) {
        ctx->pc = 0x1EC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6B8u;
        // 0x1ec6bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC6C0u;
        goto label_1ec6c0;
    }
    ctx->pc = 0x1EC6B8u;
    {
        const bool branch_taken_0x1ec6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6B8u;
        // 0x1ec6bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6b8) {
            ctx->pc = 0x1EC3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3bc;
        }
    }
    ctx->pc = 0x1EC6C0u;
label_1ec6c0:
    // 0x1ec6c0: 0x1e40000b  bgtz        $s2, . + 4 + (0xB << 2)
label_1ec6c4:
    if (ctx->pc == 0x1EC6C4u) {
        ctx->pc = 0x1EC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6C0u;
        // 0x1ec6c4: 0x2a0f0004  slti        $t7, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC6C8u;
        goto label_1ec6c8;
    }
    ctx->pc = 0x1EC6C0u;
    {
        const bool branch_taken_0x1ec6c0 = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x1EC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6C0u;
        // 0x1ec6c4: 0x2a0f0004  slti        $t7, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6c0) {
            ctx->pc = 0x1EC6F0u;
            goto label_1ec6f0;
        }
    }
    ctx->pc = 0x1EC6C8u;
label_1ec6c8:
    // 0x1ec6c8: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec6c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec6cc:
    // 0x1ec6cc: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_1ec6d0:
    if (ctx->pc == 0x1EC6D0u) {
        ctx->pc = 0x1EC6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6CCu;
        // 0x1ec6d0: 0x320f0001  andi        $t7, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC6D4u;
        goto label_1ec6d4;
    }
    ctx->pc = 0x1EC6CCu;
    {
        const bool branch_taken_0x1ec6cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6CCu;
        // 0x1ec6d0: 0x320f0001  andi        $t7, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6cc) {
            ctx->pc = 0x1EC778u;
            goto label_1ec778;
        }
    }
    ctx->pc = 0x1EC6D4u;
label_1ec6d4:
    // 0x1ec6d4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1ec6d8:
    if (ctx->pc == 0x1EC6D8u) {
        ctx->pc = 0x1EC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6D4u;
        // 0x1ec6d8: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC6DCu;
        goto label_1ec6dc;
    }
    ctx->pc = 0x1EC6D4u;
    {
        const bool branch_taken_0x1ec6d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6D4u;
        // 0x1ec6d8: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6d4) {
            ctx->pc = 0x1EC6ECu;
            goto label_1ec6ec;
        }
    }
    ctx->pc = 0x1EC6DCu;
label_1ec6dc:
    // 0x1ec6dc: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1ec6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1ec6e0:
    // 0x1ec6e0: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1ec6e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_1ec6e4:
    // 0x1ec6e4: 0x15e00024  bnez        $t7, . + 4 + (0x24 << 2)
label_1ec6e8:
    if (ctx->pc == 0x1EC6E8u) {
        ctx->pc = 0x1EC6ECu;
        goto label_1ec6ec;
    }
    ctx->pc = 0x1EC6E4u;
    {
        const bool branch_taken_0x1ec6e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec6e4) {
            ctx->pc = 0x1EC778u;
            goto label_1ec778;
        }
    }
    ctx->pc = 0x1EC6ECu;
label_1ec6ec:
    // 0x1ec6ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ec6ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec6f0:
    // 0x1ec6f0: 0x1e00ffce  bgtz        $s0, . + 4 + (-0x32 << 2)
label_1ec6f4:
    if (ctx->pc == 0x1EC6F4u) {
        ctx->pc = 0x1EC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6F0u;
        // 0x1ec6f4: 0x2927826  xor         $t7, $s4, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC6F8u;
        goto label_1ec6f8;
    }
    ctx->pc = 0x1EC6F0u;
    {
        const bool branch_taken_0x1ec6f0 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x1EC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6F0u;
        // 0x1ec6f4: 0x2927826  xor         $t7, $s4, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6f0) {
            ctx->pc = 0x1EC62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec62c;
        }
    }
    ctx->pc = 0x1EC6F8u;
label_1ec6f8:
    // 0x1ec6f8: 0x2a4f0004  slti        $t7, $s2, 0x4
    ctx->pc = 0x1ec6f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
label_1ec6fc:
    // 0x1ec6fc: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1ec6fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_1ec700:
    // 0x1ec700: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_1ec704:
    if (ctx->pc == 0x1EC704u) {
        ctx->pc = 0x1EC704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC700u;
        // 0x1ec704: 0x324f0001  andi        $t7, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC708u;
        goto label_1ec708;
    }
    ctx->pc = 0x1EC700u;
    {
        const bool branch_taken_0x1ec700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC700u;
        // 0x1ec704: 0x324f0001  andi        $t7, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec700) {
            ctx->pc = 0x1EC720u;
            goto label_1ec720;
        }
    }
    ctx->pc = 0x1EC708u;
label_1ec708:
    // 0x1ec708: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
label_1ec70c:
    if (ctx->pc == 0x1EC70Cu) {
        ctx->pc = 0x1EC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC708u;
        // 0x1ec70c: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC710u;
        goto label_1ec710;
    }
    ctx->pc = 0x1EC708u;
    {
        const bool branch_taken_0x1ec708 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC708u;
        // 0x1ec70c: 0x8fad0020  lw          $t5, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec708) {
            ctx->pc = 0x1EC624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec624;
        }
    }
    ctx->pc = 0x1EC710u;
label_1ec710:
    // 0x1ec710: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1ec710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1ec714:
    // 0x1ec714: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1ec714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_1ec718:
    // 0x1ec718: 0x51e0ffc3  beql        $t7, $zero, . + 4 + (-0x3D << 2)
label_1ec71c:
    if (ctx->pc == 0x1EC71Cu) {
        ctx->pc = 0x1EC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC718u;
        // 0x1ec71c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC720u;
        goto label_1ec720;
    }
    ctx->pc = 0x1EC718u;
    {
        const bool branch_taken_0x1ec718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec718) {
            ctx->pc = 0x1EC71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC718u;
            // 0x1ec71c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC720u;
label_1ec720:
    // 0x1ec720: 0x6c00008  bltz        $s6, . + 4 + (0x8 << 2)
label_1ec724:
    if (ctx->pc == 0x1EC724u) {
        ctx->pc = 0x1EC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC720u;
        // 0x1ec724: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC728u;
        goto label_1ec728;
    }
    ctx->pc = 0x1EC720u;
    {
        const bool branch_taken_0x1ec720 = (GPR_S64(ctx, 22) < 0);
        ctx->pc = 0x1EC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC720u;
        // 0x1ec724: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec720) {
            ctx->pc = 0x1EC744u;
            goto label_1ec744;
        }
    }
    ctx->pc = 0x1EC728u;
label_1ec728:
    // 0x1ec728: 0xd67821  addu        $t7, $a2, $s6
    ctx->pc = 0x1ec728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
label_1ec72c:
    // 0x1ec72c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ec72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ec730:
    // 0x1ec730: 0x1f77826  xor         $t7, $t7, $s7
    ctx->pc = 0x1ec730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 23));
label_1ec734:
    // 0x1ec734: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ec734u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec738:
    // 0x1ec738: 0x1cf100b  movn        $v0, $t6, $t7
    ctx->pc = 0x1ec738u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1ec73c:
    // 0x1ec73c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
label_1ec740:
    if (ctx->pc == 0x1EC740u) {
        ctx->pc = 0x1EC740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC73Cu;
        // 0x1ec740: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC744u;
        goto label_1ec744;
    }
    ctx->pc = 0x1EC73Cu;
    {
        const bool branch_taken_0x1ec73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC73Cu;
        // 0x1ec740: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec73c) {
            ctx->pc = 0x1EC628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC744u;
label_1ec744:
    // 0x1ec744: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ec744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1ec748:
    // 0x1ec748: 0x12cffffc  beq         $s6, $t7, . + 4 + (-0x4 << 2)
label_1ec74c:
    if (ctx->pc == 0x1EC74Cu) {
        ctx->pc = 0x1EC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC748u;
        // 0x1ec74c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC750u;
        goto label_1ec750;
    }
    ctx->pc = 0x1EC748u;
    {
        const bool branch_taken_0x1ec748 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC748u;
        // 0x1ec74c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec748) {
            ctx->pc = 0x1EC73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec73c;
        }
    }
    ctx->pc = 0x1EC750u;
label_1ec750:
    // 0x1ec750: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x1ec750u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec754:
    // 0x1ec754: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ec754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ec758:
    // 0x1ec758: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1ec758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec75c:
    // 0x1ec75c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1ec75cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ec760:
    // 0x1ec760: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1ec760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ec764:
    // 0x1ec764: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x1ec764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1ec768:
    // 0x1ec768: 0x40f809  jalr        $v0
label_1ec76c:
    if (ctx->pc == 0x1EC76Cu) {
        ctx->pc = 0x1EC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC768u;
        // 0x1ec76c: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC770u;
        goto label_1ec770;
    }
    ctx->pc = 0x1EC768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC770u);
        ctx->pc = 0x1EC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC768u;
        // 0x1ec76c: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC768u, 0x1EC770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC770u;
label_1ec770:
    // 0x1ec770: 0x1000ffad  b           . + 4 + (-0x53 << 2)
label_1ec774:
    if (ctx->pc == 0x1EC774u) {
        ctx->pc = 0x1EC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC770u;
        // 0x1ec774: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC778u;
        goto label_1ec778;
    }
    ctx->pc = 0x1EC770u;
    {
        const bool branch_taken_0x1ec770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC770u;
        // 0x1ec774: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec770) {
            ctx->pc = 0x1EC628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC778u;
label_1ec778:
    // 0x1ec778: 0x6c00007  bltz        $s6, . + 4 + (0x7 << 2)
label_1ec77c:
    if (ctx->pc == 0x1EC77Cu) {
        ctx->pc = 0x1EC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC778u;
        // 0x1ec77c: 0xd67821  addu        $t7, $a2, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC780u;
        goto label_1ec780;
    }
    ctx->pc = 0x1EC778u;
    {
        const bool branch_taken_0x1ec778 = (GPR_S64(ctx, 22) < 0);
        ctx->pc = 0x1EC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC778u;
        // 0x1ec77c: 0xd67821  addu        $t7, $a2, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec778) {
            ctx->pc = 0x1EC798u;
            goto label_1ec798;
        }
    }
    ctx->pc = 0x1EC780u;
label_1ec780:
    // 0x1ec780: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ec780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ec784:
    // 0x1ec784: 0x1f77826  xor         $t7, $t7, $s7
    ctx->pc = 0x1ec784u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 23));
label_1ec788:
    // 0x1ec788: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ec788u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec78c:
    // 0x1ec78c: 0x1cf100b  movn        $v0, $t6, $t7
    ctx->pc = 0x1ec78cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1ec790:
    // 0x1ec790: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_1ec794:
    if (ctx->pc == 0x1EC794u) {
        ctx->pc = 0x1EC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC790u;
        // 0x1ec794: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC798u;
        goto label_1ec798;
    }
    ctx->pc = 0x1EC790u;
    {
        const bool branch_taken_0x1ec790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC790u;
        // 0x1ec794: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec790) {
            ctx->pc = 0x1EC6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec6f0;
        }
    }
    ctx->pc = 0x1EC798u;
label_1ec798:
    // 0x1ec798: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ec798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1ec79c:
    // 0x1ec79c: 0x12cffffc  beq         $s6, $t7, . + 4 + (-0x4 << 2)
label_1ec7a0:
    if (ctx->pc == 0x1EC7A0u) {
        ctx->pc = 0x1EC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC79Cu;
        // 0x1ec7a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7A4u;
        goto label_1ec7a4;
    }
    ctx->pc = 0x1EC79Cu;
    {
        const bool branch_taken_0x1ec79c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC79Cu;
        // 0x1ec7a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec79c) {
            ctx->pc = 0x1EC790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec790;
        }
    }
    ctx->pc = 0x1EC7A4u;
label_1ec7a4:
    // 0x1ec7a4: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x1ec7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec7a8:
    // 0x1ec7a8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ec7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ec7ac:
    // 0x1ec7ac: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1ec7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1ec7b0:
    // 0x1ec7b0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1ec7b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ec7b4:
    // 0x1ec7b4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1ec7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ec7b8:
    // 0x1ec7b8: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x1ec7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1ec7bc:
    // 0x1ec7bc: 0x40f809  jalr        $v0
label_1ec7c0:
    if (ctx->pc == 0x1EC7C0u) {
        ctx->pc = 0x1EC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7BCu;
        // 0x1ec7c0: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7C4u;
        goto label_1ec7c4;
    }
    ctx->pc = 0x1EC7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC7C4u);
        ctx->pc = 0x1EC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7BCu;
        // 0x1ec7c0: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC7BCu, 0x1EC7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC7C4u;
label_1ec7c4:
    // 0x1ec7c4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_1ec7c8:
    if (ctx->pc == 0x1EC7C8u) {
        ctx->pc = 0x1EC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7C4u;
        // 0x1ec7c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7CCu;
        goto label_1ec7cc;
    }
    ctx->pc = 0x1EC7C4u;
    {
        const bool branch_taken_0x1ec7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7C4u;
        // 0x1ec7c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7c4) {
            ctx->pc = 0x1EC6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec6f0;
        }
    }
    ctx->pc = 0x1EC7CCu;
label_1ec7cc:
    // 0x1ec7cc: 0x0  nop
    ctx->pc = 0x1ec7ccu;
    // NOP
label_1ec7d0:
    // 0x1ec7d0: 0x10c0ff7f  beqz        $a2, . + 4 + (-0x81 << 2)
label_1ec7d4:
    if (ctx->pc == 0x1EC7D4u) {
        ctx->pc = 0x1EC7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7D0u;
        // 0x1ec7d4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7D8u;
        goto label_1ec7d8;
    }
    ctx->pc = 0x1EC7D0u;
    {
        const bool branch_taken_0x1ec7d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7D0u;
        // 0x1ec7d4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7d0) {
            ctx->pc = 0x1EC5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec5d0;
        }
    }
    ctx->pc = 0x1EC7D8u;
label_1ec7d8:
    // 0x1ec7d8: 0x1000ff75  b           . + 4 + (-0x8B << 2)
label_1ec7dc:
    if (ctx->pc == 0x1EC7DCu) {
        ctx->pc = 0x1EC7E0u;
        goto label_1ec7e0;
    }
    ctx->pc = 0x1EC7D8u;
    {
        const bool branch_taken_0x1ec7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec7d8) {
            ctx->pc = 0x1EC5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec5b0;
        }
    }
    ctx->pc = 0x1EC7E0u;
label_1ec7e0:
    // 0x1ec7e0: 0x1000ff02  b           . + 4 + (-0xFE << 2)
label_1ec7e4:
    if (ctx->pc == 0x1EC7E4u) {
        ctx->pc = 0x1EC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7E0u;
        // 0x1ec7e4: 0x8dee0004  lw          $t6, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7E8u;
        goto label_fallthrough_0x1ec7e0;
    }
    ctx->pc = 0x1EC7E0u;
    {
        const bool branch_taken_0x1ec7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7E0u;
        // 0x1ec7e4: 0x8dee0004  lw          $t6, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7e0) {
            ctx->pc = 0x1EC3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3ec;
        }
    }
label_fallthrough_0x1ec7e0:
    ctx->pc = 0x1EC7E8u;
}
