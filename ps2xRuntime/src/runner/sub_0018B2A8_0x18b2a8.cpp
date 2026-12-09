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

// Function: sub_0018B2A8
// Address: 0x18b2a8 - 0x18b7e8
void sub_0018B2A8_0x18b2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B2A8_0x18b2a8");
#endif

    switch (ctx->pc) {
        case 0x18b2a8u: goto label_18b2a8;
        case 0x18b2acu: goto label_18b2ac;
        case 0x18b2b0u: goto label_18b2b0;
        case 0x18b2b4u: goto label_18b2b4;
        case 0x18b2b8u: goto label_18b2b8;
        case 0x18b2bcu: goto label_18b2bc;
        case 0x18b2c0u: goto label_18b2c0;
        case 0x18b2c4u: goto label_18b2c4;
        case 0x18b2c8u: goto label_18b2c8;
        case 0x18b2ccu: goto label_18b2cc;
        case 0x18b2d0u: goto label_18b2d0;
        case 0x18b2d4u: goto label_18b2d4;
        case 0x18b2d8u: goto label_18b2d8;
        case 0x18b2dcu: goto label_18b2dc;
        case 0x18b2e0u: goto label_18b2e0;
        case 0x18b2e4u: goto label_18b2e4;
        case 0x18b2e8u: goto label_18b2e8;
        case 0x18b2ecu: goto label_18b2ec;
        case 0x18b2f0u: goto label_18b2f0;
        case 0x18b2f4u: goto label_18b2f4;
        case 0x18b2f8u: goto label_18b2f8;
        case 0x18b2fcu: goto label_18b2fc;
        case 0x18b300u: goto label_18b300;
        case 0x18b304u: goto label_18b304;
        case 0x18b308u: goto label_18b308;
        case 0x18b30cu: goto label_18b30c;
        case 0x18b310u: goto label_18b310;
        case 0x18b314u: goto label_18b314;
        case 0x18b318u: goto label_18b318;
        case 0x18b31cu: goto label_18b31c;
        case 0x18b320u: goto label_18b320;
        case 0x18b324u: goto label_18b324;
        case 0x18b328u: goto label_18b328;
        case 0x18b32cu: goto label_18b32c;
        case 0x18b330u: goto label_18b330;
        case 0x18b334u: goto label_18b334;
        case 0x18b338u: goto label_18b338;
        case 0x18b33cu: goto label_18b33c;
        case 0x18b340u: goto label_18b340;
        case 0x18b344u: goto label_18b344;
        case 0x18b348u: goto label_18b348;
        case 0x18b34cu: goto label_18b34c;
        case 0x18b350u: goto label_18b350;
        case 0x18b354u: goto label_18b354;
        case 0x18b358u: goto label_18b358;
        case 0x18b35cu: goto label_18b35c;
        case 0x18b360u: goto label_18b360;
        case 0x18b364u: goto label_18b364;
        case 0x18b368u: goto label_18b368;
        case 0x18b36cu: goto label_18b36c;
        case 0x18b370u: goto label_18b370;
        case 0x18b374u: goto label_18b374;
        case 0x18b378u: goto label_18b378;
        case 0x18b37cu: goto label_18b37c;
        case 0x18b380u: goto label_18b380;
        case 0x18b384u: goto label_18b384;
        case 0x18b388u: goto label_18b388;
        case 0x18b38cu: goto label_18b38c;
        case 0x18b390u: goto label_18b390;
        case 0x18b394u: goto label_18b394;
        case 0x18b398u: goto label_18b398;
        case 0x18b39cu: goto label_18b39c;
        case 0x18b3a0u: goto label_18b3a0;
        case 0x18b3a4u: goto label_18b3a4;
        case 0x18b3a8u: goto label_18b3a8;
        case 0x18b3acu: goto label_18b3ac;
        case 0x18b3b0u: goto label_18b3b0;
        case 0x18b3b4u: goto label_18b3b4;
        case 0x18b3b8u: goto label_18b3b8;
        case 0x18b3bcu: goto label_18b3bc;
        case 0x18b3c0u: goto label_18b3c0;
        case 0x18b3c4u: goto label_18b3c4;
        case 0x18b3c8u: goto label_18b3c8;
        case 0x18b3ccu: goto label_18b3cc;
        case 0x18b3d0u: goto label_18b3d0;
        case 0x18b3d4u: goto label_18b3d4;
        case 0x18b3d8u: goto label_18b3d8;
        case 0x18b3dcu: goto label_18b3dc;
        case 0x18b3e0u: goto label_18b3e0;
        case 0x18b3e4u: goto label_18b3e4;
        case 0x18b3e8u: goto label_18b3e8;
        case 0x18b3ecu: goto label_18b3ec;
        case 0x18b3f0u: goto label_18b3f0;
        case 0x18b3f4u: goto label_18b3f4;
        case 0x18b3f8u: goto label_18b3f8;
        case 0x18b3fcu: goto label_18b3fc;
        case 0x18b400u: goto label_18b400;
        case 0x18b404u: goto label_18b404;
        case 0x18b408u: goto label_18b408;
        case 0x18b40cu: goto label_18b40c;
        case 0x18b410u: goto label_18b410;
        case 0x18b414u: goto label_18b414;
        case 0x18b418u: goto label_18b418;
        case 0x18b41cu: goto label_18b41c;
        case 0x18b420u: goto label_18b420;
        case 0x18b424u: goto label_18b424;
        case 0x18b428u: goto label_18b428;
        case 0x18b42cu: goto label_18b42c;
        case 0x18b430u: goto label_18b430;
        case 0x18b434u: goto label_18b434;
        case 0x18b438u: goto label_18b438;
        case 0x18b43cu: goto label_18b43c;
        case 0x18b440u: goto label_18b440;
        case 0x18b444u: goto label_18b444;
        case 0x18b448u: goto label_18b448;
        case 0x18b44cu: goto label_18b44c;
        case 0x18b450u: goto label_18b450;
        case 0x18b454u: goto label_18b454;
        case 0x18b458u: goto label_18b458;
        case 0x18b45cu: goto label_18b45c;
        case 0x18b460u: goto label_18b460;
        case 0x18b464u: goto label_18b464;
        case 0x18b468u: goto label_18b468;
        case 0x18b46cu: goto label_18b46c;
        case 0x18b470u: goto label_18b470;
        case 0x18b474u: goto label_18b474;
        case 0x18b478u: goto label_18b478;
        case 0x18b47cu: goto label_18b47c;
        case 0x18b480u: goto label_18b480;
        case 0x18b484u: goto label_18b484;
        case 0x18b488u: goto label_18b488;
        case 0x18b48cu: goto label_18b48c;
        case 0x18b490u: goto label_18b490;
        case 0x18b494u: goto label_18b494;
        case 0x18b498u: goto label_18b498;
        case 0x18b49cu: goto label_18b49c;
        case 0x18b4a0u: goto label_18b4a0;
        case 0x18b4a4u: goto label_18b4a4;
        case 0x18b4a8u: goto label_18b4a8;
        case 0x18b4acu: goto label_18b4ac;
        case 0x18b4b0u: goto label_18b4b0;
        case 0x18b4b4u: goto label_18b4b4;
        case 0x18b4b8u: goto label_18b4b8;
        case 0x18b4bcu: goto label_18b4bc;
        case 0x18b4c0u: goto label_18b4c0;
        case 0x18b4c4u: goto label_18b4c4;
        case 0x18b4c8u: goto label_18b4c8;
        case 0x18b4ccu: goto label_18b4cc;
        case 0x18b4d0u: goto label_18b4d0;
        case 0x18b4d4u: goto label_18b4d4;
        case 0x18b4d8u: goto label_18b4d8;
        case 0x18b4dcu: goto label_18b4dc;
        case 0x18b4e0u: goto label_18b4e0;
        case 0x18b4e4u: goto label_18b4e4;
        case 0x18b4e8u: goto label_18b4e8;
        case 0x18b4ecu: goto label_18b4ec;
        case 0x18b4f0u: goto label_18b4f0;
        case 0x18b4f4u: goto label_18b4f4;
        case 0x18b4f8u: goto label_18b4f8;
        case 0x18b4fcu: goto label_18b4fc;
        case 0x18b500u: goto label_18b500;
        case 0x18b504u: goto label_18b504;
        case 0x18b508u: goto label_18b508;
        case 0x18b50cu: goto label_18b50c;
        case 0x18b510u: goto label_18b510;
        case 0x18b514u: goto label_18b514;
        case 0x18b518u: goto label_18b518;
        case 0x18b51cu: goto label_18b51c;
        case 0x18b520u: goto label_18b520;
        case 0x18b524u: goto label_18b524;
        case 0x18b528u: goto label_18b528;
        case 0x18b52cu: goto label_18b52c;
        case 0x18b530u: goto label_18b530;
        case 0x18b534u: goto label_18b534;
        case 0x18b538u: goto label_18b538;
        case 0x18b53cu: goto label_18b53c;
        case 0x18b540u: goto label_18b540;
        case 0x18b544u: goto label_18b544;
        case 0x18b548u: goto label_18b548;
        case 0x18b54cu: goto label_18b54c;
        case 0x18b550u: goto label_18b550;
        case 0x18b554u: goto label_18b554;
        case 0x18b558u: goto label_18b558;
        case 0x18b55cu: goto label_18b55c;
        case 0x18b560u: goto label_18b560;
        case 0x18b564u: goto label_18b564;
        case 0x18b568u: goto label_18b568;
        case 0x18b56cu: goto label_18b56c;
        case 0x18b570u: goto label_18b570;
        case 0x18b574u: goto label_18b574;
        case 0x18b578u: goto label_18b578;
        case 0x18b57cu: goto label_18b57c;
        case 0x18b580u: goto label_18b580;
        case 0x18b584u: goto label_18b584;
        case 0x18b588u: goto label_18b588;
        case 0x18b58cu: goto label_18b58c;
        case 0x18b590u: goto label_18b590;
        case 0x18b594u: goto label_18b594;
        case 0x18b598u: goto label_18b598;
        case 0x18b59cu: goto label_18b59c;
        case 0x18b5a0u: goto label_18b5a0;
        case 0x18b5a4u: goto label_18b5a4;
        case 0x18b5a8u: goto label_18b5a8;
        case 0x18b5acu: goto label_18b5ac;
        case 0x18b5b0u: goto label_18b5b0;
        case 0x18b5b4u: goto label_18b5b4;
        case 0x18b5b8u: goto label_18b5b8;
        case 0x18b5bcu: goto label_18b5bc;
        case 0x18b5c0u: goto label_18b5c0;
        case 0x18b5c4u: goto label_18b5c4;
        case 0x18b5c8u: goto label_18b5c8;
        case 0x18b5ccu: goto label_18b5cc;
        case 0x18b5d0u: goto label_18b5d0;
        case 0x18b5d4u: goto label_18b5d4;
        case 0x18b5d8u: goto label_18b5d8;
        case 0x18b5dcu: goto label_18b5dc;
        case 0x18b5e0u: goto label_18b5e0;
        case 0x18b5e4u: goto label_18b5e4;
        case 0x18b5e8u: goto label_18b5e8;
        case 0x18b5ecu: goto label_18b5ec;
        case 0x18b5f0u: goto label_18b5f0;
        case 0x18b5f4u: goto label_18b5f4;
        case 0x18b5f8u: goto label_18b5f8;
        case 0x18b5fcu: goto label_18b5fc;
        case 0x18b600u: goto label_18b600;
        case 0x18b604u: goto label_18b604;
        case 0x18b608u: goto label_18b608;
        case 0x18b60cu: goto label_18b60c;
        case 0x18b610u: goto label_18b610;
        case 0x18b614u: goto label_18b614;
        case 0x18b618u: goto label_18b618;
        case 0x18b61cu: goto label_18b61c;
        case 0x18b620u: goto label_18b620;
        case 0x18b624u: goto label_18b624;
        case 0x18b628u: goto label_18b628;
        case 0x18b62cu: goto label_18b62c;
        case 0x18b630u: goto label_18b630;
        case 0x18b634u: goto label_18b634;
        case 0x18b638u: goto label_18b638;
        case 0x18b63cu: goto label_18b63c;
        case 0x18b640u: goto label_18b640;
        case 0x18b644u: goto label_18b644;
        case 0x18b648u: goto label_18b648;
        case 0x18b64cu: goto label_18b64c;
        case 0x18b650u: goto label_18b650;
        case 0x18b654u: goto label_18b654;
        case 0x18b658u: goto label_18b658;
        case 0x18b65cu: goto label_18b65c;
        case 0x18b660u: goto label_18b660;
        case 0x18b664u: goto label_18b664;
        case 0x18b668u: goto label_18b668;
        case 0x18b66cu: goto label_18b66c;
        case 0x18b670u: goto label_18b670;
        case 0x18b674u: goto label_18b674;
        case 0x18b678u: goto label_18b678;
        case 0x18b67cu: goto label_18b67c;
        case 0x18b680u: goto label_18b680;
        case 0x18b684u: goto label_18b684;
        case 0x18b688u: goto label_18b688;
        case 0x18b68cu: goto label_18b68c;
        case 0x18b690u: goto label_18b690;
        case 0x18b694u: goto label_18b694;
        case 0x18b698u: goto label_18b698;
        case 0x18b69cu: goto label_18b69c;
        case 0x18b6a0u: goto label_18b6a0;
        case 0x18b6a4u: goto label_18b6a4;
        case 0x18b6a8u: goto label_18b6a8;
        case 0x18b6acu: goto label_18b6ac;
        case 0x18b6b0u: goto label_18b6b0;
        case 0x18b6b4u: goto label_18b6b4;
        case 0x18b6b8u: goto label_18b6b8;
        case 0x18b6bcu: goto label_18b6bc;
        case 0x18b6c0u: goto label_18b6c0;
        case 0x18b6c4u: goto label_18b6c4;
        case 0x18b6c8u: goto label_18b6c8;
        case 0x18b6ccu: goto label_18b6cc;
        case 0x18b6d0u: goto label_18b6d0;
        case 0x18b6d4u: goto label_18b6d4;
        case 0x18b6d8u: goto label_18b6d8;
        case 0x18b6dcu: goto label_18b6dc;
        case 0x18b6e0u: goto label_18b6e0;
        case 0x18b6e4u: goto label_18b6e4;
        case 0x18b6e8u: goto label_18b6e8;
        case 0x18b6ecu: goto label_18b6ec;
        case 0x18b6f0u: goto label_18b6f0;
        case 0x18b6f4u: goto label_18b6f4;
        case 0x18b6f8u: goto label_18b6f8;
        case 0x18b6fcu: goto label_18b6fc;
        case 0x18b700u: goto label_18b700;
        case 0x18b704u: goto label_18b704;
        case 0x18b708u: goto label_18b708;
        case 0x18b70cu: goto label_18b70c;
        case 0x18b710u: goto label_18b710;
        case 0x18b714u: goto label_18b714;
        case 0x18b718u: goto label_18b718;
        case 0x18b71cu: goto label_18b71c;
        case 0x18b720u: goto label_18b720;
        case 0x18b724u: goto label_18b724;
        case 0x18b728u: goto label_18b728;
        case 0x18b72cu: goto label_18b72c;
        case 0x18b730u: goto label_18b730;
        case 0x18b734u: goto label_18b734;
        case 0x18b738u: goto label_18b738;
        case 0x18b73cu: goto label_18b73c;
        case 0x18b740u: goto label_18b740;
        case 0x18b744u: goto label_18b744;
        case 0x18b748u: goto label_18b748;
        case 0x18b74cu: goto label_18b74c;
        case 0x18b750u: goto label_18b750;
        case 0x18b754u: goto label_18b754;
        case 0x18b758u: goto label_18b758;
        case 0x18b75cu: goto label_18b75c;
        case 0x18b760u: goto label_18b760;
        case 0x18b764u: goto label_18b764;
        case 0x18b768u: goto label_18b768;
        case 0x18b76cu: goto label_18b76c;
        case 0x18b770u: goto label_18b770;
        case 0x18b774u: goto label_18b774;
        case 0x18b778u: goto label_18b778;
        case 0x18b77cu: goto label_18b77c;
        case 0x18b780u: goto label_18b780;
        case 0x18b784u: goto label_18b784;
        case 0x18b788u: goto label_18b788;
        case 0x18b78cu: goto label_18b78c;
        case 0x18b790u: goto label_18b790;
        case 0x18b794u: goto label_18b794;
        case 0x18b798u: goto label_18b798;
        case 0x18b79cu: goto label_18b79c;
        case 0x18b7a0u: goto label_18b7a0;
        case 0x18b7a4u: goto label_18b7a4;
        case 0x18b7a8u: goto label_18b7a8;
        case 0x18b7acu: goto label_18b7ac;
        case 0x18b7b0u: goto label_18b7b0;
        case 0x18b7b4u: goto label_18b7b4;
        case 0x18b7b8u: goto label_18b7b8;
        case 0x18b7bcu: goto label_18b7bc;
        case 0x18b7c0u: goto label_18b7c0;
        case 0x18b7c4u: goto label_18b7c4;
        case 0x18b7c8u: goto label_18b7c8;
        case 0x18b7ccu: goto label_18b7cc;
        case 0x18b7d0u: goto label_18b7d0;
        case 0x18b7d4u: goto label_18b7d4;
        case 0x18b7d8u: goto label_18b7d8;
        case 0x18b7dcu: goto label_18b7dc;
        case 0x18b7e0u: goto label_18b7e0;
        case 0x18b7e4u: goto label_18b7e4;
        default: break;
    }

    ctx->pc = 0x18b2a8u;

label_18b2a8:
    // 0x18b2a8: 0x808f0008  lb          $t7, 0x8($a0)
    ctx->pc = 0x18b2a8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_18b2ac:
    // 0x18b2ac: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
label_18b2b0:
    if (ctx->pc == 0x18B2B0u) {
        ctx->pc = 0x18B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2ACu;
        // 0x18b2b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B2B4u;
        goto label_18b2b4;
    }
    ctx->pc = 0x18B2ACu;
    {
        const bool branch_taken_0x18b2ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2ACu;
        // 0x18b2b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b2ac) {
            ctx->pc = 0x18B31Cu;
            goto label_18b31c;
        }
    }
    ctx->pc = 0x18B2B4u;
label_18b2b4:
    // 0x18b2b4: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x18b2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_18b2b8:
    // 0x18b2b8: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18b2b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_18b2bc:
    // 0x18b2bc: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
label_18b2c0:
    if (ctx->pc == 0x18B2C0u) {
        ctx->pc = 0x18B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2BCu;
        // 0x18b2c0: 0x24ad000f  addiu       $t5, $a1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B2C4u;
        goto label_18b2c4;
    }
    ctx->pc = 0x18B2BCu;
    {
        const bool branch_taken_0x18b2bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2BCu;
        // 0x18b2c0: 0x24ad000f  addiu       $t5, $a1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b2bc) {
            ctx->pc = 0x18B31Cu;
            goto label_18b31c;
        }
    }
    ctx->pc = 0x18B2C4u;
label_18b2c4:
    // 0x18b2c4: 0x28af0000  slti        $t7, $a1, 0x0
    ctx->pc = 0x18b2c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
label_18b2c8:
    // 0x18b2c8: 0x1af280b  movn        $a1, $t5, $t7
    ctx->pc = 0x18b2c8u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 13));
label_18b2cc:
    // 0x18b2cc: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x18b2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_18b2d0:
    // 0x18b2d0: 0x808d115c  lb          $t5, 0x115C($a0)
    ctx->pc = 0x18b2d0u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4444)));
label_18b2d4:
    // 0x18b2d4: 0x57103  sra         $t6, $a1, 4
    ctx->pc = 0x18b2d4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 5), 4));
label_18b2d8:
    // 0x18b2d8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x18b2d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_18b2dc:
    // 0x18b2dc: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_18b2e0:
    if (ctx->pc == 0x18B2E0u) {
        ctx->pc = 0x18B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B2DCu;
        // 0x18b2e0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B2E4u;
        goto label_18b2e4;
    }
    ctx->pc = 0x18B2DCu;
    {
        const bool branch_taken_0x18b2dc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b2dc) {
            ctx->pc = 0x18B2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B2DCu;
            // 0x18b2e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B2E4u;
            goto label_18b2e4;
        }
    }
    ctx->pc = 0x18B2E4u;
label_18b2e4:
    // 0x18b2e4: 0xc4821150  lwc1        $f2, 0x1150($a0)
    ctx->pc = 0x18b2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18b2e8:
    // 0x18b2e8: 0x1cd001a  div         $zero, $t6, $t5
    ctx->pc = 0x18b2e8u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_18b2ec:
    // 0x18b2ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18b2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_18b2f0:
    // 0x18b2f0: 0x25efb764  addiu       $t7, $t7, -0x489C
    ctx->pc = 0x18b2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948708));
label_18b2f4:
    // 0x18b2f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18b2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b2f8:
    // 0x18b2f8: 0x7012  mflo        $t6
    ctx->pc = 0x18b2f8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
label_18b2fc:
    // 0x18b2fc: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x18b2fcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18b300:
    // 0x18b300: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18b300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_18b304:
    // 0x18b304: 0x0  nop
    ctx->pc = 0x18b304u;
    // NOP
label_18b308:
    // 0x18b308: 0x0  nop
    ctx->pc = 0x18b308u;
    // NOP
label_18b30c:
    // 0x18b30c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x18b30cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
label_18b310:
    // 0x18b310: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b310u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_18b314:
    // 0x18b314: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b314u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_18b318:
    // 0x18b318: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x18b318u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_18b31c:
    // 0x18b31c: 0x3e00008  jr          $ra
label_18b320:
    if (ctx->pc == 0x18B320u) {
        ctx->pc = 0x18B324u;
        goto label_18b324;
    }
    ctx->pc = 0x18B31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B324u;
label_18b324:
    // 0x18b324: 0x0  nop
    ctx->pc = 0x18b324u;
    // NOP
label_18b328:
    // 0x18b328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_18b32c:
    // 0x18b32c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18b32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_18b330:
    // 0x18b330: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18b330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_18b334:
    // 0x18b334: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_18b338:
    // 0x18b338: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18b338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18b33c:
    // 0x18b33c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18b33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_18b340:
    // 0x18b340: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18b340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18b344:
    // 0x18b344: 0x808f0008  lb          $t7, 0x8($a0)
    ctx->pc = 0x18b344u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_18b348:
    // 0x18b348: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
label_18b34c:
    if (ctx->pc == 0x18B34Cu) {
        ctx->pc = 0x18B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B348u;
        // 0x18b34c: 0x8c921108  lw          $s2, 0x1108($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B350u;
        goto label_18b350;
    }
    ctx->pc = 0x18B348u;
    {
        const bool branch_taken_0x18b348 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B348u;
        // 0x18b34c: 0x8c921108  lw          $s2, 0x1108($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b348) {
            ctx->pc = 0x18B378u;
            goto label_18b378;
        }
    }
    ctx->pc = 0x18B350u;
label_18b350:
    // 0x18b350: 0x240f0063  addiu       $t7, $zero, 0x63
    ctx->pc = 0x18b350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_18b354:
    // 0x18b354: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x18b354u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
label_18b358:
    // 0x18b358: 0xa4af0010  sh          $t7, 0x10($a1)
    ctx->pc = 0x18b358u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 15));
label_18b35c:
    // 0x18b35c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_18b360:
    // 0x18b360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18b360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18b364:
    // 0x18b364: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18b364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_18b368:
    // 0x18b368: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18b368u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_18b36c:
    // 0x18b36c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18b36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_18b370:
    // 0x18b370: 0x3e00008  jr          $ra
label_18b374:
    if (ctx->pc == 0x18B374u) {
        ctx->pc = 0x18B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B370u;
        // 0x18b374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B378u;
        goto label_18b378;
    }
    ctx->pc = 0x18B370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B370u;
        // 0x18b374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B378u;
label_18b378:
    // 0x18b378: 0x808f115c  lb          $t7, 0x115C($a0)
    ctx->pc = 0x18b378u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4444)));
label_18b37c:
    // 0x18b37c: 0x8c851164  lw          $a1, 0x1164($a0)
    ctx->pc = 0x18b37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4452)));
label_18b380:
    // 0x18b380: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x18b380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_18b384:
    // 0x18b384: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x18b384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_18b388:
    // 0x18b388: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x18b388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18b38c:
    // 0x18b38c: 0x8c8e1168  lw          $t6, 0x1168($a0)
    ctx->pc = 0x18b38cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4456)));
label_18b390:
    // 0x18b390: 0xa22f0008  sb          $t7, 0x8($s1)
    ctx->pc = 0x18b390u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 15));
label_18b394:
    // 0x18b394: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x18b394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
label_18b398:
    // 0x18b398: 0x908f115c  lbu         $t7, 0x115C($a0)
    ctx->pc = 0x18b398u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4444)));
label_18b39c:
    // 0x18b39c: 0xa22f0009  sb          $t7, 0x9($s1)
    ctx->pc = 0x18b39cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 15));
label_18b3a0:
    // 0x18b3a0: 0x8c8e116c  lw          $t6, 0x116C($a0)
    ctx->pc = 0x18b3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4460)));
label_18b3a4:
    // 0x18b3a4: 0xae2e000c  sw          $t6, 0xC($s1)
    ctx->pc = 0x18b3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
label_18b3a8:
    // 0x18b3a8: 0x948f1170  lhu         $t7, 0x1170($a0)
    ctx->pc = 0x18b3a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4464)));
label_18b3ac:
    // 0x18b3ac: 0xa62f0012  sh          $t7, 0x12($s1)
    ctx->pc = 0x18b3acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 15));
label_18b3b0:
    // 0x18b3b0: 0xc4801178  lwc1        $f0, 0x1178($a0)
    ctx->pc = 0x18b3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18b3b4:
    // 0x18b3b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18b3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_18b3b8:
    // 0x18b3b8: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x18b3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b3bc:
    // 0x18b3bc: 0x25efb768  addiu       $t7, $t7, -0x4898
    ctx->pc = 0x18b3bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948712));
label_18b3c0:
    // 0x18b3c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18b3c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_18b3c4:
    // 0x18b3c4: 0xc4821140  lwc1        $f2, 0x1140($a0)
    ctx->pc = 0x18b3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18b3c8:
    // 0x18b3c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b3c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_18b3cc:
    // 0x18b3cc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18b3ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_18b3d0:
    // 0x18b3d0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18b3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b3d4:
    // 0x18b3d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18b3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_18b3d8:
    // 0x18b3d8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18b3d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_18b3dc:
    // 0x18b3dc: 0x25efb76c  addiu       $t7, $t7, -0x4894
    ctx->pc = 0x18b3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948716));
label_18b3e0:
    // 0x18b3e0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x18b3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18b3e4:
    // 0x18b3e4: 0x0  nop
    ctx->pc = 0x18b3e4u;
    // NOP
label_18b3e8:
    // 0x18b3e8: 0x0  nop
    ctx->pc = 0x18b3e8u;
    // NOP
label_18b3ec:
    // 0x18b3ec: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x18b3ecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
label_18b3f0:
    // 0x18b3f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b3f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_18b3f4:
    // 0x18b3f4: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x18b3f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_18b3f8:
    // 0x18b3f8: 0xa62f0014  sh          $t7, 0x14($s1)
    ctx->pc = 0x18b3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 15));
label_18b3fc:
    // 0x18b3fc: 0x948e117c  lhu         $t6, 0x117C($a0)
    ctx->pc = 0x18b3fcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4476)));
label_18b400:
    // 0x18b400: 0xa62e0016  sh          $t6, 0x16($s1)
    ctx->pc = 0x18b400u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 14));
label_18b404:
    // 0x18b404: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x18b404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_18b408:
    // 0x18b408: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x18b408u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_18b40c:
    // 0x18b40c: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x18b40cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_18b410:
    // 0x18b410: 0xae2e0020  sw          $t6, 0x20($s1)
    ctx->pc = 0x18b410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 14));
label_18b414:
    // 0x18b414: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x18b414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_18b418:
    // 0x18b418: 0xc062caa  jal         func_18B2A8
label_18b41c:
    if (ctx->pc == 0x18B41Cu) {
        ctx->pc = 0x18B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B418u;
        // 0x18b41c: 0xae2f0024  sw          $t7, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B420u;
        goto label_18b420;
    }
    ctx->pc = 0x18B418u;
    SET_GPR_U32(ctx, 31, 0x18B420u);
    ctx->pc = 0x18B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B418u;
    // 0x18b41c: 0xae2f0024  sw          $t7, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B2A8u;
    goto label_18b2a8;
    ctx->pc = 0x18B420u;
label_18b420:
    // 0x18b420: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x18b420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_18b424:
    // 0x18b424: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18b424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18b428:
    // 0x18b428: 0x8e2e0020  lw          $t6, 0x20($s1)
    ctx->pc = 0x18b428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_18b42c:
    // 0x18b42c: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
label_18b430:
    if (ctx->pc == 0x18B430u) {
        ctx->pc = 0x18B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B42Cu;
        // 0x18b430: 0x8e0e0010  lw          $t6, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B434u;
        goto label_18b434;
    }
    ctx->pc = 0x18B42Cu;
    {
        const bool branch_taken_0x18b42c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b42c) {
            ctx->pc = 0x18B430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B42Cu;
            // 0x18b430: 0x8e0e0010  lw          $t6, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B440u;
            goto label_18b440;
        }
    }
    ctx->pc = 0x18B434u;
label_18b434:
    // 0x18b434: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x18b434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_18b438:
    // 0x18b438: 0xae2f0020  sw          $t7, 0x20($s1)
    ctx->pc = 0x18b438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 15));
label_18b43c:
    // 0x18b43c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x18b43cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18b440:
    // 0x18b440: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x18b440u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18b444:
    // 0x18b444: 0x11cc0007  beq         $t6, $t4, . + 4 + (0x7 << 2)
label_18b448:
    if (ctx->pc == 0x18B448u) {
        ctx->pc = 0x18B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B444u;
        // 0x18b448: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B44Cu;
        goto label_18b44c;
    }
    ctx->pc = 0x18B444u;
    {
        const bool branch_taken_0x18b444 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x18B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B444u;
        // 0x18b448: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b444) {
            ctx->pc = 0x18B464u;
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B44Cu;
label_18b44c:
    // 0x18b44c: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x18b44cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
label_18b450:
    // 0x18b450: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
label_18b454:
    if (ctx->pc == 0x18B454u) {
        ctx->pc = 0x18B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B450u;
        // 0x18b454: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B458u;
        goto label_18b458;
    }
    ctx->pc = 0x18B450u;
    {
        const bool branch_taken_0x18b450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b450) {
            ctx->pc = 0x18B454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B450u;
            // 0x18b454: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B498u;
            goto label_18b498;
        }
    }
    ctx->pc = 0x18B458u;
label_18b458:
    // 0x18b458: 0x51c0000a  beql        $t6, $zero, . + 4 + (0xA << 2)
label_18b45c:
    if (ctx->pc == 0x18B45Cu) {
        ctx->pc = 0x18B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B458u;
        // 0x18b45c: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B460u;
        goto label_18b460;
    }
    ctx->pc = 0x18B458u;
    {
        const bool branch_taken_0x18b458 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b458) {
            ctx->pc = 0x18B45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B458u;
            // 0x18b45c: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B484u;
            goto label_18b484;
        }
    }
    ctx->pc = 0x18B460u;
label_18b460:
    // 0x18b460: 0x240d0063  addiu       $t5, $zero, 0x63
    ctx->pc = 0x18b460u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_18b464:
    // 0x18b464: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_18b468:
    if (ctx->pc == 0x18B468u) {
        ctx->pc = 0x18B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B464u;
        // 0x18b468: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B46Cu;
        goto label_18b46c;
    }
    ctx->pc = 0x18B464u;
    {
        const bool branch_taken_0x18b464 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B464u;
        // 0x18b468: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b464) {
            ctx->pc = 0x18B474u;
            goto label_18b474;
        }
    }
    ctx->pc = 0x18B46Cu;
label_18b46c:
    // 0x18b46c: 0x820e1007  lb          $t6, 0x1007($s0)
    ctx->pc = 0x18b46cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4103)));
label_18b470:
    // 0x18b470: 0x1ee680b  movn        $t5, $t7, $t6
    ctx->pc = 0x18b470u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
label_18b474:
    // 0x18b474: 0xa62d0010  sh          $t5, 0x10($s1)
    ctx->pc = 0x18b474u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 13));
label_18b478:
    // 0x18b478: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18b478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18b47c:
    // 0x18b47c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_18b480:
    if (ctx->pc == 0x18B480u) {
        ctx->pc = 0x18B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B47Cu;
        // 0x18b480: 0xae0d0020  sw          $t5, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B484u;
        goto label_18b484;
    }
    ctx->pc = 0x18B47Cu;
    {
        const bool branch_taken_0x18b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B47Cu;
        // 0x18b480: 0xae0d0020  sw          $t5, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b47c) {
            ctx->pc = 0x18B360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b360;
        }
    }
    ctx->pc = 0x18B484u;
label_18b484:
    // 0x18b484: 0x11ecfff7  beq         $t7, $t4, . + 4 + (-0x9 << 2)
label_18b488:
    if (ctx->pc == 0x18B488u) {
        ctx->pc = 0x18B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B484u;
        // 0x18b488: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B48Cu;
        goto label_18b48c;
    }
    ctx->pc = 0x18B484u;
    {
        const bool branch_taken_0x18b484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x18B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B484u;
        // 0x18b488: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b484) {
            ctx->pc = 0x18B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B48Cu;
label_18b48c:
    // 0x18b48c: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_18b490:
    if (ctx->pc == 0x18B490u) {
        ctx->pc = 0x18B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B48Cu;
        // 0x18b490: 0x8e0d0020  lw          $t5, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B494u;
        goto label_18b494;
    }
    ctx->pc = 0x18B48Cu;
    {
        const bool branch_taken_0x18b48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B48Cu;
        // 0x18b490: 0x8e0d0020  lw          $t5, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b48c) {
            ctx->pc = 0x18B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B494u;
label_18b494:
    // 0x18b494: 0x0  nop
    ctx->pc = 0x18b494u;
    // NOP
label_18b498:
    // 0x18b498: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
label_18b49c:
    if (ctx->pc == 0x18B49Cu) {
        ctx->pc = 0x18B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B498u;
        // 0x18b49c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4A0u;
        goto label_18b4a0;
    }
    ctx->pc = 0x18B498u;
    {
        const bool branch_taken_0x18b498 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B498u;
        // 0x18b49c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b498) {
            ctx->pc = 0x18B4C8u;
            goto label_18b4c8;
        }
    }
    ctx->pc = 0x18B4A0u;
label_18b4a0:
    // 0x18b4a0: 0x55cffff0  bnel        $t6, $t7, . + 4 + (-0x10 << 2)
label_18b4a4:
    if (ctx->pc == 0x18B4A4u) {
        ctx->pc = 0x18B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4A0u;
        // 0x18b4a4: 0x240d0063  addiu       $t5, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4A8u;
        goto label_18b4a8;
    }
    ctx->pc = 0x18B4A0u;
    {
        const bool branch_taken_0x18b4a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b4a0) {
            ctx->pc = 0x18B4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B4A0u;
            // 0x18b4a4: 0x240d0063  addiu       $t5, $zero, 0x63 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B4A8u;
label_18b4a8:
    // 0x18b4a8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x18b4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_18b4ac:
    // 0x18b4ac: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x18b4acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18b4b0:
    // 0x18b4b0: 0x11ecffec  beq         $t7, $t4, . + 4 + (-0x14 << 2)
label_18b4b4:
    if (ctx->pc == 0x18B4B4u) {
        ctx->pc = 0x18B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4B0u;
        // 0x18b4b4: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4B8u;
        goto label_18b4b8;
    }
    ctx->pc = 0x18B4B0u;
    {
        const bool branch_taken_0x18b4b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x18B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4B0u;
        // 0x18b4b4: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4b0) {
            ctx->pc = 0x18B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B4B8u;
label_18b4b8:
    // 0x18b4b8: 0x820f1005  lb          $t7, 0x1005($s0)
    ctx->pc = 0x18b4b8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4101)));
label_18b4bc:
    // 0x18b4bc: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x18b4bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_18b4c0:
    // 0x18b4c0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_18b4c4:
    if (ctx->pc == 0x18B4C4u) {
        ctx->pc = 0x18B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4C0u;
        // 0x18b4c4: 0x1cf680a  movz        $t5, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4C8u;
        goto label_18b4c8;
    }
    ctx->pc = 0x18B4C0u;
    {
        const bool branch_taken_0x18b4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4C0u;
        // 0x18b4c4: 0x1cf680a  movz        $t5, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4c0) {
            ctx->pc = 0x18B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B4C8u;
label_18b4c8:
    // 0x18b4c8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x18b4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_18b4cc:
    // 0x18b4cc: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x18b4ccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_18b4d0:
    // 0x18b4d0: 0x39ef0004  xori        $t7, $t7, 0x4
    ctx->pc = 0x18b4d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)4);
label_18b4d4:
    // 0x18b4d4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_18b4d8:
    if (ctx->pc == 0x18B4D8u) {
        ctx->pc = 0x18B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4D4u;
        // 0x18b4d8: 0x18f680b  movn        $t5, $t4, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4DCu;
        goto label_18b4dc;
    }
    ctx->pc = 0x18B4D4u;
    {
        const bool branch_taken_0x18b4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4D4u;
        // 0x18b4d8: 0x18f680b  movn        $t5, $t4, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4d4) {
            ctx->pc = 0x18B464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b464;
        }
    }
    ctx->pc = 0x18B4DCu;
label_18b4dc:
    // 0x18b4dc: 0x0  nop
    ctx->pc = 0x18b4dcu;
    // NOP
label_18b4e0:
    // 0x18b4e0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_18b4e4:
    if (ctx->pc == 0x18B4E4u) {
        ctx->pc = 0x18B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4E0u;
        // 0x18b4e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4E8u;
        goto label_18b4e8;
    }
    ctx->pc = 0x18B4E0u;
    {
        const bool branch_taken_0x18b4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4E0u;
        // 0x18b4e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4e0) {
            ctx->pc = 0x18B500u;
            goto label_18b500;
        }
    }
    ctx->pc = 0x18B4E8u;
label_18b4e8:
    // 0x18b4e8: 0x50af0003  beql        $a1, $t7, . + 4 + (0x3 << 2)
label_18b4ec:
    if (ctx->pc == 0x18B4ECu) {
        ctx->pc = 0x18B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4E8u;
        // 0x18b4ec: 0xa0851188  sb          $a1, 0x1188($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4488), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4F0u;
        goto label_18b4f0;
    }
    ctx->pc = 0x18B4E8u;
    {
        const bool branch_taken_0x18b4e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x18b4e8) {
            ctx->pc = 0x18B4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B4E8u;
            // 0x18b4ec: 0xa0851188  sb          $a1, 0x1188($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 4488), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B4F8u;
            goto label_18b4f8;
        }
    }
    ctx->pc = 0x18B4F0u;
label_18b4f0:
    // 0x18b4f0: 0x3e00008  jr          $ra
label_18b4f4:
    if (ctx->pc == 0x18B4F4u) {
        ctx->pc = 0x18B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4F0u;
        // 0x18b4f4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B4F8u;
        goto label_18b4f8;
    }
    ctx->pc = 0x18B4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4F0u;
        // 0x18b4f4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B4F8u;
label_18b4f8:
    // 0x18b4f8: 0x3e00008  jr          $ra
label_18b4fc:
    if (ctx->pc == 0x18B4FCu) {
        ctx->pc = 0x18B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4F8u;
        // 0x18b4fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B500u;
        goto label_18b500;
    }
    ctx->pc = 0x18B4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4F8u;
        // 0x18b4fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B500u;
label_18b500:
    // 0x18b500: 0x1000fffd  b           . + 4 + (-0x3 << 2)
label_18b504:
    if (ctx->pc == 0x18B504u) {
        ctx->pc = 0x18B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B500u;
        // 0x18b504: 0xa0801188  sb          $zero, 0x1188($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4488), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B508u;
        goto label_18b508;
    }
    ctx->pc = 0x18B500u;
    {
        const bool branch_taken_0x18b500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B500u;
        // 0x18b504: 0xa0801188  sb          $zero, 0x1188($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4488), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b500) {
            ctx->pc = 0x18B4F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b4f8;
        }
    }
    ctx->pc = 0x18B508u;
label_18b508:
    // 0x18b508: 0x80821188  lb          $v0, 0x1188($a0)
    ctx->pc = 0x18b508u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4488)));
label_18b50c:
    // 0x18b50c: 0x3e00008  jr          $ra
label_18b510:
    if (ctx->pc == 0x18B510u) {
        ctx->pc = 0x18B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B50Cu;
        // 0x18b510: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B514u;
        goto label_18b514;
    }
    ctx->pc = 0x18B50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B50Cu;
        // 0x18b510: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B514u;
label_18b514:
    // 0x18b514: 0x0  nop
    ctx->pc = 0x18b514u;
    // NOP
label_18b518:
    // 0x18b518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_18b51c:
    // 0x18b51c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_18b520:
    // 0x18b520: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x18b520u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_18b524:
    // 0x18b524: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18b524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_18b528:
    // 0x18b528: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18b528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_18b52c:
    // 0x18b52c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18b52cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_18b530:
    // 0x18b530: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18b530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_18b534:
    // 0x18b534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18b534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18b538:
    // 0x18b538: 0x808f0008  lb          $t7, 0x8($a0)
    ctx->pc = 0x18b538u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_18b53c:
    // 0x18b53c: 0x11e000a0  beqz        $t7, . + 4 + (0xA0 << 2)
label_18b540:
    if (ctx->pc == 0x18B540u) {
        ctx->pc = 0x18B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B53Cu;
        // 0x18b540: 0x8c911108  lw          $s1, 0x1108($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4360)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B544u;
        goto label_18b544;
    }
    ctx->pc = 0x18B53Cu;
    {
        const bool branch_taken_0x18b53c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B53Cu;
        // 0x18b540: 0x8c911108  lw          $s1, 0x1108($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b53c) {
            ctx->pc = 0x18B7C0u;
            goto label_18b7c0;
        }
    }
    ctx->pc = 0x18B544u;
label_18b544:
    // 0x18b544: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x18b544u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_18b548:
    // 0x18b548: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x18b548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b54c:
    // 0x18b54c: 0x158f001c  bne         $t4, $t7, . + 4 + (0x1C << 2)
label_18b550:
    if (ctx->pc == 0x18B550u) {
        ctx->pc = 0x18B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B54Cu;
        // 0x18b550: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B554u;
        goto label_18b554;
    }
    ctx->pc = 0x18B54Cu;
    {
        const bool branch_taken_0x18b54c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x18B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B54Cu;
        // 0x18b550: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b54c) {
            ctx->pc = 0x18B5C0u;
            goto label_18b5c0;
        }
    }
    ctx->pc = 0x18B554u;
label_18b554:
    // 0x18b554: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x18b554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b558:
    // 0x18b558: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x18b558u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18b55c:
    // 0x18b55c: 0x45010018  bc1t        . + 4 + (0x18 << 2)
label_18b560:
    if (ctx->pc == 0x18B560u) {
        ctx->pc = 0x18B564u;
        goto label_18b564;
    }
    ctx->pc = 0x18B55Cu;
    {
        const bool branch_taken_0x18b55c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b55c) {
            ctx->pc = 0x18B5C0u;
            goto label_18b5c0;
        }
    }
    ctx->pc = 0x18B564u;
label_18b564:
    // 0x18b564: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x18b564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_18b568:
    // 0x18b568: 0x55ec0005  bnel        $t7, $t4, . + 4 + (0x5 << 2)
label_18b56c:
    if (ctx->pc == 0x18B56Cu) {
        ctx->pc = 0x18B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B568u;
        // 0x18b56c: 0x820f1005  lb          $t7, 0x1005($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4101)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B570u;
        goto label_18b570;
    }
    ctx->pc = 0x18B568u;
    {
        const bool branch_taken_0x18b568 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x18b568) {
            ctx->pc = 0x18B56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B568u;
            // 0x18b56c: 0x820f1005  lb          $t7, 0x1005($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4101)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B580u;
            goto label_18b580;
        }
    }
    ctx->pc = 0x18B570u;
label_18b570:
    // 0x18b570: 0x808f1134  lb          $t7, 0x1134($a0)
    ctx->pc = 0x18b570u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4404)));
label_18b574:
    // 0x18b574: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
label_18b578:
    if (ctx->pc == 0x18B578u) {
        ctx->pc = 0x18B57Cu;
        goto label_18b57c;
    }
    ctx->pc = 0x18B574u;
    {
        const bool branch_taken_0x18b574 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b574) {
            ctx->pc = 0x18B5B0u;
            goto label_18b5b0;
        }
    }
    ctx->pc = 0x18B57Cu;
label_18b57c:
    // 0x18b57c: 0x820f1005  lb          $t7, 0x1005($s0)
    ctx->pc = 0x18b57cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4101)));
label_18b580:
    // 0x18b580: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_18b584:
    if (ctx->pc == 0x18B584u) {
        ctx->pc = 0x18B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B580u;
        // 0x18b584: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B588u;
        goto label_18b588;
    }
    ctx->pc = 0x18B580u;
    {
        const bool branch_taken_0x18b580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B580u;
        // 0x18b584: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b580) {
            ctx->pc = 0x18B598u;
            goto label_18b598;
        }
    }
    ctx->pc = 0x18B588u;
label_18b588:
    // 0x18b588: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x18b588u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_18b58c:
    // 0x18b58c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18b58cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_18b590:
    // 0x18b590: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x18b590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_18b594:
    // 0x18b594: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x18b594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18b598:
    // 0x18b598: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18b598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18b59c:
    // 0x18b59c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18b59cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18b5a0:
    // 0x18b5a0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_18b5a4:
    if (ctx->pc == 0x18B5A4u) {
        ctx->pc = 0x18B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5A0u;
        // 0x18b5a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B5A8u;
        goto label_18b5a8;
    }
    ctx->pc = 0x18B5A0u;
    {
        const bool branch_taken_0x18b5a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5A0u;
        // 0x18b5a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b5a0) {
            ctx->pc = 0x18B5BCu;
            goto label_18b5bc;
        }
    }
    ctx->pc = 0x18B5A8u;
label_18b5a8:
    // 0x18b5a8: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x18b5a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_18b5ac:
    // 0x18b5ac: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x18b5acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_18b5b0:
    // 0x18b5b0: 0xc062b3c  jal         func_18ACF0
label_18b5b4:
    if (ctx->pc == 0x18B5B4u) {
        ctx->pc = 0x18B5B8u;
        goto label_18b5b8;
    }
    ctx->pc = 0x18B5B0u;
    SET_GPR_U32(ctx, 31, 0x18B5B8u);
    ctx->pc = 0x18ACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ACF0u, 0x18B5B0u, 0x18B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B5B8u;
label_18b5b8:
    // 0x18b5b8: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x18b5b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18b5bc:
    // 0x18b5bc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x18b5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b5c0:
    // 0x18b5c0: 0x558f0014  bnel        $t4, $t7, . + 4 + (0x14 << 2)
label_18b5c4:
    if (ctx->pc == 0x18B5C4u) {
        ctx->pc = 0x18B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5C0u;
        // 0x18b5c4: 0x8e2f0010  lw          $t7, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B5C8u;
        goto label_18b5c8;
    }
    ctx->pc = 0x18B5C0u;
    {
        const bool branch_taken_0x18b5c0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b5c0) {
            ctx->pc = 0x18B5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B5C0u;
            // 0x18b5c4: 0x8e2f0010  lw          $t7, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B614u;
            goto label_18b614;
        }
    }
    ctx->pc = 0x18B5C8u;
label_18b5c8:
    // 0x18b5c8: 0xc6011148  lwc1        $f1, 0x1148($s0)
    ctx->pc = 0x18b5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b5cc:
    // 0x18b5cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18b5ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18b5d0:
    // 0x18b5d0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x18b5d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18b5d4:
    // 0x18b5d4: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
label_18b5d8:
    if (ctx->pc == 0x18B5D8u) {
        ctx->pc = 0x18B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5D4u;
        // 0x18b5d8: 0x8e2f0010  lw          $t7, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B5DCu;
        goto label_18b5dc;
    }
    ctx->pc = 0x18B5D4u;
    {
        const bool branch_taken_0x18b5d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b5d4) {
            ctx->pc = 0x18B5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B5D4u;
            // 0x18b5d8: 0x8e2f0010  lw          $t7, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B614u;
            goto label_18b614;
        }
    }
    ctx->pc = 0x18B5DCu;
label_18b5dc:
    // 0x18b5dc: 0x820f1005  lb          $t7, 0x1005($s0)
    ctx->pc = 0x18b5dcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4101)));
label_18b5e0:
    // 0x18b5e0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_18b5e4:
    if (ctx->pc == 0x18B5E4u) {
        ctx->pc = 0x18B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5E0u;
        // 0x18b5e4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B5E8u;
        goto label_18b5e8;
    }
    ctx->pc = 0x18B5E0u;
    {
        const bool branch_taken_0x18b5e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B5E0u;
        // 0x18b5e4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b5e0) {
            ctx->pc = 0x18B5F8u;
            goto label_18b5f8;
        }
    }
    ctx->pc = 0x18B5E8u;
label_18b5e8:
    // 0x18b5e8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x18b5e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_18b5ec:
    // 0x18b5ec: 0xc6001144  lwc1        $f0, 0x1144($s0)
    ctx->pc = 0x18b5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18b5f0:
    // 0x18b5f0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18b5f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_18b5f4:
    // 0x18b5f4: 0xe6001144  swc1        $f0, 0x1144($s0)
    ctx->pc = 0x18b5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4420), bits); }
label_18b5f8:
    // 0x18b5f8: 0xc6001144  lwc1        $f0, 0x1144($s0)
    ctx->pc = 0x18b5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18b5fc:
    // 0x18b5fc: 0x25efb770  addiu       $t7, $t7, -0x4890
    ctx->pc = 0x18b5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948720));
label_18b600:
    // 0x18b600: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18b600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b604:
    // 0x18b604: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18b604u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18b608:
    // 0x18b608: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_18b60c:
    if (ctx->pc == 0x18B60Cu) {
        ctx->pc = 0x18B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B608u;
        // 0x18b60c: 0xe6011144  swc1        $f1, 0x1144($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4420), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B610u;
        goto label_18b610;
    }
    ctx->pc = 0x18B608u;
    {
        const bool branch_taken_0x18b608 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b608) {
            ctx->pc = 0x18B60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B608u;
            // 0x18b60c: 0xe6011144  swc1        $f1, 0x1144($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4420), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B610u;
            goto label_18b610;
        }
    }
    ctx->pc = 0x18B610u;
label_18b610:
    // 0x18b610: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x18b610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_18b614:
    // 0x18b614: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_18b618:
    if (ctx->pc == 0x18B618u) {
        ctx->pc = 0x18B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B614u;
        // 0x18b618: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B61Cu;
        goto label_18b61c;
    }
    ctx->pc = 0x18B614u;
    {
        const bool branch_taken_0x18b614 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B614u;
        // 0x18b618: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b614) {
            ctx->pc = 0x18B634u;
            goto label_18b634;
        }
    }
    ctx->pc = 0x18B61Cu;
label_18b61c:
    // 0x18b61c: 0x558f0006  bnel        $t4, $t7, . + 4 + (0x6 << 2)
label_18b620:
    if (ctx->pc == 0x18B620u) {
        ctx->pc = 0x18B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B61Cu;
        // 0x18b620: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B624u;
        goto label_18b624;
    }
    ctx->pc = 0x18B61Cu;
    {
        const bool branch_taken_0x18b61c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b61c) {
            ctx->pc = 0x18B620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B61Cu;
            // 0x18b620: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B638u;
            goto label_18b638;
        }
    }
    ctx->pc = 0x18B624u;
label_18b624:
    // 0x18b624: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x18b624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_18b628:
    // 0x18b628: 0xc062b3c  jal         func_18ACF0
label_18b62c:
    if (ctx->pc == 0x18B62Cu) {
        ctx->pc = 0x18B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B628u;
        // 0x18b62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B630u;
        goto label_18b630;
    }
    ctx->pc = 0x18B628u;
    SET_GPR_U32(ctx, 31, 0x18B630u);
    ctx->pc = 0x18B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B628u;
    // 0x18b62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ACF0u, 0x18B628u, 0x18B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B630u;
label_18b630:
    // 0x18b630: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x18b630u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18b634:
    // 0x18b634: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x18b634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_18b638:
    // 0x18b638: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_18b63c:
    if (ctx->pc == 0x18B63Cu) {
        ctx->pc = 0x18B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B638u;
        // 0x18b63c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B640u;
        goto label_18b640;
    }
    ctx->pc = 0x18B638u;
    {
        const bool branch_taken_0x18b638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B638u;
        // 0x18b63c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b638) {
            ctx->pc = 0x18B658u;
            goto label_18b658;
        }
    }
    ctx->pc = 0x18B640u;
label_18b640:
    // 0x18b640: 0x558f0006  bnel        $t4, $t7, . + 4 + (0x6 << 2)
label_18b644:
    if (ctx->pc == 0x18B644u) {
        ctx->pc = 0x18B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B640u;
        // 0x18b644: 0x820f1006  lb          $t7, 0x1006($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4102)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B648u;
        goto label_18b648;
    }
    ctx->pc = 0x18B640u;
    {
        const bool branch_taken_0x18b640 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b640) {
            ctx->pc = 0x18B644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B640u;
            // 0x18b644: 0x820f1006  lb          $t7, 0x1006($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B65Cu;
            goto label_18b65c;
        }
    }
    ctx->pc = 0x18B648u;
label_18b648:
    // 0x18b648: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x18b648u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_18b64c:
    // 0x18b64c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18b64cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18b650:
    // 0x18b650: 0xa20f1006  sb          $t7, 0x1006($s0)
    ctx->pc = 0x18b650u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4102), (uint8_t)GPR_U32(ctx, 15));
label_18b654:
    // 0x18b654: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x18b654u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18b658:
    // 0x18b658: 0x820f1006  lb          $t7, 0x1006($s0)
    ctx->pc = 0x18b658u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4102)));
label_18b65c:
    // 0x18b65c: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
label_18b660:
    if (ctx->pc == 0x18B660u) {
        ctx->pc = 0x18B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B65Cu;
        // 0x18b660: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B664u;
        goto label_18b664;
    }
    ctx->pc = 0x18B65Cu;
    {
        const bool branch_taken_0x18b65c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B65Cu;
        // 0x18b660: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b65c) {
            ctx->pc = 0x18B718u;
            goto label_18b718;
        }
    }
    ctx->pc = 0x18B664u;
label_18b664:
    // 0x18b664: 0x158f002d  bne         $t4, $t7, . + 4 + (0x2D << 2)
label_18b668:
    if (ctx->pc == 0x18B668u) {
        ctx->pc = 0x18B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B664u;
        // 0x18b668: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B66Cu;
        goto label_18b66c;
    }
    ctx->pc = 0x18B664u;
    {
        const bool branch_taken_0x18b664 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x18B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B664u;
        // 0x18b668: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b664) {
            ctx->pc = 0x18B71Cu;
            goto label_18b71c;
        }
    }
    ctx->pc = 0x18B66Cu;
label_18b66c:
    // 0x18b66c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x18b66cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18b670:
    // 0x18b670: 0x960d1180  lhu         $t5, 0x1180($s0)
    ctx->pc = 0x18b670u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4480)));
label_18b674:
    // 0x18b674: 0x8e0a0034  lw          $t2, 0x34($s0)
    ctx->pc = 0x18b674u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_18b678:
    // 0x18b678: 0x240e1fc6  addiu       $t6, $zero, 0x1FC6
    ctx->pc = 0x18b678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8134));
label_18b67c:
    // 0x18b67c: 0xa60f1110  sh          $t7, 0x1110($s0)
    ctx->pc = 0x18b67cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4368), (uint16_t)GPR_U32(ctx, 15));
label_18b680:
    // 0x18b680: 0xa60e1112  sh          $t6, 0x1112($s0)
    ctx->pc = 0x18b680u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4370), (uint16_t)GPR_U32(ctx, 14));
label_18b684:
    // 0x18b684: 0xa60d1114  sh          $t5, 0x1114($s0)
    ctx->pc = 0x18b684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4372), (uint16_t)GPR_U32(ctx, 13));
label_18b688:
    // 0x18b688: 0xa600110c  sh          $zero, 0x110C($s0)
    ctx->pc = 0x18b688u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4364), (uint16_t)GPR_U32(ctx, 0));
label_18b68c:
    // 0x18b68c: 0xa600110e  sh          $zero, 0x110E($s0)
    ctx->pc = 0x18b68cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4366), (uint16_t)GPR_U32(ctx, 0));
label_18b690:
    // 0x18b690: 0xae0a1118  sw          $t2, 0x1118($s0)
    ctx->pc = 0x18b690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4376), GPR_U32(ctx, 10));
label_18b694:
    // 0x18b694: 0x820f115c  lb          $t7, 0x115C($s0)
    ctx->pc = 0x18b694u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4444)));
label_18b698:
    // 0x18b698: 0x15ec004f  bne         $t7, $t4, . + 4 + (0x4F << 2)
label_18b69c:
    if (ctx->pc == 0x18B69Cu) {
        ctx->pc = 0x18B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B698u;
        // 0x18b69c: 0x86040038  lh          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B6A0u;
        goto label_18b6a0;
    }
    ctx->pc = 0x18B698u;
    {
        const bool branch_taken_0x18b698 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x18B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B698u;
        // 0x18b69c: 0x86040038  lh          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b698) {
            ctx->pc = 0x18B7D8u;
            goto label_18b7d8;
        }
    }
    ctx->pc = 0x18B6A0u;
label_18b6a0:
    // 0x18b6a0: 0x8e0f1160  lw          $t7, 0x1160($s0)
    ctx->pc = 0x18b6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4448)));
label_18b6a4:
    // 0x18b6a4: 0x2606110c  addiu       $a2, $s0, 0x110C
    ctx->pc = 0x18b6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
label_18b6a8:
    // 0x18b6a8: 0x8e0c110c  lw          $t4, 0x110C($s0)
    ctx->pc = 0x18b6a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4364)));
label_18b6ac:
    // 0x18b6ac: 0x26071120  addiu       $a3, $s0, 0x1120
    ctx->pc = 0x18b6acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4384));
label_18b6b0:
    // 0x18b6b0: 0x8e0e1110  lw          $t6, 0x1110($s0)
    ctx->pc = 0x18b6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4368)));
label_18b6b4:
    // 0x18b6b4: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x18b6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
label_18b6b8:
    // 0x18b6b8: 0x8e0b1114  lw          $t3, 0x1114($s0)
    ctx->pc = 0x18b6b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4372)));
label_18b6bc:
    // 0x18b6bc: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x18b6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
label_18b6c0:
    // 0x18b6c0: 0x8e0d111c  lw          $t5, 0x111C($s0)
    ctx->pc = 0x18b6c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4380)));
label_18b6c4:
    // 0x18b6c4: 0x8605003a  lh          $a1, 0x3A($s0)
    ctx->pc = 0x18b6c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 58)));
label_18b6c8:
    // 0x18b6c8: 0xae0c1120  sw          $t4, 0x1120($s0)
    ctx->pc = 0x18b6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4384), GPR_U32(ctx, 12));
label_18b6cc:
    // 0x18b6cc: 0xae0e1124  sw          $t6, 0x1124($s0)
    ctx->pc = 0x18b6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4388), GPR_U32(ctx, 14));
label_18b6d0:
    // 0x18b6d0: 0xae0b1128  sw          $t3, 0x1128($s0)
    ctx->pc = 0x18b6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4392), GPR_U32(ctx, 11));
label_18b6d4:
    // 0x18b6d4: 0xae0d1130  sw          $t5, 0x1130($s0)
    ctx->pc = 0x18b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4400), GPR_U32(ctx, 13));
label_18b6d8:
    // 0x18b6d8: 0xc06209a  jal         func_188268
label_18b6dc:
    if (ctx->pc == 0x18B6DCu) {
        ctx->pc = 0x18B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B6D8u;
        // 0x18b6dc: 0xae0f112c  sw          $t7, 0x112C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4396), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B6E0u;
        goto label_18b6e0;
    }
    ctx->pc = 0x18B6D8u;
    SET_GPR_U32(ctx, 31, 0x18B6E0u);
    ctx->pc = 0x18B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6D8u;
    // 0x18b6dc: 0xae0f112c  sw          $t7, 0x112C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4396), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188268u, 0x18B6D8u, 0x18B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6E0u;
label_18b6e0:
    // 0x18b6e0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_18b6e4:
    if (ctx->pc == 0x18B6E4u) {
        ctx->pc = 0x18B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B6E0u;
        // 0x18b6e4: 0x8e0c0010  lw          $t4, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B6E8u;
        goto label_18b6e8;
    }
    ctx->pc = 0x18B6E0u;
    {
        const bool branch_taken_0x18b6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b6e0) {
            ctx->pc = 0x18B6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B6E0u;
            // 0x18b6e4: 0x8e0c0010  lw          $t4, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B718u;
            goto label_18b718;
        }
    }
    ctx->pc = 0x18B6E8u;
label_18b6e8:
    // 0x18b6e8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18b6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18b6ec:
    // 0x18b6ec: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18b6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18b6f0:
    // 0x18b6f0: 0xa2001006  sb          $zero, 0x1006($s0)
    ctx->pc = 0x18b6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4102), (uint8_t)GPR_U32(ctx, 0));
label_18b6f4:
    // 0x18b6f4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18b6f8:
    // 0x18b6f8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18b6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18b6fc:
    // 0x18b6fc: 0xc0609fe  jal         func_1827F8
label_18b700:
    if (ctx->pc == 0x18B700u) {
        ctx->pc = 0x18B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B6FCu;
        // 0x18b700: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B704u;
        goto label_18b704;
    }
    ctx->pc = 0x18B6FCu;
    SET_GPR_U32(ctx, 31, 0x18B704u);
    ctx->pc = 0x18B700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6FCu;
    // 0x18b700: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18B6FCu, 0x18B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B704u;
label_18b704:
    // 0x18b704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18b708:
    // 0x18b708: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18b708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b70c:
    // 0x18b70c: 0xc062a7e  jal         func_18A9F8
label_18b710:
    if (ctx->pc == 0x18B710u) {
        ctx->pc = 0x18B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B70Cu;
        // 0x18b710: 0x240602a5  addiu       $a2, $zero, 0x2A5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 677));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B714u;
        goto label_18b714;
    }
    ctx->pc = 0x18B70Cu;
    SET_GPR_U32(ctx, 31, 0x18B714u);
    ctx->pc = 0x18B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B70Cu;
    // 0x18b710: 0x240602a5  addiu       $a2, $zero, 0x2A5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 677));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18B70Cu, 0x18B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B714u;
label_18b714:
    // 0x18b714: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x18b714u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18b718:
    // 0x18b718: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x18b718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b71c:
    // 0x18b71c: 0x158f0015  bne         $t4, $t7, . + 4 + (0x15 << 2)
label_18b720:
    if (ctx->pc == 0x18B720u) {
        ctx->pc = 0x18B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B71Cu;
        // 0x18b720: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B724u;
        goto label_18b724;
    }
    ctx->pc = 0x18B71Cu;
    {
        const bool branch_taken_0x18b71c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x18B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B71Cu;
        // 0x18b720: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b71c) {
            ctx->pc = 0x18B774u;
            goto label_18b774;
        }
    }
    ctx->pc = 0x18B724u;
label_18b724:
    // 0x18b724: 0x86051170  lh          $a1, 0x1170($s0)
    ctx->pc = 0x18b724u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
label_18b728:
    // 0x18b728: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18b728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18b72c:
    // 0x18b72c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18b72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18b730:
    // 0x18b730: 0x820e115c  lb          $t6, 0x115C($s0)
    ctx->pc = 0x18b730u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4444)));
label_18b734:
    // 0x18b734: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
label_18b738:
    if (ctx->pc == 0x18B738u) {
        ctx->pc = 0x18B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B734u;
        // 0x18b738: 0x86060038  lh          $a2, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B73Cu;
        goto label_18b73c;
    }
    ctx->pc = 0x18B734u;
    {
        const bool branch_taken_0x18b734 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B734u;
        // 0x18b738: 0x86060038  lh          $a2, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b734) {
            ctx->pc = 0x18B740u;
            goto label_18b740;
        }
    }
    ctx->pc = 0x18B73Cu;
label_18b73c:
    // 0x18b73c: 0x8607003a  lh          $a3, 0x3A($s0)
    ctx->pc = 0x18b73cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 58)));
label_18b740:
    // 0x18b740: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x18b740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18b744:
    // 0x18b744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18b748:
    // 0x18b748: 0xc6001140  lwc1        $f0, 0x1140($s0)
    ctx->pc = 0x18b748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18b74c:
    // 0x18b74c: 0xc6011144  lwc1        $f1, 0x1144($s0)
    ctx->pc = 0x18b74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18b750:
    // 0x18b750: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x18b750u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_18b754:
    // 0x18b754: 0x8609117c  lh          $t1, 0x117C($s0)
    ctx->pc = 0x18b754u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4476)));
label_18b758:
    // 0x18b758: 0x8e0f113c  lw          $t7, 0x113C($s0)
    ctx->pc = 0x18b758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4412)));
label_18b75c:
    // 0x18b75c: 0x8e081178  lw          $t0, 0x1178($s0)
    ctx->pc = 0x18b75cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4472)));
label_18b760:
    // 0x18b760: 0x12f4821  addu        $t1, $t1, $t7
    ctx->pc = 0x18b760u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
label_18b764:
    // 0x18b764: 0xc062dfa  jal         func_18B7E8
label_18b768:
    if (ctx->pc == 0x18B768u) {
        ctx->pc = 0x18B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B764u;
        // 0x18b768: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B76Cu;
        goto label_18b76c;
    }
    ctx->pc = 0x18B764u;
    SET_GPR_U32(ctx, 31, 0x18B76Cu);
    ctx->pc = 0x18B768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B764u;
    // 0x18b768: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B7E8u, 0x18B764u, 0x18B76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B76Cu;
label_18b76c:
    // 0x18b76c: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x18b76cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18b770:
    // 0x18b770: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x18b770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18b774:
    // 0x18b774: 0x558f000f  bnel        $t4, $t7, . + 4 + (0xF << 2)
label_18b778:
    if (ctx->pc == 0x18B778u) {
        ctx->pc = 0x18B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B774u;
        // 0x18b778: 0xc6001158  lwc1        $f0, 0x1158($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B77Cu;
        goto label_18b77c;
    }
    ctx->pc = 0x18B774u;
    {
        const bool branch_taken_0x18b774 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b774) {
            ctx->pc = 0x18B778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B774u;
            // 0x18b778: 0xc6001158  lwc1        $f0, 0x1158($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B7B4u;
            goto label_18b7b4;
        }
    }
    ctx->pc = 0x18B77Cu;
label_18b77c:
    // 0x18b77c: 0x8e0f1138  lw          $t7, 0x1138($s0)
    ctx->pc = 0x18b77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4408)));
label_18b780:
    // 0x18b780: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x18b780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18b784:
    // 0x18b784: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x18b784u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_18b788:
    // 0x18b788: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_18b78c:
    if (ctx->pc == 0x18B78Cu) {
        ctx->pc = 0x18B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B788u;
        // 0x18b78c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B790u;
        goto label_18b790;
    }
    ctx->pc = 0x18B788u;
    {
        const bool branch_taken_0x18b788 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B788u;
        // 0x18b78c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b788) {
            ctx->pc = 0x18B7ACu;
            goto label_18b7ac;
        }
    }
    ctx->pc = 0x18B790u;
label_18b790:
    // 0x18b790: 0x8dedb740  lw          $t5, -0x48C0($t7)
    ctx->pc = 0x18b790u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948672)));
label_18b794:
    // 0x18b794: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
label_18b798:
    if (ctx->pc == 0x18B798u) {
        ctx->pc = 0x18B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B794u;
        // 0x18b798: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B79Cu;
        goto label_18b79c;
    }
    ctx->pc = 0x18B794u;
    {
        const bool branch_taken_0x18b794 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B794u;
        // 0x18b798: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b794) {
            ctx->pc = 0x18B7ACu;
            goto label_18b7ac;
        }
    }
    ctx->pc = 0x18B79Cu;
label_18b79c:
    // 0x18b79c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x18b79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18b7a0:
    // 0x18b7a0: 0x1a0f809  jalr        $t5
label_18b7a4:
    if (ctx->pc == 0x18B7A4u) {
        ctx->pc = 0x18B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7A0u;
        // 0x18b7a4: 0x8de5b744  lw          $a1, -0x48BC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B7A8u;
        goto label_18b7a8;
    }
    ctx->pc = 0x18B7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x18B7A8u);
        ctx->pc = 0x18B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7A0u;
        // 0x18b7a4: 0x8de5b744  lw          $a1, -0x48BC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948676)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B7A0u, 0x18B7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18B7A8u;
label_18b7a8:
    // 0x18b7a8: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x18b7a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18b7ac:
    // 0x18b7ac: 0xae0e1138  sw          $t6, 0x1138($s0)
    ctx->pc = 0x18b7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4408), GPR_U32(ctx, 14));
label_18b7b0:
    // 0x18b7b0: 0xc6001158  lwc1        $f0, 0x1158($s0)
    ctx->pc = 0x18b7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18b7b4:
    // 0x18b7b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18b7b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18b7b8:
    // 0x18b7b8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x18b7b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_18b7bc:
    // 0x18b7bc: 0xe6001158  swc1        $f0, 0x1158($s0)
    ctx->pc = 0x18b7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4440), bits); }
label_18b7c0:
    // 0x18b7c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18b7c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18b7c4:
    // 0x18b7c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18b7c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_18b7c8:
    // 0x18b7c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18b7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_18b7cc:
    // 0x18b7cc: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x18b7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_18b7d0:
    // 0x18b7d0: 0x3e00008  jr          $ra
label_18b7d4:
    if (ctx->pc == 0x18B7D4u) {
        ctx->pc = 0x18B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7D0u;
        // 0x18b7d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B7D8u;
        goto label_18b7d8;
    }
    ctx->pc = 0x18B7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7D0u;
        // 0x18b7d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B7D8u;
label_18b7d8:
    // 0x18b7d8: 0xc062068  jal         func_1881A0
label_18b7dc:
    if (ctx->pc == 0x18B7DCu) {
        ctx->pc = 0x18B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B7D8u;
        // 0x18b7dc: 0x2605110c  addiu       $a1, $s0, 0x110C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18B7E0u;
        goto label_18b7e0;
    }
    ctx->pc = 0x18B7D8u;
    SET_GPR_U32(ctx, 31, 0x18B7E0u);
    ctx->pc = 0x18B7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7D8u;
    // 0x18b7dc: 0x2605110c  addiu       $a1, $s0, 0x110C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1881A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1881A0u, 0x18B7D8u, 0x18B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7E0u;
label_18b7e0:
    // 0x18b7e0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_18b7e4:
    if (ctx->pc == 0x18B7E4u) {
        ctx->pc = 0x18B7E8u;
        goto label_fallthrough_0x18b7e0;
    }
    ctx->pc = 0x18B7E0u;
    {
        const bool branch_taken_0x18b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b7e0) {
            ctx->pc = 0x18B6E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b6e0;
        }
    }
label_fallthrough_0x18b7e0:
    ctx->pc = 0x18B7E8u;
}
