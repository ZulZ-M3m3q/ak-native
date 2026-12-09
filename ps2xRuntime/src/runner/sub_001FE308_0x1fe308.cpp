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

// Function: sub_001FE308
// Address: 0x1fe308 - 0x1fe780
void sub_001FE308_0x1fe308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE308_0x1fe308");
#endif

    switch (ctx->pc) {
        case 0x1fe308u: goto label_1fe308;
        case 0x1fe30cu: goto label_1fe30c;
        case 0x1fe310u: goto label_1fe310;
        case 0x1fe314u: goto label_1fe314;
        case 0x1fe318u: goto label_1fe318;
        case 0x1fe31cu: goto label_1fe31c;
        case 0x1fe320u: goto label_1fe320;
        case 0x1fe324u: goto label_1fe324;
        case 0x1fe328u: goto label_1fe328;
        case 0x1fe32cu: goto label_1fe32c;
        case 0x1fe330u: goto label_1fe330;
        case 0x1fe334u: goto label_1fe334;
        case 0x1fe338u: goto label_1fe338;
        case 0x1fe33cu: goto label_1fe33c;
        case 0x1fe340u: goto label_1fe340;
        case 0x1fe344u: goto label_1fe344;
        case 0x1fe348u: goto label_1fe348;
        case 0x1fe34cu: goto label_1fe34c;
        case 0x1fe350u: goto label_1fe350;
        case 0x1fe354u: goto label_1fe354;
        case 0x1fe358u: goto label_1fe358;
        case 0x1fe35cu: goto label_1fe35c;
        case 0x1fe360u: goto label_1fe360;
        case 0x1fe364u: goto label_1fe364;
        case 0x1fe368u: goto label_1fe368;
        case 0x1fe36cu: goto label_1fe36c;
        case 0x1fe370u: goto label_1fe370;
        case 0x1fe374u: goto label_1fe374;
        case 0x1fe378u: goto label_1fe378;
        case 0x1fe37cu: goto label_1fe37c;
        case 0x1fe380u: goto label_1fe380;
        case 0x1fe384u: goto label_1fe384;
        case 0x1fe388u: goto label_1fe388;
        case 0x1fe38cu: goto label_1fe38c;
        case 0x1fe390u: goto label_1fe390;
        case 0x1fe394u: goto label_1fe394;
        case 0x1fe398u: goto label_1fe398;
        case 0x1fe39cu: goto label_1fe39c;
        case 0x1fe3a0u: goto label_1fe3a0;
        case 0x1fe3a4u: goto label_1fe3a4;
        case 0x1fe3a8u: goto label_1fe3a8;
        case 0x1fe3acu: goto label_1fe3ac;
        case 0x1fe3b0u: goto label_1fe3b0;
        case 0x1fe3b4u: goto label_1fe3b4;
        case 0x1fe3b8u: goto label_1fe3b8;
        case 0x1fe3bcu: goto label_1fe3bc;
        case 0x1fe3c0u: goto label_1fe3c0;
        case 0x1fe3c4u: goto label_1fe3c4;
        case 0x1fe3c8u: goto label_1fe3c8;
        case 0x1fe3ccu: goto label_1fe3cc;
        case 0x1fe3d0u: goto label_1fe3d0;
        case 0x1fe3d4u: goto label_1fe3d4;
        case 0x1fe3d8u: goto label_1fe3d8;
        case 0x1fe3dcu: goto label_1fe3dc;
        case 0x1fe3e0u: goto label_1fe3e0;
        case 0x1fe3e4u: goto label_1fe3e4;
        case 0x1fe3e8u: goto label_1fe3e8;
        case 0x1fe3ecu: goto label_1fe3ec;
        case 0x1fe3f0u: goto label_1fe3f0;
        case 0x1fe3f4u: goto label_1fe3f4;
        case 0x1fe3f8u: goto label_1fe3f8;
        case 0x1fe3fcu: goto label_1fe3fc;
        case 0x1fe400u: goto label_1fe400;
        case 0x1fe404u: goto label_1fe404;
        case 0x1fe408u: goto label_1fe408;
        case 0x1fe40cu: goto label_1fe40c;
        case 0x1fe410u: goto label_1fe410;
        case 0x1fe414u: goto label_1fe414;
        case 0x1fe418u: goto label_1fe418;
        case 0x1fe41cu: goto label_1fe41c;
        case 0x1fe420u: goto label_1fe420;
        case 0x1fe424u: goto label_1fe424;
        case 0x1fe428u: goto label_1fe428;
        case 0x1fe42cu: goto label_1fe42c;
        case 0x1fe430u: goto label_1fe430;
        case 0x1fe434u: goto label_1fe434;
        case 0x1fe438u: goto label_1fe438;
        case 0x1fe43cu: goto label_1fe43c;
        case 0x1fe440u: goto label_1fe440;
        case 0x1fe444u: goto label_1fe444;
        case 0x1fe448u: goto label_1fe448;
        case 0x1fe44cu: goto label_1fe44c;
        case 0x1fe450u: goto label_1fe450;
        case 0x1fe454u: goto label_1fe454;
        case 0x1fe458u: goto label_1fe458;
        case 0x1fe45cu: goto label_1fe45c;
        case 0x1fe460u: goto label_1fe460;
        case 0x1fe464u: goto label_1fe464;
        case 0x1fe468u: goto label_1fe468;
        case 0x1fe46cu: goto label_1fe46c;
        case 0x1fe470u: goto label_1fe470;
        case 0x1fe474u: goto label_1fe474;
        case 0x1fe478u: goto label_1fe478;
        case 0x1fe47cu: goto label_1fe47c;
        case 0x1fe480u: goto label_1fe480;
        case 0x1fe484u: goto label_1fe484;
        case 0x1fe488u: goto label_1fe488;
        case 0x1fe48cu: goto label_1fe48c;
        case 0x1fe490u: goto label_1fe490;
        case 0x1fe494u: goto label_1fe494;
        case 0x1fe498u: goto label_1fe498;
        case 0x1fe49cu: goto label_1fe49c;
        case 0x1fe4a0u: goto label_1fe4a0;
        case 0x1fe4a4u: goto label_1fe4a4;
        case 0x1fe4a8u: goto label_1fe4a8;
        case 0x1fe4acu: goto label_1fe4ac;
        case 0x1fe4b0u: goto label_1fe4b0;
        case 0x1fe4b4u: goto label_1fe4b4;
        case 0x1fe4b8u: goto label_1fe4b8;
        case 0x1fe4bcu: goto label_1fe4bc;
        case 0x1fe4c0u: goto label_1fe4c0;
        case 0x1fe4c4u: goto label_1fe4c4;
        case 0x1fe4c8u: goto label_1fe4c8;
        case 0x1fe4ccu: goto label_1fe4cc;
        case 0x1fe4d0u: goto label_1fe4d0;
        case 0x1fe4d4u: goto label_1fe4d4;
        case 0x1fe4d8u: goto label_1fe4d8;
        case 0x1fe4dcu: goto label_1fe4dc;
        case 0x1fe4e0u: goto label_1fe4e0;
        case 0x1fe4e4u: goto label_1fe4e4;
        case 0x1fe4e8u: goto label_1fe4e8;
        case 0x1fe4ecu: goto label_1fe4ec;
        case 0x1fe4f0u: goto label_1fe4f0;
        case 0x1fe4f4u: goto label_1fe4f4;
        case 0x1fe4f8u: goto label_1fe4f8;
        case 0x1fe4fcu: goto label_1fe4fc;
        case 0x1fe500u: goto label_1fe500;
        case 0x1fe504u: goto label_1fe504;
        case 0x1fe508u: goto label_1fe508;
        case 0x1fe50cu: goto label_1fe50c;
        case 0x1fe510u: goto label_1fe510;
        case 0x1fe514u: goto label_1fe514;
        case 0x1fe518u: goto label_1fe518;
        case 0x1fe51cu: goto label_1fe51c;
        case 0x1fe520u: goto label_1fe520;
        case 0x1fe524u: goto label_1fe524;
        case 0x1fe528u: goto label_1fe528;
        case 0x1fe52cu: goto label_1fe52c;
        case 0x1fe530u: goto label_1fe530;
        case 0x1fe534u: goto label_1fe534;
        case 0x1fe538u: goto label_1fe538;
        case 0x1fe53cu: goto label_1fe53c;
        case 0x1fe540u: goto label_1fe540;
        case 0x1fe544u: goto label_1fe544;
        case 0x1fe548u: goto label_1fe548;
        case 0x1fe54cu: goto label_1fe54c;
        case 0x1fe550u: goto label_1fe550;
        case 0x1fe554u: goto label_1fe554;
        case 0x1fe558u: goto label_1fe558;
        case 0x1fe55cu: goto label_1fe55c;
        case 0x1fe560u: goto label_1fe560;
        case 0x1fe564u: goto label_1fe564;
        case 0x1fe568u: goto label_1fe568;
        case 0x1fe56cu: goto label_1fe56c;
        case 0x1fe570u: goto label_1fe570;
        case 0x1fe574u: goto label_1fe574;
        case 0x1fe578u: goto label_1fe578;
        case 0x1fe57cu: goto label_1fe57c;
        case 0x1fe580u: goto label_1fe580;
        case 0x1fe584u: goto label_1fe584;
        case 0x1fe588u: goto label_1fe588;
        case 0x1fe58cu: goto label_1fe58c;
        case 0x1fe590u: goto label_1fe590;
        case 0x1fe594u: goto label_1fe594;
        case 0x1fe598u: goto label_1fe598;
        case 0x1fe59cu: goto label_1fe59c;
        case 0x1fe5a0u: goto label_1fe5a0;
        case 0x1fe5a4u: goto label_1fe5a4;
        case 0x1fe5a8u: goto label_1fe5a8;
        case 0x1fe5acu: goto label_1fe5ac;
        case 0x1fe5b0u: goto label_1fe5b0;
        case 0x1fe5b4u: goto label_1fe5b4;
        case 0x1fe5b8u: goto label_1fe5b8;
        case 0x1fe5bcu: goto label_1fe5bc;
        case 0x1fe5c0u: goto label_1fe5c0;
        case 0x1fe5c4u: goto label_1fe5c4;
        case 0x1fe5c8u: goto label_1fe5c8;
        case 0x1fe5ccu: goto label_1fe5cc;
        case 0x1fe5d0u: goto label_1fe5d0;
        case 0x1fe5d4u: goto label_1fe5d4;
        case 0x1fe5d8u: goto label_1fe5d8;
        case 0x1fe5dcu: goto label_1fe5dc;
        case 0x1fe5e0u: goto label_1fe5e0;
        case 0x1fe5e4u: goto label_1fe5e4;
        case 0x1fe5e8u: goto label_1fe5e8;
        case 0x1fe5ecu: goto label_1fe5ec;
        case 0x1fe5f0u: goto label_1fe5f0;
        case 0x1fe5f4u: goto label_1fe5f4;
        case 0x1fe5f8u: goto label_1fe5f8;
        case 0x1fe5fcu: goto label_1fe5fc;
        case 0x1fe600u: goto label_1fe600;
        case 0x1fe604u: goto label_1fe604;
        case 0x1fe608u: goto label_1fe608;
        case 0x1fe60cu: goto label_1fe60c;
        case 0x1fe610u: goto label_1fe610;
        case 0x1fe614u: goto label_1fe614;
        case 0x1fe618u: goto label_1fe618;
        case 0x1fe61cu: goto label_1fe61c;
        case 0x1fe620u: goto label_1fe620;
        case 0x1fe624u: goto label_1fe624;
        case 0x1fe628u: goto label_1fe628;
        case 0x1fe62cu: goto label_1fe62c;
        case 0x1fe630u: goto label_1fe630;
        case 0x1fe634u: goto label_1fe634;
        case 0x1fe638u: goto label_1fe638;
        case 0x1fe63cu: goto label_1fe63c;
        case 0x1fe640u: goto label_1fe640;
        case 0x1fe644u: goto label_1fe644;
        case 0x1fe648u: goto label_1fe648;
        case 0x1fe64cu: goto label_1fe64c;
        case 0x1fe650u: goto label_1fe650;
        case 0x1fe654u: goto label_1fe654;
        case 0x1fe658u: goto label_1fe658;
        case 0x1fe65cu: goto label_1fe65c;
        case 0x1fe660u: goto label_1fe660;
        case 0x1fe664u: goto label_1fe664;
        case 0x1fe668u: goto label_1fe668;
        case 0x1fe66cu: goto label_1fe66c;
        case 0x1fe670u: goto label_1fe670;
        case 0x1fe674u: goto label_1fe674;
        case 0x1fe678u: goto label_1fe678;
        case 0x1fe67cu: goto label_1fe67c;
        case 0x1fe680u: goto label_1fe680;
        case 0x1fe684u: goto label_1fe684;
        case 0x1fe688u: goto label_1fe688;
        case 0x1fe68cu: goto label_1fe68c;
        case 0x1fe690u: goto label_1fe690;
        case 0x1fe694u: goto label_1fe694;
        case 0x1fe698u: goto label_1fe698;
        case 0x1fe69cu: goto label_1fe69c;
        case 0x1fe6a0u: goto label_1fe6a0;
        case 0x1fe6a4u: goto label_1fe6a4;
        case 0x1fe6a8u: goto label_1fe6a8;
        case 0x1fe6acu: goto label_1fe6ac;
        case 0x1fe6b0u: goto label_1fe6b0;
        case 0x1fe6b4u: goto label_1fe6b4;
        case 0x1fe6b8u: goto label_1fe6b8;
        case 0x1fe6bcu: goto label_1fe6bc;
        case 0x1fe6c0u: goto label_1fe6c0;
        case 0x1fe6c4u: goto label_1fe6c4;
        case 0x1fe6c8u: goto label_1fe6c8;
        case 0x1fe6ccu: goto label_1fe6cc;
        case 0x1fe6d0u: goto label_1fe6d0;
        case 0x1fe6d4u: goto label_1fe6d4;
        case 0x1fe6d8u: goto label_1fe6d8;
        case 0x1fe6dcu: goto label_1fe6dc;
        case 0x1fe6e0u: goto label_1fe6e0;
        case 0x1fe6e4u: goto label_1fe6e4;
        case 0x1fe6e8u: goto label_1fe6e8;
        case 0x1fe6ecu: goto label_1fe6ec;
        case 0x1fe6f0u: goto label_1fe6f0;
        case 0x1fe6f4u: goto label_1fe6f4;
        case 0x1fe6f8u: goto label_1fe6f8;
        case 0x1fe6fcu: goto label_1fe6fc;
        case 0x1fe700u: goto label_1fe700;
        case 0x1fe704u: goto label_1fe704;
        case 0x1fe708u: goto label_1fe708;
        case 0x1fe70cu: goto label_1fe70c;
        case 0x1fe710u: goto label_1fe710;
        case 0x1fe714u: goto label_1fe714;
        case 0x1fe718u: goto label_1fe718;
        case 0x1fe71cu: goto label_1fe71c;
        case 0x1fe720u: goto label_1fe720;
        case 0x1fe724u: goto label_1fe724;
        case 0x1fe728u: goto label_1fe728;
        case 0x1fe72cu: goto label_1fe72c;
        case 0x1fe730u: goto label_1fe730;
        case 0x1fe734u: goto label_1fe734;
        case 0x1fe738u: goto label_1fe738;
        case 0x1fe73cu: goto label_1fe73c;
        case 0x1fe740u: goto label_1fe740;
        case 0x1fe744u: goto label_1fe744;
        case 0x1fe748u: goto label_1fe748;
        case 0x1fe74cu: goto label_1fe74c;
        case 0x1fe750u: goto label_1fe750;
        case 0x1fe754u: goto label_1fe754;
        case 0x1fe758u: goto label_1fe758;
        case 0x1fe75cu: goto label_1fe75c;
        case 0x1fe760u: goto label_1fe760;
        case 0x1fe764u: goto label_1fe764;
        case 0x1fe768u: goto label_1fe768;
        case 0x1fe76cu: goto label_1fe76c;
        case 0x1fe770u: goto label_1fe770;
        case 0x1fe774u: goto label_1fe774;
        case 0x1fe778u: goto label_1fe778;
        case 0x1fe77cu: goto label_1fe77c;
        default: break;
    }

    ctx->pc = 0x1fe308u;

label_1fe308:
    // 0x1fe308: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1fe308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1fe30c:
    // 0x1fe30c: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1fe30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_1fe310:
    // 0x1fe310: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1fe310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_1fe314:
    // 0x1fe314: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1fe314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_1fe318:
    // 0x1fe318: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fe318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe31c:
    // 0x1fe31c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1fe31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_1fe320:
    // 0x1fe320: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fe320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fe324:
    // 0x1fe324: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1fe324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_1fe328:
    // 0x1fe328: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1fe328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_1fe32c:
    // 0x1fe32c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1fe32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_1fe330:
    // 0x1fe330: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x1fe330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
label_1fe334:
    // 0x1fe334: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1fe334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_1fe338:
    // 0x1fe338: 0x8c910054  lw          $s1, 0x54($a0)
    ctx->pc = 0x1fe338u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_1fe33c:
    // 0x1fe33c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_1fe340:
    if (ctx->pc == 0x1FE340u) {
        ctx->pc = 0x1FE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE33Cu;
        // 0x1fe340: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE344u;
        goto label_1fe344;
    }
    ctx->pc = 0x1FE33Cu;
    {
        const bool branch_taken_0x1fe33c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE33Cu;
        // 0x1fe340: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe33c) {
            ctx->pc = 0x1FE354u;
            goto label_1fe354;
        }
    }
    ctx->pc = 0x1FE344u;
label_1fe344:
    // 0x1fe344: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1fe344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1fe348:
    // 0x1fe348: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1fe348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16472)));
label_1fe34c:
    // 0x1fe34c: 0xac8e0054  sw          $t6, 0x54($a0)
    ctx->pc = 0x1fe34cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 14));
label_1fe350:
    // 0x1fe350: 0x1c0882d  daddu       $s1, $t6, $zero
    ctx->pc = 0x1fe350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1fe354:
    // 0x1fe354: 0x8e2f0038  lw          $t7, 0x38($s1)
    ctx->pc = 0x1fe354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1fe358:
    // 0x1fe358: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
label_1fe35c:
    if (ctx->pc == 0x1FE35Cu) {
        ctx->pc = 0x1FE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE358u;
        // 0x1fe35c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE360u;
        goto label_1fe360;
    }
    ctx->pc = 0x1FE358u;
    {
        const bool branch_taken_0x1fe358 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe358) {
            ctx->pc = 0x1FE35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE358u;
            // 0x1fe35c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE370u;
            goto label_1fe370;
        }
    }
    ctx->pc = 0x1FE360u;
label_1fe360:
    // 0x1fe360: 0xc07f6e8  jal         func_1FDBA0
label_1fe364:
    if (ctx->pc == 0x1FE364u) {
        ctx->pc = 0x1FE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE360u;
        // 0x1fe364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE368u;
        goto label_1fe368;
    }
    ctx->pc = 0x1FE360u;
    SET_GPR_U32(ctx, 31, 0x1FE368u);
    ctx->pc = 0x1FE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE360u;
    // 0x1fe364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x1FE360u, 0x1FE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE368u;
label_1fe368:
    // 0x1fe368: 0x8e110054  lw          $s1, 0x54($s0)
    ctx->pc = 0x1fe368u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_1fe36c:
    // 0x1fe36c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1fe36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe370:
    // 0x1fe370: 0x240e0108  addiu       $t6, $zero, 0x108
    ctx->pc = 0x1fe370u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
label_1fe374:
    // 0x1fe374: 0x31ef0108  andi        $t7, $t7, 0x108
    ctx->pc = 0x1fe374u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)264);
label_1fe378:
    // 0x1fe378: 0x55ee0004  bnel        $t7, $t6, . + 4 + (0x4 << 2)
label_1fe37c:
    if (ctx->pc == 0x1FE37Cu) {
        ctx->pc = 0x1FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE378u;
        // 0x1fe37c: 0x8e140028  lw          $s4, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE380u;
        goto label_1fe380;
    }
    ctx->pc = 0x1FE378u;
    {
        const bool branch_taken_0x1fe378 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1fe378) {
            ctx->pc = 0x1FE37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE378u;
            // 0x1fe37c: 0x8e140028  lw          $s4, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE38Cu;
            goto label_1fe38c;
        }
    }
    ctx->pc = 0x1FE380u;
label_1fe380:
    // 0x1fe380: 0xc07f614  jal         func_1FD850
label_1fe384:
    if (ctx->pc == 0x1FE384u) {
        ctx->pc = 0x1FE384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE380u;
        // 0x1fe384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE388u;
        goto label_1fe388;
    }
    ctx->pc = 0x1FE380u;
    SET_GPR_U32(ctx, 31, 0x1FE388u);
    ctx->pc = 0x1FE384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE380u;
    // 0x1fe384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FE380u, 0x1FE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE388u;
label_1fe388:
    // 0x1fe388: 0x8e140028  lw          $s4, 0x28($s0)
    ctx->pc = 0x1fe388u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1fe38c:
    // 0x1fe38c: 0x1680000f  bnez        $s4, . + 4 + (0xF << 2)
label_1fe390:
    if (ctx->pc == 0x1FE390u) {
        ctx->pc = 0x1FE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE38Cu;
        // 0x1fe390: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE394u;
        goto label_1fe394;
    }
    ctx->pc = 0x1FE38Cu;
    {
        const bool branch_taken_0x1fe38c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE38Cu;
        // 0x1fe390: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe38c) {
            ctx->pc = 0x1FE3CCu;
            goto label_1fe3cc;
        }
    }
    ctx->pc = 0x1FE394u;
label_1fe394:
    // 0x1fe394: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fe394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe398:
    // 0x1fe398: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x1fe398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1fe39c:
    // 0x1fe39c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1fe39cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1fe3a0:
    // 0x1fe3a0: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1fe3a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1fe3a4:
    // 0x1fe3a4: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1fe3a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1fe3a8:
    // 0x1fe3a8: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1fe3a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1fe3ac:
    // 0x1fe3ac: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1fe3acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_1fe3b0:
    // 0x1fe3b0: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1fe3b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1fe3b4:
    // 0x1fe3b4: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x1fe3b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_1fe3b8:
    // 0x1fe3b8: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1fe3b8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1fe3bc:
    // 0x1fe3bc: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x1fe3bcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_1fe3c0:
    // 0x1fe3c0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1fe3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_1fe3c4:
    // 0x1fe3c4: 0x3e00008  jr          $ra
label_1fe3c8:
    if (ctx->pc == 0x1FE3C8u) {
        ctx->pc = 0x1FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3C4u;
        // 0x1fe3c8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3CCu;
        goto label_1fe3cc;
    }
    ctx->pc = 0x1FE3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3C4u;
        // 0x1fe3c8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE3CCu;
label_1fe3cc:
    // 0x1fe3cc: 0x124f00c4  beq         $s2, $t7, . + 4 + (0xC4 << 2)
label_1fe3d0:
    if (ctx->pc == 0x1FE3D0u) {
        ctx->pc = 0x1FE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3CCu;
        // 0x1fe3d0: 0x2a4f0002  slti        $t7, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3D4u;
        goto label_1fe3d4;
    }
    ctx->pc = 0x1FE3CCu;
    {
        const bool branch_taken_0x1fe3cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3CCu;
        // 0x1fe3d0: 0x2a4f0002  slti        $t7, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3cc) {
            ctx->pc = 0x1FE6E0u;
            goto label_1fe6e0;
        }
    }
    ctx->pc = 0x1FE3D4u;
label_1fe3d4:
    // 0x1fe3d4: 0x11e000be  beqz        $t7, . + 4 + (0xBE << 2)
label_1fe3d8:
    if (ctx->pc == 0x1FE3D8u) {
        ctx->pc = 0x1FE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3D4u;
        // 0x1fe3d8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3DCu;
        goto label_1fe3dc;
    }
    ctx->pc = 0x1FE3D4u;
    {
        const bool branch_taken_0x1fe3d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3D4u;
        // 0x1fe3d8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3d4) {
            ctx->pc = 0x1FE6D0u;
            goto label_1fe6d0;
        }
    }
    ctx->pc = 0x1FE3DCu;
label_1fe3dc:
    // 0x1fe3dc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_1fe3e0:
    if (ctx->pc == 0x1FE3E0u) {
        ctx->pc = 0x1FE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3DCu;
        // 0x1fe3e0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3E4u;
        goto label_1fe3e4;
    }
    ctx->pc = 0x1FE3DCu;
    {
        const bool branch_taken_0x1fe3dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3DCu;
        // 0x1fe3e0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3dc) {
            ctx->pc = 0x1FE3ECu;
            goto label_1fe3ec;
        }
    }
    ctx->pc = 0x1FE3E4u;
label_1fe3e4:
    // 0x1fe3e4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1fe3e8:
    if (ctx->pc == 0x1FE3E8u) {
        ctx->pc = 0x1FE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3E4u;
        // 0x1fe3e8: 0x240f0016  addiu       $t7, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3ECu;
        goto label_1fe3ec;
    }
    ctx->pc = 0x1FE3E4u;
    {
        const bool branch_taken_0x1fe3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3E4u;
        // 0x1fe3e8: 0x240f0016  addiu       $t7, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3e4) {
            ctx->pc = 0x1FE39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe39c;
        }
    }
    ctx->pc = 0x1FE3ECu;
label_1fe3ec:
    // 0x1fe3ec: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x1fe3ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe3f0:
    // 0x1fe3f0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1fe3f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe3f4:
    // 0x1fe3f4: 0x55600004  bnel        $t3, $zero, . + 4 + (0x4 << 2)
label_1fe3f8:
    if (ctx->pc == 0x1FE3F8u) {
        ctx->pc = 0x1FE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3F4u;
        // 0x1fe3f8: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3FCu;
        goto label_1fe3fc;
    }
    ctx->pc = 0x1FE3F4u;
    {
        const bool branch_taken_0x1fe3f4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe3f4) {
            ctx->pc = 0x1FE3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE3F4u;
            // 0x1fe3f8: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE408u;
            goto label_1fe408;
        }
    }
    ctx->pc = 0x1FE3FCu;
label_1fe3fc:
    // 0x1fe3fc: 0xc07fbb6  jal         func_1FEED8
label_1fe400:
    if (ctx->pc == 0x1FE400u) {
        ctx->pc = 0x1FE400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3FCu;
        // 0x1fe400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE404u;
        goto label_1fe404;
    }
    ctx->pc = 0x1FE3FCu;
    SET_GPR_U32(ctx, 31, 0x1FE404u);
    ctx->pc = 0x1FE400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE3FCu;
    // 0x1fe400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEED8u, 0x1FE3FCu, 0x1FE404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE404u;
label_1fe404:
    // 0x1fe404: 0x960c000c  lhu         $t4, 0xC($s0)
    ctx->pc = 0x1fe404u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe408:
    // 0x1fe408: 0x318f081a  andi        $t7, $t4, 0x81A
    ctx->pc = 0x1fe408u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2074);
label_1fe40c:
    // 0x1fe40c: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
label_1fe410:
    if (ctx->pc == 0x1FE410u) {
        ctx->pc = 0x1FE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE40Cu;
        // 0x1fe410: 0x318f0400  andi        $t7, $t4, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE414u;
        goto label_1fe414;
    }
    ctx->pc = 0x1FE40Cu;
    {
        const bool branch_taken_0x1fe40c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE40Cu;
        // 0x1fe410: 0x318f0400  andi        $t7, $t4, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe40c) {
            ctx->pc = 0x1FE464u;
            goto label_1fe464;
        }
    }
    ctx->pc = 0x1FE414u;
label_1fe414:
    // 0x1fe414: 0x15e00033  bnez        $t7, . + 4 + (0x33 << 2)
label_1fe418:
    if (ctx->pc == 0x1FE418u) {
        ctx->pc = 0x1FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE414u;
        // 0x1fe418: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE41Cu;
        goto label_1fe41c;
    }
    ctx->pc = 0x1FE414u;
    {
        const bool branch_taken_0x1fe414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE414u;
        // 0x1fe418: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe414) {
            ctx->pc = 0x1FE4E4u;
            goto label_1fe4e4;
        }
    }
    ctx->pc = 0x1FE41Cu;
label_1fe41c:
    // 0x1fe41c: 0x25ef12b0  addiu       $t7, $t7, 0x12B0
    ctx->pc = 0x1fe41cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4784));
label_1fe420:
    // 0x1fe420: 0x168f000f  bne         $s4, $t7, . + 4 + (0xF << 2)
label_1fe424:
    if (ctx->pc == 0x1FE424u) {
        ctx->pc = 0x1FE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE420u;
        // 0x1fe424: 0x358f0800  ori         $t7, $t4, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE428u;
        goto label_1fe428;
    }
    ctx->pc = 0x1FE420u;
    {
        const bool branch_taken_0x1fe420 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE420u;
        // 0x1fe424: 0x358f0800  ori         $t7, $t4, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe420) {
            ctx->pc = 0x1FE460u;
            goto label_1fe460;
        }
    }
    ctx->pc = 0x1FE428u;
label_1fe428:
    // 0x1fe428: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x1fe428u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
label_1fe42c:
    // 0x1fe42c: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
label_1fe430:
    if (ctx->pc == 0x1FE430u) {
        ctx->pc = 0x1FE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE42Cu;
        // 0x1fe430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE434u;
        goto label_1fe434;
    }
    ctx->pc = 0x1FE42Cu;
    {
        const bool branch_taken_0x1fe42c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1FE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE42Cu;
        // 0x1fe430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe42c) {
            ctx->pc = 0x1FE460u;
            goto label_1fe460;
        }
    }
    ctx->pc = 0x1FE434u;
label_1fe434:
    // 0x1fe434: 0xc07f9e0  jal         func_1FE780
label_1fe438:
    if (ctx->pc == 0x1FE438u) {
        ctx->pc = 0x1FE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE434u;
        // 0x1fe438: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE43Cu;
        goto label_1fe43c;
    }
    ctx->pc = 0x1FE434u;
    SET_GPR_U32(ctx, 31, 0x1FE43Cu);
    ctx->pc = 0x1FE438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE434u;
    // 0x1fe438: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE780u, 0x1FE434u, 0x1FE43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE43Cu;
label_1fe43c:
    // 0x1fe43c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_1fe440:
    if (ctx->pc == 0x1FE440u) {
        ctx->pc = 0x1FE440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE43Cu;
        // 0x1fe440: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE444u;
        goto label_1fe444;
    }
    ctx->pc = 0x1FE43Cu;
    {
        const bool branch_taken_0x1fe43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe43c) {
            ctx->pc = 0x1FE440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE43Cu;
            // 0x1fe440: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE45Cu;
            goto label_1fe45c;
        }
    }
    ctx->pc = 0x1FE444u;
label_1fe444:
    // 0x1fe444: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1fe444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fe448:
    // 0x1fe448: 0x340e8000  ori         $t6, $zero, 0x8000
    ctx->pc = 0x1fe448u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1fe44c:
    // 0x1fe44c: 0x31eff000  andi        $t7, $t7, 0xF000
    ctx->pc = 0x1fe44cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)61440);
label_1fe450:
    // 0x1fe450: 0x51ee0020  beql        $t7, $t6, . + 4 + (0x20 << 2)
label_1fe454:
    if (ctx->pc == 0x1FE454u) {
        ctx->pc = 0x1FE454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE450u;
        // 0x1fe454: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE458u;
        goto label_1fe458;
    }
    ctx->pc = 0x1FE450u;
    {
        const bool branch_taken_0x1fe450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x1fe450) {
            ctx->pc = 0x1FE454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE450u;
            // 0x1fe454: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE4D4u;
            goto label_1fe4d4;
        }
    }
    ctx->pc = 0x1FE458u;
label_1fe458:
    // 0x1fe458: 0x960c000c  lhu         $t4, 0xC($s0)
    ctx->pc = 0x1fe458u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe45c:
    // 0x1fe45c: 0x358f0800  ori         $t7, $t4, 0x800
    ctx->pc = 0x1fe45cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2048);
label_1fe460:
    // 0x1fe460: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x1fe460u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_1fe464:
    // 0x1fe464: 0xc07f614  jal         func_1FD850
label_1fe468:
    if (ctx->pc == 0x1FE468u) {
        ctx->pc = 0x1FE468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE464u;
        // 0x1fe468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE46Cu;
        goto label_1fe46c;
    }
    ctx->pc = 0x1FE464u;
    SET_GPR_U32(ctx, 31, 0x1FE46Cu);
    ctx->pc = 0x1FE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE464u;
    // 0x1fe468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FE464u, 0x1FE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE46Cu;
label_1fe46c:
    // 0x1fe46c: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
label_1fe470:
    if (ctx->pc == 0x1FE470u) {
        ctx->pc = 0x1FE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE46Cu;
        // 0x1fe470: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE474u;
        goto label_1fe474;
    }
    ctx->pc = 0x1FE46Cu;
    {
        const bool branch_taken_0x1fe46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE46Cu;
        // 0x1fe470: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe46c) {
            ctx->pc = 0x1FE3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3a0;
        }
    }
    ctx->pc = 0x1FE474u;
label_1fe474:
    // 0x1fe474: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1fe474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1fe478:
    // 0x1fe478: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1fe478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1fe47c:
    // 0x1fe47c: 0x280f809  jalr        $s4
label_1fe480:
    if (ctx->pc == 0x1FE480u) {
        ctx->pc = 0x1FE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE47Cu;
        // 0x1fe480: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE484u;
        goto label_1fe484;
    }
    ctx->pc = 0x1FE47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1FE484u);
        ctx->pc = 0x1FE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE47Cu;
        // 0x1fe480: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE47Cu, 0x1FE484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE484u;
label_1fe484:
    // 0x1fe484: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fe484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe488:
    // 0x1fe488: 0x544f0003  bnel        $v0, $t7, . + 4 + (0x3 << 2)
label_1fe48c:
    if (ctx->pc == 0x1FE48Cu) {
        ctx->pc = 0x1FE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE488u;
        // 0x1fe48c: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE490u;
        goto label_1fe490;
    }
    ctx->pc = 0x1FE488u;
    {
        const bool branch_taken_0x1fe488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1fe488) {
            ctx->pc = 0x1FE48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE488u;
            // 0x1fe48c: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE498u;
            goto label_1fe498;
        }
    }
    ctx->pc = 0x1FE490u;
label_1fe490:
    // 0x1fe490: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_1fe494:
    if (ctx->pc == 0x1FE494u) {
        ctx->pc = 0x1FE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE490u;
        // 0x1fe494: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE498u;
        goto label_1fe498;
    }
    ctx->pc = 0x1FE490u;
    {
        const bool branch_taken_0x1fe490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE490u;
        // 0x1fe494: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe490) {
            ctx->pc = 0x1FE3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3a0;
        }
    }
    ctx->pc = 0x1FE498u;
label_1fe498:
    // 0x1fe498: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_1fe49c:
    if (ctx->pc == 0x1FE49Cu) {
        ctx->pc = 0x1FE49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE498u;
        // 0x1fe49c: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4A0u;
        goto label_1fe4a0;
    }
    ctx->pc = 0x1FE498u;
    {
        const bool branch_taken_0x1fe498 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE498u;
        // 0x1fe49c: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe498) {
            ctx->pc = 0x1FE4B4u;
            goto label_1fe4b4;
        }
    }
    ctx->pc = 0x1FE4A0u;
label_1fe4a0:
    // 0x1fe4a0: 0x50af0004  beql        $a1, $t7, . + 4 + (0x4 << 2)
label_1fe4a4:
    if (ctx->pc == 0x1FE4A4u) {
        ctx->pc = 0x1FE4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4A0u;
        // 0x1fe4a4: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4A8u;
        goto label_1fe4a8;
    }
    ctx->pc = 0x1FE4A0u;
    {
        const bool branch_taken_0x1fe4a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1fe4a0) {
            ctx->pc = 0x1FE4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE4A0u;
            // 0x1fe4a4: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE4B4u;
            goto label_1fe4b4;
        }
    }
    ctx->pc = 0x1FE4A8u;
label_1fe4a8:
    // 0x1fe4a8: 0xc07f7b2  jal         func_1FDEC8
label_1fe4ac:
    if (ctx->pc == 0x1FE4ACu) {
        ctx->pc = 0x1FE4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4A8u;
        // 0x1fe4ac: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4B0u;
        goto label_1fe4b0;
    }
    ctx->pc = 0x1FE4A8u;
    SET_GPR_U32(ctx, 31, 0x1FE4B0u);
    ctx->pc = 0x1FE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE4A8u;
    // 0x1fe4ac: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FE4A8u, 0x1FE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE4B0u;
label_1fe4b0:
    // 0x1fe4b0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1fe4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1fe4b4:
    // 0x1fe4b4: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x1fe4b4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe4b8:
    // 0x1fe4b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fe4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe4bc:
    // 0x1fe4bc: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1fe4bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe4c0:
    // 0x1fe4c0: 0x31efffdf  andi        $t7, $t7, 0xFFDF
    ctx->pc = 0x1fe4c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65503);
label_1fe4c4:
    // 0x1fe4c4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1fe4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1fe4c8:
    // 0x1fe4c8: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x1fe4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_1fe4cc:
    // 0x1fe4cc: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_1fe4d0:
    if (ctx->pc == 0x1FE4D0u) {
        ctx->pc = 0x1FE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4CCu;
        // 0x1fe4d0: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4D4u;
        goto label_1fe4d4;
    }
    ctx->pc = 0x1FE4CCu;
    {
        const bool branch_taken_0x1fe4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4CCu;
        // 0x1fe4d0: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4cc) {
            ctx->pc = 0x1FE3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3a0;
        }
    }
    ctx->pc = 0x1FE4D4u;
label_1fe4d4:
    // 0x1fe4d4: 0x240e0400  addiu       $t6, $zero, 0x400
    ctx->pc = 0x1fe4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1fe4d8:
    // 0x1fe4d8: 0xae0e004c  sw          $t6, 0x4C($s0)
    ctx->pc = 0x1fe4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 14));
label_1fe4dc:
    // 0x1fe4dc: 0x35ef0400  ori         $t7, $t7, 0x400
    ctx->pc = 0x1fe4dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1024);
label_1fe4e0:
    // 0x1fe4e0: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x1fe4e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_1fe4e4:
    // 0x1fe4e4: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_1fe4e8:
    if (ctx->pc == 0x1FE4E8u) {
        ctx->pc = 0x1FE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4E4u;
        // 0x1fe4e8: 0x2a0b02d  daddu       $s6, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4ECu;
        goto label_1fe4ec;
    }
    ctx->pc = 0x1FE4E4u;
    {
        const bool branch_taken_0x1fe4e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4E4u;
        // 0x1fe4e8: 0x2a0b02d  daddu       $s6, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4e4) {
            ctx->pc = 0x1FE508u;
            goto label_1fe508;
        }
    }
    ctx->pc = 0x1FE4ECu;
label_1fe4ec:
    // 0x1fe4ec: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x1fe4ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
label_1fe4f0:
    // 0x1fe4f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fe4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fe4f4:
    // 0x1fe4f4: 0xc07f9e0  jal         func_1FE780
label_1fe4f8:
    if (ctx->pc == 0x1FE4F8u) {
        ctx->pc = 0x1FE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4F4u;
        // 0x1fe4f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4FCu;
        goto label_1fe4fc;
    }
    ctx->pc = 0x1FE4F4u;
    SET_GPR_U32(ctx, 31, 0x1FE4FCu);
    ctx->pc = 0x1FE4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE4F4u;
    // 0x1fe4f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE780u, 0x1FE4F4u, 0x1FE4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE4FCu;
label_1fe4fc:
    // 0x1fe4fc: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_1fe500:
    if (ctx->pc == 0x1FE500u) {
        ctx->pc = 0x1FE500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4FCu;
        // 0x1fe500: 0xdfaf0010  ld          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE504u;
        goto label_1fe504;
    }
    ctx->pc = 0x1FE4FCu;
    {
        const bool branch_taken_0x1fe4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4FCu;
        // 0x1fe500: 0xdfaf0010  ld          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4fc) {
            ctx->pc = 0x1FE464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe464;
        }
    }
    ctx->pc = 0x1FE504u;
label_1fe504:
    // 0x1fe504: 0x1f5b02d  daddu       $s6, $t7, $s5
    ctx->pc = 0x1fe504u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 21));
label_1fe508:
    // 0x1fe508: 0x16e0006e  bnez        $s7, . + 4 + (0x6E << 2)
label_1fe50c:
    if (ctx->pc == 0x1FE50Cu) {
        ctx->pc = 0x1FE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE508u;
        // 0x1fe50c: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE510u;
        goto label_1fe510;
    }
    ctx->pc = 0x1FE508u;
    {
        const bool branch_taken_0x1fe508 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE508u;
        // 0x1fe50c: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe508) {
            ctx->pc = 0x1FE6C4u;
            goto label_1fe6c4;
        }
    }
    ctx->pc = 0x1FE510u;
label_1fe510:
    // 0x1fe510: 0x318f1000  andi        $t7, $t4, 0x1000
    ctx->pc = 0x1fe510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4096);
label_1fe514:
    // 0x1fe514: 0x51e00063  beql        $t7, $zero, . + 4 + (0x63 << 2)
label_1fe518:
    if (ctx->pc == 0x1FE518u) {
        ctx->pc = 0x1FE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE514u;
        // 0x1fe518: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE51Cu;
        goto label_1fe51c;
    }
    ctx->pc = 0x1FE514u;
    {
        const bool branch_taken_0x1fe514 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe514) {
            ctx->pc = 0x1FE518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE514u;
            // 0x1fe518: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE6A4u;
            goto label_1fe6a4;
        }
    }
    ctx->pc = 0x1FE51Cu;
label_1fe51c:
    // 0x1fe51c: 0x8e130050  lw          $s3, 0x50($s0)
    ctx->pc = 0x1fe51cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_1fe520:
    // 0x1fe520: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x1fe520u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe524:
    // 0x1fe524: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1fe524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fe528:
    // 0x1fe528: 0x10a00056  beqz        $a1, . + 4 + (0x56 << 2)
label_1fe52c:
    if (ctx->pc == 0x1FE52Cu) {
        ctx->pc = 0x1FE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE528u;
        // 0x1fe52c: 0x26d982f  dsubu       $s3, $s3, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE530u;
        goto label_1fe530;
    }
    ctx->pc = 0x1FE528u;
    {
        const bool branch_taken_0x1fe528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE528u;
        // 0x1fe52c: 0x26d982f  dsubu       $s3, $s3, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe528) {
            ctx->pc = 0x1FE684u;
            goto label_1fe684;
        }
    }
    ctx->pc = 0x1FE530u;
label_1fe530:
    // 0x1fe530: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x1fe530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_1fe534:
    // 0x1fe534: 0x26f982f  dsubu       $s3, $s3, $t7
    ctx->pc = 0x1fe534u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 15));
label_1fe538:
    // 0x1fe538: 0x50a00053  beql        $a1, $zero, . + 4 + (0x53 << 2)
label_1fe53c:
    if (ctx->pc == 0x1FE53Cu) {
        ctx->pc = 0x1FE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE538u;
        // 0x1fe53c: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE540u;
        goto label_1fe540;
    }
    ctx->pc = 0x1FE538u;
    {
        const bool branch_taken_0x1fe538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe538) {
            ctx->pc = 0x1FE53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE538u;
            // 0x1fe53c: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE688u;
            goto label_1fe688;
        }
    }
    ctx->pc = 0x1FE540u;
label_1fe540:
    // 0x1fe540: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x1fe540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_1fe544:
    // 0x1fe544: 0x1b3982d  daddu       $s3, $t5, $s3
    ctx->pc = 0x1fe544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 19));
label_1fe548:
    // 0x1fe548: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x1fe548u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe54c:
    // 0x1fe54c: 0x8e0d003c  lw          $t5, 0x3C($s0)
    ctx->pc = 0x1fe54cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_1fe550:
    // 0x1fe550: 0x1eb8823  subu        $s1, $t7, $t3
    ctx->pc = 0x1fe550u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
label_1fe554:
    // 0x1fe554: 0x11703c  dsll32      $t6, $s1, 0
    ctx->pc = 0x1fe554u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) << (32 + 0));
label_1fe558:
    // 0x1fe558: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1fe558u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
label_1fe55c:
    // 0x1fe55c: 0x22d8821  addu        $s1, $s1, $t5
    ctx->pc = 0x1fe55cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 13)));
label_1fe560:
    // 0x1fe560: 0x26e982f  dsubu       $s3, $s3, $t6
    ctx->pc = 0x1fe560u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 14));
label_1fe564:
    // 0x1fe564: 0x318f2000  andi        $t7, $t4, 0x2000
    ctx->pc = 0x1fe564u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8192);
label_1fe568:
    // 0x1fe568: 0x55e0001d  bnel        $t7, $zero, . + 4 + (0x1D << 2)
label_1fe56c:
    if (ctx->pc == 0x1FE56Cu) {
        ctx->pc = 0x1FE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE568u;
        // 0x1fe56c: 0x8e0f004c  lw          $t7, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE570u;
        goto label_1fe570;
    }
    ctx->pc = 0x1FE568u;
    {
        const bool branch_taken_0x1fe568 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe568) {
            ctx->pc = 0x1FE56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE568u;
            // 0x1fe56c: 0x8e0f004c  lw          $t7, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE5E0u;
            goto label_1fe5e0;
        }
    }
    ctx->pc = 0x1FE570u;
label_1fe570:
    // 0x1fe570: 0x2d3782a  slt         $t7, $s6, $s3
    ctx->pc = 0x1fe570u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_1fe574:
    // 0x1fe574: 0x55e0001a  bnel        $t7, $zero, . + 4 + (0x1A << 2)
label_1fe578:
    if (ctx->pc == 0x1FE578u) {
        ctx->pc = 0x1FE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE574u;
        // 0x1fe578: 0x8e0f004c  lw          $t7, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE57Cu;
        goto label_1fe57c;
    }
    ctx->pc = 0x1FE574u;
    {
        const bool branch_taken_0x1fe574 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe574) {
            ctx->pc = 0x1FE578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE574u;
            // 0x1fe578: 0x8e0f004c  lw          $t7, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE5E0u;
            goto label_1fe5e0;
        }
    }
    ctx->pc = 0x1FE57Cu;
label_1fe57c:
    // 0x1fe57c: 0x11783c  dsll32      $t7, $s1, 0
    ctx->pc = 0x1fe57cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) << (32 + 0));
label_1fe580:
    // 0x1fe580: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fe580u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1fe584:
    // 0x1fe584: 0x26f782d  daddu       $t7, $s3, $t7
    ctx->pc = 0x1fe584u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 15));
label_1fe588:
    // 0x1fe588: 0x2cf782a  slt         $t7, $s6, $t7
    ctx->pc = 0x1fe588u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1fe58c:
    // 0x1fe58c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_1fe590:
    if (ctx->pc == 0x1FE590u) {
        ctx->pc = 0x1FE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE58Cu;
        // 0x1fe590: 0x2d3782f  dsubu       $t7, $s6, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) - GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE594u;
        goto label_1fe594;
    }
    ctx->pc = 0x1FE58Cu;
    {
        const bool branch_taken_0x1fe58c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE58Cu;
        // 0x1fe590: 0x2d3782f  dsubu       $t7, $s6, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) - GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe58c) {
            ctx->pc = 0x1FE5DCu;
            goto label_1fe5dc;
        }
    }
    ctx->pc = 0x1FE594u;
label_1fe594:
    // 0x1fe594: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fe594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1fe598:
    // 0x1fe598: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fe598u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_1fe59c:
    // 0x1fe59c: 0x22f7023  subu        $t6, $s1, $t7
    ctx->pc = 0x1fe59cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_1fe5a0:
    // 0x1fe5a0: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x1fe5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_1fe5a4:
    // 0x1fe5a4: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1fe5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_1fe5a8:
    // 0x1fe5a8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_1fe5ac:
    if (ctx->pc == 0x1FE5ACu) {
        ctx->pc = 0x1FE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5A8u;
        // 0x1fe5ac: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE5B0u;
        goto label_1fe5b0;
    }
    ctx->pc = 0x1FE5A8u;
    {
        const bool branch_taken_0x1fe5a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5A8u;
        // 0x1fe5ac: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe5a8) {
            ctx->pc = 0x1FE5CCu;
            goto label_1fe5cc;
        }
    }
    ctx->pc = 0x1FE5B0u;
label_1fe5b0:
    // 0x1fe5b0: 0x260f0040  addiu       $t7, $s0, 0x40
    ctx->pc = 0x1fe5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_1fe5b4:
    // 0x1fe5b4: 0x50af0005  beql        $a1, $t7, . + 4 + (0x5 << 2)
label_1fe5b8:
    if (ctx->pc == 0x1FE5B8u) {
        ctx->pc = 0x1FE5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5B4u;
        // 0x1fe5b8: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE5BCu;
        goto label_1fe5bc;
    }
    ctx->pc = 0x1FE5B4u;
    {
        const bool branch_taken_0x1fe5b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1fe5b4) {
            ctx->pc = 0x1FE5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE5B4u;
            // 0x1fe5b8: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE5CCu;
            goto label_1fe5cc;
        }
    }
    ctx->pc = 0x1FE5BCu;
label_1fe5bc:
    // 0x1fe5bc: 0xc07f7b2  jal         func_1FDEC8
label_1fe5c0:
    if (ctx->pc == 0x1FE5C0u) {
        ctx->pc = 0x1FE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5BCu;
        // 0x1fe5c0: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE5C4u;
        goto label_1fe5c4;
    }
    ctx->pc = 0x1FE5BCu;
    SET_GPR_U32(ctx, 31, 0x1FE5C4u);
    ctx->pc = 0x1FE5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE5BCu;
    // 0x1fe5c0: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FE5BCu, 0x1FE5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE5C4u;
label_1fe5c4:
    // 0x1fe5c4: 0x960c000c  lhu         $t4, 0xC($s0)
    ctx->pc = 0x1fe5c4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe5c8:
    // 0x1fe5c8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1fe5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1fe5cc:
    // 0x1fe5cc: 0x318fffdf  andi        $t7, $t4, 0xFFDF
    ctx->pc = 0x1fe5ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65503);
label_1fe5d0:
    // 0x1fe5d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fe5d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe5d4:
    // 0x1fe5d4: 0x1000ff72  b           . + 4 + (-0x8E << 2)
label_1fe5d8:
    if (ctx->pc == 0x1FE5D8u) {
        ctx->pc = 0x1FE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5D4u;
        // 0x1fe5d8: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE5DCu;
        goto label_1fe5dc;
    }
    ctx->pc = 0x1FE5D4u;
    {
        const bool branch_taken_0x1fe5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5D4u;
        // 0x1fe5d8: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe5d4) {
            ctx->pc = 0x1FE3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3a0;
        }
    }
    ctx->pc = 0x1FE5DCu;
label_1fe5dc:
    // 0x1fe5dc: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x1fe5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1fe5e0:
    // 0x1fe5e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fe5e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe5e4:
    // 0x1fe5e4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1fe5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1fe5e8:
    // 0x1fe5e8: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x1fe5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
label_1fe5ec:
    // 0x1fe5ec: 0x1f69824  and         $s3, $t7, $s6
    ctx->pc = 0x1fe5ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 15) & GPR_U64(ctx, 22));
label_1fe5f0:
    // 0x1fe5f0: 0x280f809  jalr        $s4
label_1fe5f4:
    if (ctx->pc == 0x1FE5F4u) {
        ctx->pc = 0x1FE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5F0u;
        // 0x1fe5f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE5F8u;
        goto label_1fe5f8;
    }
    ctx->pc = 0x1FE5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1FE5F8u);
        ctx->pc = 0x1FE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE5F0u;
        // 0x1fe5f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE5F0u, 0x1FE5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE5F8u;
label_1fe5f8:
    // 0x1fe5f8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fe5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe5fc:
    // 0x1fe5fc: 0x104fff99  beq         $v0, $t7, . + 4 + (-0x67 << 2)
label_1fe600:
    if (ctx->pc == 0x1FE600u) {
        ctx->pc = 0x1FE604u;
        goto label_1fe604;
    }
    ctx->pc = 0x1FE5FCu;
    {
        const bool branch_taken_0x1fe5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        if (branch_taken_0x1fe5fc) {
            ctx->pc = 0x1FE464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe464;
        }
    }
    ctx->pc = 0x1FE604u;
label_1fe604:
    // 0x1fe604: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1fe604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe608:
    // 0x1fe608: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1fe608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_1fe60c:
    // 0x1fe60c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1fe60cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1fe610:
    // 0x1fe610: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1fe610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fe614:
    // 0x1fe614: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_1fe618:
    if (ctx->pc == 0x1FE618u) {
        ctx->pc = 0x1FE618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE614u;
        // 0x1fe618: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE61Cu;
        goto label_1fe61c;
    }
    ctx->pc = 0x1FE614u;
    {
        const bool branch_taken_0x1fe614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE614u;
        // 0x1fe618: 0x260f0040  addiu       $t7, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe614) {
            ctx->pc = 0x1FE630u;
            goto label_1fe630;
        }
    }
    ctx->pc = 0x1FE61Cu;
label_1fe61c:
    // 0x1fe61c: 0x50af0004  beql        $a1, $t7, . + 4 + (0x4 << 2)
label_1fe620:
    if (ctx->pc == 0x1FE620u) {
        ctx->pc = 0x1FE620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE61Cu;
        // 0x1fe620: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE624u;
        goto label_1fe624;
    }
    ctx->pc = 0x1FE61Cu;
    {
        const bool branch_taken_0x1fe61c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1fe61c) {
            ctx->pc = 0x1FE620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE61Cu;
            // 0x1fe620: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE630u;
            goto label_1fe630;
        }
    }
    ctx->pc = 0x1FE624u;
label_1fe624:
    // 0x1fe624: 0xc07f7b2  jal         func_1FDEC8
label_1fe628:
    if (ctx->pc == 0x1FE628u) {
        ctx->pc = 0x1FE628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE624u;
        // 0x1fe628: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE62Cu;
        goto label_1fe62c;
    }
    ctx->pc = 0x1FE624u;
    SET_GPR_U32(ctx, 31, 0x1FE62Cu);
    ctx->pc = 0x1FE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE624u;
    // 0x1fe628: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDEC8u, 0x1FE624u, 0x1FE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE62Cu;
label_1fe62c:
    // 0x1fe62c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1fe62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1fe630:
    // 0x1fe630: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x1fe630u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe634:
    // 0x1fe634: 0x2d3702f  dsubu       $t6, $s6, $s3
    ctx->pc = 0x1fe634u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) - GPR_U64(ctx, 19));
label_1fe638:
    // 0x1fe638: 0xe883c  dsll32      $s1, $t6, 0
    ctx->pc = 0x1fe638u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 14) << (32 + 0));
label_1fe63c:
    // 0x1fe63c: 0x31efffdf  andi        $t7, $t7, 0xFFDF
    ctx->pc = 0x1fe63cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65503);
label_1fe640:
    // 0x1fe640: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x1fe640u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
label_1fe644:
    // 0x1fe644: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
label_1fe648:
    if (ctx->pc == 0x1FE648u) {
        ctx->pc = 0x1FE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE644u;
        // 0x1fe648: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE64Cu;
        goto label_1fe64c;
    }
    ctx->pc = 0x1FE644u;
    {
        const bool branch_taken_0x1fe644 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE644u;
        // 0x1fe648: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe644) {
            ctx->pc = 0x1FE67Cu;
            goto label_1fe67c;
        }
    }
    ctx->pc = 0x1FE64Cu;
label_1fe64c:
    // 0x1fe64c: 0xc08025e  jal         func_200978
label_1fe650:
    if (ctx->pc == 0x1FE650u) {
        ctx->pc = 0x1FE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE64Cu;
        // 0x1fe650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE654u;
        goto label_1fe654;
    }
    ctx->pc = 0x1FE64Cu;
    SET_GPR_U32(ctx, 31, 0x1FE654u);
    ctx->pc = 0x1FE650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE64Cu;
    // 0x1fe650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x1FE64Cu, 0x1FE654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE654u;
label_1fe654:
    // 0x1fe654: 0x1440ff83  bnez        $v0, . + 4 + (-0x7D << 2)
label_1fe658:
    if (ctx->pc == 0x1FE658u) {
        ctx->pc = 0x1FE65Cu;
        goto label_1fe65c;
    }
    ctx->pc = 0x1FE654u;
    {
        const bool branch_taken_0x1fe654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe654) {
            ctx->pc = 0x1FE464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe464;
        }
    }
    ctx->pc = 0x1FE65Cu;
label_1fe65c:
    // 0x1fe65c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1fe65cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe660:
    // 0x1fe660: 0x1d1782b  sltu        $t7, $t6, $s1
    ctx->pc = 0x1fe660u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1fe664:
    // 0x1fe664: 0x15e0ff7f  bnez        $t7, . + 4 + (-0x81 << 2)
label_1fe668:
    if (ctx->pc == 0x1FE668u) {
        ctx->pc = 0x1FE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE664u;
        // 0x1fe668: 0x1d17023  subu        $t6, $t6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE66Cu;
        goto label_1fe66c;
    }
    ctx->pc = 0x1FE664u;
    {
        const bool branch_taken_0x1fe664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE664u;
        // 0x1fe668: 0x1d17023  subu        $t6, $t6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe664) {
            ctx->pc = 0x1FE464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe464;
        }
    }
    ctx->pc = 0x1FE66Cu;
label_1fe66c:
    // 0x1fe66c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fe66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe670:
    // 0x1fe670: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1fe670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_1fe674:
    // 0x1fe674: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1fe674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1fe678:
    // 0x1fe678: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1fe678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1fe67c:
    // 0x1fe67c: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
label_1fe680:
    if (ctx->pc == 0x1FE680u) {
        ctx->pc = 0x1FE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE67Cu;
        // 0x1fe680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE684u;
        goto label_1fe684;
    }
    ctx->pc = 0x1FE67Cu;
    {
        const bool branch_taken_0x1fe67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE67Cu;
        // 0x1fe680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe67c) {
            ctx->pc = 0x1FE3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3a0;
        }
    }
    ctx->pc = 0x1FE684u;
label_1fe684:
    // 0x1fe684: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1fe684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe688:
    // 0x1fe688: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x1fe688u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe68c:
    // 0x1fe68c: 0x1cb8823  subu        $s1, $t6, $t3
    ctx->pc = 0x1fe68cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1fe690:
    // 0x1fe690: 0x11783c  dsll32      $t7, $s1, 0
    ctx->pc = 0x1fe690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) << (32 + 0));
label_1fe694:
    // 0x1fe694: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fe694u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1fe698:
    // 0x1fe698: 0x22d8821  addu        $s1, $s1, $t5
    ctx->pc = 0x1fe698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 13)));
label_1fe69c:
    // 0x1fe69c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_1fe6a0:
    if (ctx->pc == 0x1FE6A0u) {
        ctx->pc = 0x1FE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE69Cu;
        // 0x1fe6a0: 0x26f982f  dsubu       $s3, $s3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6A4u;
        goto label_1fe6a4;
    }
    ctx->pc = 0x1FE69Cu;
    {
        const bool branch_taken_0x1fe69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE69Cu;
        // 0x1fe6a0: 0x26f982f  dsubu       $s3, $s3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe69c) {
            ctx->pc = 0x1FE564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe564;
        }
    }
    ctx->pc = 0x1FE6A4u;
label_1fe6a4:
    // 0x1fe6a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fe6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe6a8:
    // 0x1fe6a8: 0x280f809  jalr        $s4
label_1fe6ac:
    if (ctx->pc == 0x1FE6ACu) {
        ctx->pc = 0x1FE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6A8u;
        // 0x1fe6ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6B0u;
        goto label_1fe6b0;
    }
    ctx->pc = 0x1FE6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1FE6B0u);
        ctx->pc = 0x1FE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6A8u;
        // 0x1fe6ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE6A8u, 0x1FE6B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE6B0u;
label_1fe6b0:
    // 0x1fe6b0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fe6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe6b4:
    // 0x1fe6b4: 0x104fff6b  beq         $v0, $t7, . + 4 + (-0x95 << 2)
label_1fe6b8:
    if (ctx->pc == 0x1FE6B8u) {
        ctx->pc = 0x1FE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6B4u;
        // 0x1fe6b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6BCu;
        goto label_1fe6bc;
    }
    ctx->pc = 0x1FE6B4u;
    {
        const bool branch_taken_0x1fe6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6B4u;
        // 0x1fe6b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6b4) {
            ctx->pc = 0x1FE464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe464;
        }
    }
    ctx->pc = 0x1FE6BCu;
label_1fe6bc:
    // 0x1fe6bc: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_1fe6c0:
    if (ctx->pc == 0x1FE6C0u) {
        ctx->pc = 0x1FE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6BCu;
        // 0x1fe6c0: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6C4u;
        goto label_1fe6c4;
    }
    ctx->pc = 0x1FE6BCu;
    {
        const bool branch_taken_0x1fe6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6BCu;
        // 0x1fe6c0: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6bc) {
            ctx->pc = 0x1FE520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe520;
        }
    }
    ctx->pc = 0x1FE6C4u;
label_1fe6c4:
    // 0x1fe6c4: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x1fe6c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe6c8:
    // 0x1fe6c8: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_1fe6cc:
    if (ctx->pc == 0x1FE6CCu) {
        ctx->pc = 0x1FE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6C8u;
        // 0x1fe6cc: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6D0u;
        goto label_1fe6d0;
    }
    ctx->pc = 0x1FE6C8u;
    {
        const bool branch_taken_0x1fe6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6C8u;
        // 0x1fe6cc: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6c8) {
            ctx->pc = 0x1FE538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe538;
        }
    }
    ctx->pc = 0x1FE6D0u;
label_1fe6d0:
    // 0x1fe6d0: 0x124fff46  beq         $s2, $t7, . + 4 + (-0xBA << 2)
label_1fe6d4:
    if (ctx->pc == 0x1FE6D4u) {
        ctx->pc = 0x1FE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6D0u;
        // 0x1fe6d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6D8u;
        goto label_1fe6d8;
    }
    ctx->pc = 0x1FE6D0u;
    {
        const bool branch_taken_0x1fe6d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6D0u;
        // 0x1fe6d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6d0) {
            ctx->pc = 0x1FE3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3ec;
        }
    }
    ctx->pc = 0x1FE6D8u;
label_1fe6d8:
    // 0x1fe6d8: 0x1000ff30  b           . + 4 + (-0xD0 << 2)
label_1fe6dc:
    if (ctx->pc == 0x1FE6DCu) {
        ctx->pc = 0x1FE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6D8u;
        // 0x1fe6dc: 0x240f0016  addiu       $t7, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6E0u;
        goto label_1fe6e0;
    }
    ctx->pc = 0x1FE6D8u;
    {
        const bool branch_taken_0x1fe6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6D8u;
        // 0x1fe6dc: 0x240f0016  addiu       $t7, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe6d8) {
            ctx->pc = 0x1FE39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe39c;
        }
    }
    ctx->pc = 0x1FE6E0u;
label_1fe6e0:
    // 0x1fe6e0: 0xc07f614  jal         func_1FD850
label_1fe6e4:
    if (ctx->pc == 0x1FE6E4u) {
        ctx->pc = 0x1FE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6E0u;
        // 0x1fe6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6E8u;
        goto label_1fe6e8;
    }
    ctx->pc = 0x1FE6E0u;
    SET_GPR_U32(ctx, 31, 0x1FE6E8u);
    ctx->pc = 0x1FE6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE6E0u;
    // 0x1fe6e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FE6E0u, 0x1FE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE6E8u;
label_1fe6e8:
    // 0x1fe6e8: 0x960c000c  lhu         $t4, 0xC($s0)
    ctx->pc = 0x1fe6e8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fe6ec:
    // 0x1fe6ec: 0x318f1000  andi        $t7, $t4, 0x1000
    ctx->pc = 0x1fe6ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4096);
label_1fe6f0:
    // 0x1fe6f0: 0x51e0001a  beql        $t7, $zero, . + 4 + (0x1A << 2)
label_1fe6f4:
    if (ctx->pc == 0x1FE6F4u) {
        ctx->pc = 0x1FE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE6F0u;
        // 0x1fe6f4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE6F8u;
        goto label_1fe6f8;
    }
    ctx->pc = 0x1FE6F0u;
    {
        const bool branch_taken_0x1fe6f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe6f0) {
            ctx->pc = 0x1FE6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE6F0u;
            // 0x1fe6f4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE75Cu;
            goto label_1fe75c;
        }
    }
    ctx->pc = 0x1FE6F8u;
label_1fe6f8:
    // 0x1fe6f8: 0x8e130050  lw          $s3, 0x50($s0)
    ctx->pc = 0x1fe6f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_1fe6fc:
    // 0x1fe6fc: 0x318f0004  andi        $t7, $t4, 0x4
    ctx->pc = 0x1fe6fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4);
label_1fe700:
    // 0x1fe700: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_1fe704:
    if (ctx->pc == 0x1FE704u) {
        ctx->pc = 0x1FE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE700u;
        // 0x1fe704: 0x318f0008  andi        $t7, $t4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE708u;
        goto label_1fe708;
    }
    ctx->pc = 0x1FE700u;
    {
        const bool branch_taken_0x1fe700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE700u;
        // 0x1fe704: 0x318f0008  andi        $t7, $t4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe700) {
            ctx->pc = 0x1FE73Cu;
            goto label_1fe73c;
        }
    }
    ctx->pc = 0x1FE708u;
label_1fe708:
    // 0x1fe708: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1fe708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe70c:
    // 0x1fe70c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x1fe70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1fe710:
    // 0x1fe710: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_1fe714:
    if (ctx->pc == 0x1FE714u) {
        ctx->pc = 0x1FE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE710u;
        // 0x1fe714: 0x26f982f  dsubu       $s3, $s3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE718u;
        goto label_1fe718;
    }
    ctx->pc = 0x1FE710u;
    {
        const bool branch_taken_0x1fe710 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE710u;
        // 0x1fe714: 0x26f982f  dsubu       $s3, $s3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe710) {
            ctx->pc = 0x1FE734u;
            goto label_1fe734;
        }
    }
    ctx->pc = 0x1FE718u;
label_1fe718:
    // 0x1fe718: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x1fe718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_1fe71c:
    // 0x1fe71c: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x1fe71cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1fe720:
    // 0x1fe720: 0x26f982f  dsubu       $s3, $s3, $t7
    ctx->pc = 0x1fe720u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) - GPR_U64(ctx, 15));
label_1fe724:
    // 0x1fe724: 0x2b3a82d  daddu       $s5, $s5, $s3
    ctx->pc = 0x1fe724u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 19));
label_1fe728:
    // 0x1fe728: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fe728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe72c:
    // 0x1fe72c: 0x1000ff31  b           . + 4 + (-0xCF << 2)
label_1fe730:
    if (ctx->pc == 0x1FE730u) {
        ctx->pc = 0x1FE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE72Cu;
        // 0x1fe730: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE734u;
        goto label_1fe734;
    }
    ctx->pc = 0x1FE72Cu;
    {
        const bool branch_taken_0x1fe72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE72Cu;
        // 0x1fe730: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe72c) {
            ctx->pc = 0x1FE3F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3f4;
        }
    }
    ctx->pc = 0x1FE734u;
label_1fe734:
    // 0x1fe734: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_1fe738:
    if (ctx->pc == 0x1FE738u) {
        ctx->pc = 0x1FE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE734u;
        // 0x1fe738: 0x8e0b0010  lw          $t3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE73Cu;
        goto label_1fe73c;
    }
    ctx->pc = 0x1FE734u;
    {
        const bool branch_taken_0x1fe734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE734u;
        // 0x1fe738: 0x8e0b0010  lw          $t3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe734) {
            ctx->pc = 0x1FE724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe724;
        }
    }
    ctx->pc = 0x1FE73Cu;
label_1fe73c:
    // 0x1fe73c: 0x11e0fff9  beqz        $t7, . + 4 + (-0x7 << 2)
label_1fe740:
    if (ctx->pc == 0x1FE740u) {
        ctx->pc = 0x1FE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE73Cu;
        // 0x1fe740: 0x8e0b0010  lw          $t3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE744u;
        goto label_1fe744;
    }
    ctx->pc = 0x1FE73Cu;
    {
        const bool branch_taken_0x1fe73c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE73Cu;
        // 0x1fe740: 0x8e0b0010  lw          $t3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe73c) {
            ctx->pc = 0x1FE724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe724;
        }
    }
    ctx->pc = 0x1FE744u;
label_1fe744:
    // 0x1fe744: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fe744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe748:
    // 0x1fe748: 0x11e0fff6  beqz        $t7, . + 4 + (-0xA << 2)
label_1fe74c:
    if (ctx->pc == 0x1FE74Cu) {
        ctx->pc = 0x1FE750u;
        goto label_1fe750;
    }
    ctx->pc = 0x1FE748u;
    {
        const bool branch_taken_0x1fe748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe748) {
            ctx->pc = 0x1FE724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe724;
        }
    }
    ctx->pc = 0x1FE750u;
label_1fe750:
    // 0x1fe750: 0x1eb7823  subu        $t7, $t7, $t3
    ctx->pc = 0x1fe750u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
label_1fe754:
    // 0x1fe754: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_1fe758:
    if (ctx->pc == 0x1FE758u) {
        ctx->pc = 0x1FE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE754u;
        // 0x1fe758: 0x26f982d  daddu       $s3, $s3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE75Cu;
        goto label_1fe75c;
    }
    ctx->pc = 0x1FE754u;
    {
        const bool branch_taken_0x1fe754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE754u;
        // 0x1fe758: 0x26f982d  daddu       $s3, $s3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe754) {
            ctx->pc = 0x1FE724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe724;
        }
    }
    ctx->pc = 0x1FE75Cu;
label_1fe75c:
    // 0x1fe75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fe75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe760:
    // 0x1fe760: 0x280f809  jalr        $s4
label_1fe764:
    if (ctx->pc == 0x1FE764u) {
        ctx->pc = 0x1FE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE760u;
        // 0x1fe764: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE768u;
        goto label_1fe768;
    }
    ctx->pc = 0x1FE760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1FE768u);
        ctx->pc = 0x1FE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE760u;
        // 0x1fe764: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE760u, 0x1FE768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE768u;
label_1fe768:
    // 0x1fe768: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fe768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe76c:
    // 0x1fe76c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fe76cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe770:
    // 0x1fe770: 0x126fff0b  beq         $s3, $t7, . + 4 + (-0xF5 << 2)
label_1fe774:
    if (ctx->pc == 0x1FE774u) {
        ctx->pc = 0x1FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE770u;
        // 0x1fe774: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE778u;
        goto label_1fe778;
    }
    ctx->pc = 0x1FE770u;
    {
        const bool branch_taken_0x1fe770 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE770u;
        // 0x1fe774: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe770) {
            ctx->pc = 0x1FE3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3a0;
        }
    }
    ctx->pc = 0x1FE778u;
label_1fe778:
    // 0x1fe778: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1fe77c:
    if (ctx->pc == 0x1FE77Cu) {
        ctx->pc = 0x1FE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE778u;
        // 0x1fe77c: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE780u;
        goto label_fallthrough_0x1fe778;
    }
    ctx->pc = 0x1FE778u;
    {
        const bool branch_taken_0x1fe778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE778u;
        // 0x1fe77c: 0x960c000c  lhu         $t4, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe778) {
            ctx->pc = 0x1FE6FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe6fc;
        }
    }
label_fallthrough_0x1fe778:
    ctx->pc = 0x1FE780u;
}
