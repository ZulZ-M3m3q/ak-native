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

// Function: sub_0023B228
// Address: 0x23b228 - 0x23b688
void sub_0023B228_0x23b228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B228_0x23b228");
#endif

    switch (ctx->pc) {
        case 0x23b228u: goto label_23b228;
        case 0x23b22cu: goto label_23b22c;
        case 0x23b230u: goto label_23b230;
        case 0x23b234u: goto label_23b234;
        case 0x23b238u: goto label_23b238;
        case 0x23b23cu: goto label_23b23c;
        case 0x23b240u: goto label_23b240;
        case 0x23b244u: goto label_23b244;
        case 0x23b248u: goto label_23b248;
        case 0x23b24cu: goto label_23b24c;
        case 0x23b250u: goto label_23b250;
        case 0x23b254u: goto label_23b254;
        case 0x23b258u: goto label_23b258;
        case 0x23b25cu: goto label_23b25c;
        case 0x23b260u: goto label_23b260;
        case 0x23b264u: goto label_23b264;
        case 0x23b268u: goto label_23b268;
        case 0x23b26cu: goto label_23b26c;
        case 0x23b270u: goto label_23b270;
        case 0x23b274u: goto label_23b274;
        case 0x23b278u: goto label_23b278;
        case 0x23b27cu: goto label_23b27c;
        case 0x23b280u: goto label_23b280;
        case 0x23b284u: goto label_23b284;
        case 0x23b288u: goto label_23b288;
        case 0x23b28cu: goto label_23b28c;
        case 0x23b290u: goto label_23b290;
        case 0x23b294u: goto label_23b294;
        case 0x23b298u: goto label_23b298;
        case 0x23b29cu: goto label_23b29c;
        case 0x23b2a0u: goto label_23b2a0;
        case 0x23b2a4u: goto label_23b2a4;
        case 0x23b2a8u: goto label_23b2a8;
        case 0x23b2acu: goto label_23b2ac;
        case 0x23b2b0u: goto label_23b2b0;
        case 0x23b2b4u: goto label_23b2b4;
        case 0x23b2b8u: goto label_23b2b8;
        case 0x23b2bcu: goto label_23b2bc;
        case 0x23b2c0u: goto label_23b2c0;
        case 0x23b2c4u: goto label_23b2c4;
        case 0x23b2c8u: goto label_23b2c8;
        case 0x23b2ccu: goto label_23b2cc;
        case 0x23b2d0u: goto label_23b2d0;
        case 0x23b2d4u: goto label_23b2d4;
        case 0x23b2d8u: goto label_23b2d8;
        case 0x23b2dcu: goto label_23b2dc;
        case 0x23b2e0u: goto label_23b2e0;
        case 0x23b2e4u: goto label_23b2e4;
        case 0x23b2e8u: goto label_23b2e8;
        case 0x23b2ecu: goto label_23b2ec;
        case 0x23b2f0u: goto label_23b2f0;
        case 0x23b2f4u: goto label_23b2f4;
        case 0x23b2f8u: goto label_23b2f8;
        case 0x23b2fcu: goto label_23b2fc;
        case 0x23b300u: goto label_23b300;
        case 0x23b304u: goto label_23b304;
        case 0x23b308u: goto label_23b308;
        case 0x23b30cu: goto label_23b30c;
        case 0x23b310u: goto label_23b310;
        case 0x23b314u: goto label_23b314;
        case 0x23b318u: goto label_23b318;
        case 0x23b31cu: goto label_23b31c;
        case 0x23b320u: goto label_23b320;
        case 0x23b324u: goto label_23b324;
        case 0x23b328u: goto label_23b328;
        case 0x23b32cu: goto label_23b32c;
        case 0x23b330u: goto label_23b330;
        case 0x23b334u: goto label_23b334;
        case 0x23b338u: goto label_23b338;
        case 0x23b33cu: goto label_23b33c;
        case 0x23b340u: goto label_23b340;
        case 0x23b344u: goto label_23b344;
        case 0x23b348u: goto label_23b348;
        case 0x23b34cu: goto label_23b34c;
        case 0x23b350u: goto label_23b350;
        case 0x23b354u: goto label_23b354;
        case 0x23b358u: goto label_23b358;
        case 0x23b35cu: goto label_23b35c;
        case 0x23b360u: goto label_23b360;
        case 0x23b364u: goto label_23b364;
        case 0x23b368u: goto label_23b368;
        case 0x23b36cu: goto label_23b36c;
        case 0x23b370u: goto label_23b370;
        case 0x23b374u: goto label_23b374;
        case 0x23b378u: goto label_23b378;
        case 0x23b37cu: goto label_23b37c;
        case 0x23b380u: goto label_23b380;
        case 0x23b384u: goto label_23b384;
        case 0x23b388u: goto label_23b388;
        case 0x23b38cu: goto label_23b38c;
        case 0x23b390u: goto label_23b390;
        case 0x23b394u: goto label_23b394;
        case 0x23b398u: goto label_23b398;
        case 0x23b39cu: goto label_23b39c;
        case 0x23b3a0u: goto label_23b3a0;
        case 0x23b3a4u: goto label_23b3a4;
        case 0x23b3a8u: goto label_23b3a8;
        case 0x23b3acu: goto label_23b3ac;
        case 0x23b3b0u: goto label_23b3b0;
        case 0x23b3b4u: goto label_23b3b4;
        case 0x23b3b8u: goto label_23b3b8;
        case 0x23b3bcu: goto label_23b3bc;
        case 0x23b3c0u: goto label_23b3c0;
        case 0x23b3c4u: goto label_23b3c4;
        case 0x23b3c8u: goto label_23b3c8;
        case 0x23b3ccu: goto label_23b3cc;
        case 0x23b3d0u: goto label_23b3d0;
        case 0x23b3d4u: goto label_23b3d4;
        case 0x23b3d8u: goto label_23b3d8;
        case 0x23b3dcu: goto label_23b3dc;
        case 0x23b3e0u: goto label_23b3e0;
        case 0x23b3e4u: goto label_23b3e4;
        case 0x23b3e8u: goto label_23b3e8;
        case 0x23b3ecu: goto label_23b3ec;
        case 0x23b3f0u: goto label_23b3f0;
        case 0x23b3f4u: goto label_23b3f4;
        case 0x23b3f8u: goto label_23b3f8;
        case 0x23b3fcu: goto label_23b3fc;
        case 0x23b400u: goto label_23b400;
        case 0x23b404u: goto label_23b404;
        case 0x23b408u: goto label_23b408;
        case 0x23b40cu: goto label_23b40c;
        case 0x23b410u: goto label_23b410;
        case 0x23b414u: goto label_23b414;
        case 0x23b418u: goto label_23b418;
        case 0x23b41cu: goto label_23b41c;
        case 0x23b420u: goto label_23b420;
        case 0x23b424u: goto label_23b424;
        case 0x23b428u: goto label_23b428;
        case 0x23b42cu: goto label_23b42c;
        case 0x23b430u: goto label_23b430;
        case 0x23b434u: goto label_23b434;
        case 0x23b438u: goto label_23b438;
        case 0x23b43cu: goto label_23b43c;
        case 0x23b440u: goto label_23b440;
        case 0x23b444u: goto label_23b444;
        case 0x23b448u: goto label_23b448;
        case 0x23b44cu: goto label_23b44c;
        case 0x23b450u: goto label_23b450;
        case 0x23b454u: goto label_23b454;
        case 0x23b458u: goto label_23b458;
        case 0x23b45cu: goto label_23b45c;
        case 0x23b460u: goto label_23b460;
        case 0x23b464u: goto label_23b464;
        case 0x23b468u: goto label_23b468;
        case 0x23b46cu: goto label_23b46c;
        case 0x23b470u: goto label_23b470;
        case 0x23b474u: goto label_23b474;
        case 0x23b478u: goto label_23b478;
        case 0x23b47cu: goto label_23b47c;
        case 0x23b480u: goto label_23b480;
        case 0x23b484u: goto label_23b484;
        case 0x23b488u: goto label_23b488;
        case 0x23b48cu: goto label_23b48c;
        case 0x23b490u: goto label_23b490;
        case 0x23b494u: goto label_23b494;
        case 0x23b498u: goto label_23b498;
        case 0x23b49cu: goto label_23b49c;
        case 0x23b4a0u: goto label_23b4a0;
        case 0x23b4a4u: goto label_23b4a4;
        case 0x23b4a8u: goto label_23b4a8;
        case 0x23b4acu: goto label_23b4ac;
        case 0x23b4b0u: goto label_23b4b0;
        case 0x23b4b4u: goto label_23b4b4;
        case 0x23b4b8u: goto label_23b4b8;
        case 0x23b4bcu: goto label_23b4bc;
        case 0x23b4c0u: goto label_23b4c0;
        case 0x23b4c4u: goto label_23b4c4;
        case 0x23b4c8u: goto label_23b4c8;
        case 0x23b4ccu: goto label_23b4cc;
        case 0x23b4d0u: goto label_23b4d0;
        case 0x23b4d4u: goto label_23b4d4;
        case 0x23b4d8u: goto label_23b4d8;
        case 0x23b4dcu: goto label_23b4dc;
        case 0x23b4e0u: goto label_23b4e0;
        case 0x23b4e4u: goto label_23b4e4;
        case 0x23b4e8u: goto label_23b4e8;
        case 0x23b4ecu: goto label_23b4ec;
        case 0x23b4f0u: goto label_23b4f0;
        case 0x23b4f4u: goto label_23b4f4;
        case 0x23b4f8u: goto label_23b4f8;
        case 0x23b4fcu: goto label_23b4fc;
        case 0x23b500u: goto label_23b500;
        case 0x23b504u: goto label_23b504;
        case 0x23b508u: goto label_23b508;
        case 0x23b50cu: goto label_23b50c;
        case 0x23b510u: goto label_23b510;
        case 0x23b514u: goto label_23b514;
        case 0x23b518u: goto label_23b518;
        case 0x23b51cu: goto label_23b51c;
        case 0x23b520u: goto label_23b520;
        case 0x23b524u: goto label_23b524;
        case 0x23b528u: goto label_23b528;
        case 0x23b52cu: goto label_23b52c;
        case 0x23b530u: goto label_23b530;
        case 0x23b534u: goto label_23b534;
        case 0x23b538u: goto label_23b538;
        case 0x23b53cu: goto label_23b53c;
        case 0x23b540u: goto label_23b540;
        case 0x23b544u: goto label_23b544;
        case 0x23b548u: goto label_23b548;
        case 0x23b54cu: goto label_23b54c;
        case 0x23b550u: goto label_23b550;
        case 0x23b554u: goto label_23b554;
        case 0x23b558u: goto label_23b558;
        case 0x23b55cu: goto label_23b55c;
        case 0x23b560u: goto label_23b560;
        case 0x23b564u: goto label_23b564;
        case 0x23b568u: goto label_23b568;
        case 0x23b56cu: goto label_23b56c;
        case 0x23b570u: goto label_23b570;
        case 0x23b574u: goto label_23b574;
        case 0x23b578u: goto label_23b578;
        case 0x23b57cu: goto label_23b57c;
        case 0x23b580u: goto label_23b580;
        case 0x23b584u: goto label_23b584;
        case 0x23b588u: goto label_23b588;
        case 0x23b58cu: goto label_23b58c;
        case 0x23b590u: goto label_23b590;
        case 0x23b594u: goto label_23b594;
        case 0x23b598u: goto label_23b598;
        case 0x23b59cu: goto label_23b59c;
        case 0x23b5a0u: goto label_23b5a0;
        case 0x23b5a4u: goto label_23b5a4;
        case 0x23b5a8u: goto label_23b5a8;
        case 0x23b5acu: goto label_23b5ac;
        case 0x23b5b0u: goto label_23b5b0;
        case 0x23b5b4u: goto label_23b5b4;
        case 0x23b5b8u: goto label_23b5b8;
        case 0x23b5bcu: goto label_23b5bc;
        case 0x23b5c0u: goto label_23b5c0;
        case 0x23b5c4u: goto label_23b5c4;
        case 0x23b5c8u: goto label_23b5c8;
        case 0x23b5ccu: goto label_23b5cc;
        case 0x23b5d0u: goto label_23b5d0;
        case 0x23b5d4u: goto label_23b5d4;
        case 0x23b5d8u: goto label_23b5d8;
        case 0x23b5dcu: goto label_23b5dc;
        case 0x23b5e0u: goto label_23b5e0;
        case 0x23b5e4u: goto label_23b5e4;
        case 0x23b5e8u: goto label_23b5e8;
        case 0x23b5ecu: goto label_23b5ec;
        case 0x23b5f0u: goto label_23b5f0;
        case 0x23b5f4u: goto label_23b5f4;
        case 0x23b5f8u: goto label_23b5f8;
        case 0x23b5fcu: goto label_23b5fc;
        case 0x23b600u: goto label_23b600;
        case 0x23b604u: goto label_23b604;
        case 0x23b608u: goto label_23b608;
        case 0x23b60cu: goto label_23b60c;
        case 0x23b610u: goto label_23b610;
        case 0x23b614u: goto label_23b614;
        case 0x23b618u: goto label_23b618;
        case 0x23b61cu: goto label_23b61c;
        case 0x23b620u: goto label_23b620;
        case 0x23b624u: goto label_23b624;
        case 0x23b628u: goto label_23b628;
        case 0x23b62cu: goto label_23b62c;
        case 0x23b630u: goto label_23b630;
        case 0x23b634u: goto label_23b634;
        case 0x23b638u: goto label_23b638;
        case 0x23b63cu: goto label_23b63c;
        case 0x23b640u: goto label_23b640;
        case 0x23b644u: goto label_23b644;
        case 0x23b648u: goto label_23b648;
        case 0x23b64cu: goto label_23b64c;
        case 0x23b650u: goto label_23b650;
        case 0x23b654u: goto label_23b654;
        case 0x23b658u: goto label_23b658;
        case 0x23b65cu: goto label_23b65c;
        case 0x23b660u: goto label_23b660;
        case 0x23b664u: goto label_23b664;
        case 0x23b668u: goto label_23b668;
        case 0x23b66cu: goto label_23b66c;
        case 0x23b670u: goto label_23b670;
        case 0x23b674u: goto label_23b674;
        case 0x23b678u: goto label_23b678;
        case 0x23b67cu: goto label_23b67c;
        case 0x23b680u: goto label_23b680;
        case 0x23b684u: goto label_23b684;
        default: break;
    }

    ctx->pc = 0x23b228u;

label_23b228:
    // 0x23b228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23b228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23b22c:
    // 0x23b22c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23b22cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23b230:
    // 0x23b230: 0x25ef7e50  addiu       $t7, $t7, 0x7E50
    ctx->pc = 0x23b230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32336));
label_23b234:
    // 0x23b234: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23b234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23b238:
    // 0x23b238: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23b238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_23b23c:
    // 0x23b23c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x23b23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_23b240:
    // 0x23b240: 0x24900184  addiu       $s0, $a0, 0x184
    ctx->pc = 0x23b240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
label_23b244:
    // 0x23b244: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x23b244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_23b248:
    // 0x23b248: 0x2491017c  addiu       $s1, $a0, 0x17C
    ctx->pc = 0x23b248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
label_23b24c:
    // 0x23b24c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x23b24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_23b250:
    // 0x23b250: 0x24920178  addiu       $s2, $a0, 0x178
    ctx->pc = 0x23b250u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 376));
label_23b254:
    // 0x23b254: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23b254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_23b258:
    // 0x23b258: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x23b258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_23b25c:
    // 0x23b25c: 0xc089d0c  jal         func_227430
label_23b260:
    if (ctx->pc == 0x23B260u) {
        ctx->pc = 0x23B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B25Cu;
        // 0x23b260: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B264u;
        goto label_23b264;
    }
    ctx->pc = 0x23B25Cu;
    SET_GPR_U32(ctx, 31, 0x23B264u);
    ctx->pc = 0x23B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B25Cu;
    // 0x23b260: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227430u, 0x23B25Cu, 0x23B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B264u;
label_23b264:
    // 0x23b264: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23b268:
    // 0x23b268: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b26c:
    // 0x23b26c: 0xc08eef8  jal         func_23BBE0
label_23b270:
    if (ctx->pc == 0x23B270u) {
        ctx->pc = 0x23B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B26Cu;
        // 0x23b270: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B274u;
        goto label_23b274;
    }
    ctx->pc = 0x23B26Cu;
    SET_GPR_U32(ctx, 31, 0x23B274u);
    ctx->pc = 0x23B270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B26Cu;
    // 0x23b270: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23B26Cu, 0x23B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B274u;
label_23b274:
    // 0x23b274: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23b274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23b278:
    // 0x23b278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23b27c:
    // 0x23b27c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x23b27cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23b280:
    // 0x23b280: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x23b280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23b284:
    // 0x23b284: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x23b284u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_23b288:
    // 0x23b288: 0xc08eeee  jal         func_23BBB8
label_23b28c:
    if (ctx->pc == 0x23B28Cu) {
        ctx->pc = 0x23B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B288u;
        // 0x23b28c: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B290u;
        goto label_23b290;
    }
    ctx->pc = 0x23B288u;
    SET_GPR_U32(ctx, 31, 0x23B290u);
    ctx->pc = 0x23B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B288u;
    // 0x23b28c: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x23B288u, 0x23B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B290u;
label_23b290:
    // 0x23b290: 0xc089f16  jal         func_227C58
label_23b294:
    if (ctx->pc == 0x23B294u) {
        ctx->pc = 0x23B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B290u;
        // 0x23b294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B298u;
        goto label_23b298;
    }
    ctx->pc = 0x23B290u;
    SET_GPR_U32(ctx, 31, 0x23B298u);
    ctx->pc = 0x23B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B290u;
    // 0x23b294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227C58u, 0x23B290u, 0x23B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B298u;
label_23b298:
    // 0x23b298: 0xc089c6e  jal         func_2271B8
label_23b29c:
    if (ctx->pc == 0x23B29Cu) {
        ctx->pc = 0x23B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B298u;
        // 0x23b29c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B2A0u;
        goto label_23b2a0;
    }
    ctx->pc = 0x23B298u;
    SET_GPR_U32(ctx, 31, 0x23B2A0u);
    ctx->pc = 0x23B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B298u;
    // 0x23b29c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B298u, 0x23B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B2A0u;
label_23b2a0:
    // 0x23b2a0: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23b2a4:
    // 0x23b2a4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23b2a8:
    if (ctx->pc == 0x23B2A8u) {
        ctx->pc = 0x23B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2A4u;
        // 0x23b2a8: 0x8e640174  lw          $a0, 0x174($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B2ACu;
        goto label_23b2ac;
    }
    ctx->pc = 0x23B2A4u;
    {
        const bool branch_taken_0x23b2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b2a4) {
            ctx->pc = 0x23B2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B2A4u;
            // 0x23b2a8: 0x8e640174  lw          $a0, 0x174($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B2FCu;
            goto label_23b2fc;
        }
    }
    ctx->pc = 0x23B2ACu;
label_23b2ac:
    // 0x23b2ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b2acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b2b0:
    // 0x23b2b0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b2b4:
    // 0x23b2b4: 0x1e0f809  jalr        $t7
label_23b2b8:
    if (ctx->pc == 0x23B2B8u) {
        ctx->pc = 0x23B2BCu;
        goto label_23b2bc;
    }
    ctx->pc = 0x23B2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B2BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B2B4u, 0x23B2BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B2BCu;
label_23b2bc:
    // 0x23b2bc: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23b2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23b2c0:
    // 0x23b2c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b2c4:
    // 0x23b2c4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b2c8:
    // 0x23b2c8: 0x40f809  jalr        $v0
label_23b2cc:
    if (ctx->pc == 0x23B2CCu) {
        ctx->pc = 0x23B2D0u;
        goto label_23b2d0;
    }
    ctx->pc = 0x23B2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B2D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B2C8u, 0x23B2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B2D0u;
label_23b2d0:
    // 0x23b2d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b2d4:
    if (ctx->pc == 0x23B2D4u) {
        ctx->pc = 0x23B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2D0u;
        // 0x23b2d4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B2D8u;
        goto label_23b2d8;
    }
    ctx->pc = 0x23B2D0u;
    {
        const bool branch_taken_0x23b2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b2d0) {
            ctx->pc = 0x23B2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B2D0u;
            // 0x23b2d4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B2F8u;
            goto label_23b2f8;
        }
    }
    ctx->pc = 0x23B2D8u;
label_23b2d8:
    // 0x23b2d8: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23b2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23b2dc:
    // 0x23b2dc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b2e0:
    if (ctx->pc == 0x23B2E0u) {
        ctx->pc = 0x23B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2DCu;
        // 0x23b2e0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B2E4u;
        goto label_23b2e4;
    }
    ctx->pc = 0x23B2DCu;
    {
        const bool branch_taken_0x23b2dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b2dc) {
            ctx->pc = 0x23B2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B2DCu;
            // 0x23b2e0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B2F8u;
            goto label_23b2f8;
        }
    }
    ctx->pc = 0x23B2E4u;
label_23b2e4:
    // 0x23b2e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b2e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b2e8:
    // 0x23b2e8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b2ec:
    // 0x23b2ec: 0x1e0f809  jalr        $t7
label_23b2f0:
    if (ctx->pc == 0x23B2F0u) {
        ctx->pc = 0x23B2F4u;
        goto label_23b2f4;
    }
    ctx->pc = 0x23B2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B2F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B2ECu, 0x23B2F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B2F4u;
label_23b2f4:
    // 0x23b2f4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23b2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_23b2f8:
    // 0x23b2f8: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23b2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23b2fc:
    // 0x23b2fc: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b300:
    if (ctx->pc == 0x23B300u) {
        ctx->pc = 0x23B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2FCu;
        // 0x23b300: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B304u;
        goto label_23b304;
    }
    ctx->pc = 0x23B2FCu;
    {
        const bool branch_taken_0x23b2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B2FCu;
        // 0x23b300: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b2fc) {
            ctx->pc = 0x23B350u;
            goto label_23b350;
        }
    }
    ctx->pc = 0x23B304u;
label_23b304:
    // 0x23b304: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b308:
    // 0x23b308: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b30c:
    // 0x23b30c: 0x1e0f809  jalr        $t7
label_23b310:
    if (ctx->pc == 0x23B310u) {
        ctx->pc = 0x23B314u;
        goto label_23b314;
    }
    ctx->pc = 0x23B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B314u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B30Cu, 0x23B314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B314u;
label_23b314:
    // 0x23b314: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23b314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23b318:
    // 0x23b318: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b31c:
    // 0x23b31c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b320:
    // 0x23b320: 0x40f809  jalr        $v0
label_23b324:
    if (ctx->pc == 0x23B324u) {
        ctx->pc = 0x23B328u;
        goto label_23b328;
    }
    ctx->pc = 0x23B320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B328u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B320u, 0x23B328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B328u;
label_23b328:
    // 0x23b328: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b32c:
    if (ctx->pc == 0x23B32Cu) {
        ctx->pc = 0x23B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B328u;
        // 0x23b32c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B330u;
        goto label_23b330;
    }
    ctx->pc = 0x23B328u;
    {
        const bool branch_taken_0x23b328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b328) {
            ctx->pc = 0x23B32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B328u;
            // 0x23b32c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B350u;
            goto label_23b350;
        }
    }
    ctx->pc = 0x23B330u;
label_23b330:
    // 0x23b330: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23b330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23b334:
    // 0x23b334: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b338:
    if (ctx->pc == 0x23B338u) {
        ctx->pc = 0x23B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B334u;
        // 0x23b338: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B33Cu;
        goto label_23b33c;
    }
    ctx->pc = 0x23B334u;
    {
        const bool branch_taken_0x23b334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b334) {
            ctx->pc = 0x23B338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B334u;
            // 0x23b338: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B350u;
            goto label_23b350;
        }
    }
    ctx->pc = 0x23B33Cu;
label_23b33c:
    // 0x23b33c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b33cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b340:
    // 0x23b340: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b344:
    // 0x23b344: 0x1e0f809  jalr        $t7
label_23b348:
    if (ctx->pc == 0x23B348u) {
        ctx->pc = 0x23B34Cu;
        goto label_23b34c;
    }
    ctx->pc = 0x23B344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B34Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B344u, 0x23B34Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B34Cu;
label_23b34c:
    // 0x23b34c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b350:
    // 0x23b350: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23b350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23b354:
    // 0x23b354: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b358:
    if (ctx->pc == 0x23B358u) {
        ctx->pc = 0x23B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B354u;
        // 0x23b358: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B35Cu;
        goto label_23b35c;
    }
    ctx->pc = 0x23B354u;
    {
        const bool branch_taken_0x23b354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B354u;
        // 0x23b358: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b354) {
            ctx->pc = 0x23B3A8u;
            goto label_23b3a8;
        }
    }
    ctx->pc = 0x23B35Cu;
label_23b35c:
    // 0x23b35c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b35cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b360:
    // 0x23b360: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b364:
    // 0x23b364: 0x1e0f809  jalr        $t7
label_23b368:
    if (ctx->pc == 0x23B368u) {
        ctx->pc = 0x23B36Cu;
        goto label_23b36c;
    }
    ctx->pc = 0x23B364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B36Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B364u, 0x23B36Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B36Cu;
label_23b36c:
    // 0x23b36c: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23b370:
    // 0x23b370: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b374:
    // 0x23b374: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b378:
    // 0x23b378: 0x40f809  jalr        $v0
label_23b37c:
    if (ctx->pc == 0x23B37Cu) {
        ctx->pc = 0x23B380u;
        goto label_23b380;
    }
    ctx->pc = 0x23B378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B380u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B378u, 0x23B380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B380u;
label_23b380:
    // 0x23b380: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b384:
    if (ctx->pc == 0x23B384u) {
        ctx->pc = 0x23B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B380u;
        // 0x23b384: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B388u;
        goto label_23b388;
    }
    ctx->pc = 0x23B380u;
    {
        const bool branch_taken_0x23b380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b380) {
            ctx->pc = 0x23B384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B380u;
            // 0x23b384: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B3A8u;
            goto label_23b3a8;
        }
    }
    ctx->pc = 0x23B388u;
label_23b388:
    // 0x23b388: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23b388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23b38c:
    // 0x23b38c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b390:
    if (ctx->pc == 0x23B390u) {
        ctx->pc = 0x23B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B38Cu;
        // 0x23b390: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B394u;
        goto label_23b394;
    }
    ctx->pc = 0x23B38Cu;
    {
        const bool branch_taken_0x23b38c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b38c) {
            ctx->pc = 0x23B390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B38Cu;
            // 0x23b390: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B3A8u;
            goto label_23b3a8;
        }
    }
    ctx->pc = 0x23B394u;
label_23b394:
    // 0x23b394: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b398:
    // 0x23b398: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b39c:
    // 0x23b39c: 0x1e0f809  jalr        $t7
label_23b3a0:
    if (ctx->pc == 0x23B3A0u) {
        ctx->pc = 0x23B3A4u;
        goto label_23b3a4;
    }
    ctx->pc = 0x23B39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B3A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B39Cu, 0x23B3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B3A4u;
label_23b3a4:
    // 0x23b3a4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b3a8:
    // 0x23b3a8: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23b3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23b3ac:
    // 0x23b3ac: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b3b0:
    if (ctx->pc == 0x23B3B0u) {
        ctx->pc = 0x23B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3ACu;
        // 0x23b3b0: 0x2670016c  addiu       $s0, $s3, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3B4u;
        goto label_23b3b4;
    }
    ctx->pc = 0x23B3ACu;
    {
        const bool branch_taken_0x23b3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3ACu;
        // 0x23b3b0: 0x2670016c  addiu       $s0, $s3, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3ac) {
            ctx->pc = 0x23B400u;
            goto label_23b400;
        }
    }
    ctx->pc = 0x23B3B4u;
label_23b3b4:
    // 0x23b3b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b3b8:
    // 0x23b3b8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b3bc:
    // 0x23b3bc: 0x1e0f809  jalr        $t7
label_23b3c0:
    if (ctx->pc == 0x23B3C0u) {
        ctx->pc = 0x23B3C4u;
        goto label_23b3c4;
    }
    ctx->pc = 0x23B3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B3C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B3BCu, 0x23B3C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B3C4u;
label_23b3c4:
    // 0x23b3c4: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23b3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23b3c8:
    // 0x23b3c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b3cc:
    // 0x23b3cc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b3d0:
    // 0x23b3d0: 0x40f809  jalr        $v0
label_23b3d4:
    if (ctx->pc == 0x23B3D4u) {
        ctx->pc = 0x23B3D8u;
        goto label_23b3d8;
    }
    ctx->pc = 0x23B3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B3D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B3D0u, 0x23B3D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B3D8u;
label_23b3d8:
    // 0x23b3d8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b3dc:
    if (ctx->pc == 0x23B3DCu) {
        ctx->pc = 0x23B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3D8u;
        // 0x23b3dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3E0u;
        goto label_23b3e0;
    }
    ctx->pc = 0x23B3D8u;
    {
        const bool branch_taken_0x23b3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b3d8) {
            ctx->pc = 0x23B3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B3D8u;
            // 0x23b3dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B400u;
            goto label_23b400;
        }
    }
    ctx->pc = 0x23B3E0u;
label_23b3e0:
    // 0x23b3e0: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23b3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23b3e4:
    // 0x23b3e4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b3e8:
    if (ctx->pc == 0x23B3E8u) {
        ctx->pc = 0x23B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3E4u;
        // 0x23b3e8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3ECu;
        goto label_23b3ec;
    }
    ctx->pc = 0x23B3E4u;
    {
        const bool branch_taken_0x23b3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3e4) {
            ctx->pc = 0x23B3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B3E4u;
            // 0x23b3e8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B400u;
            goto label_23b400;
        }
    }
    ctx->pc = 0x23B3ECu;
label_23b3ec:
    // 0x23b3ec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b3ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b3f0:
    // 0x23b3f0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b3f4:
    // 0x23b3f4: 0x1e0f809  jalr        $t7
label_23b3f8:
    if (ctx->pc == 0x23B3F8u) {
        ctx->pc = 0x23B3FCu;
        goto label_23b3fc;
    }
    ctx->pc = 0x23B3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B3FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B3F4u, 0x23B3FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B3FCu;
label_23b3fc:
    // 0x23b3fc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b400:
    // 0x23b400: 0x26700164  addiu       $s0, $s3, 0x164
    ctx->pc = 0x23b400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
label_23b404:
    // 0x23b404: 0x26710154  addiu       $s1, $s3, 0x154
    ctx->pc = 0x23b404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
label_23b408:
    // 0x23b408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23b408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23b40c:
    // 0x23b40c: 0xc089ee2  jal         func_227B88
label_23b410:
    if (ctx->pc == 0x23B410u) {
        ctx->pc = 0x23B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B40Cu;
        // 0x23b410: 0x2672014c  addiu       $s2, $s3, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B414u;
        goto label_23b414;
    }
    ctx->pc = 0x23B40Cu;
    SET_GPR_U32(ctx, 31, 0x23B414u);
    ctx->pc = 0x23B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B40Cu;
    // 0x23b410: 0x2672014c  addiu       $s2, $s3, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x23B40Cu, 0x23B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B414u;
label_23b414:
    // 0x23b414: 0x26740138  addiu       $s4, $s3, 0x138
    ctx->pc = 0x23b414u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
label_23b418:
    // 0x23b418: 0xc089c6e  jal         func_2271B8
label_23b41c:
    if (ctx->pc == 0x23B41Cu) {
        ctx->pc = 0x23B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B418u;
        // 0x23b41c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B420u;
        goto label_23b420;
    }
    ctx->pc = 0x23B418u;
    SET_GPR_U32(ctx, 31, 0x23B420u);
    ctx->pc = 0x23B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B418u;
    // 0x23b41c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B418u, 0x23B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B420u;
label_23b420:
    // 0x23b420: 0xc08ef1e  jal         func_23BC78
label_23b424:
    if (ctx->pc == 0x23B424u) {
        ctx->pc = 0x23B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B420u;
        // 0x23b424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B428u;
        goto label_23b428;
    }
    ctx->pc = 0x23B420u;
    SET_GPR_U32(ctx, 31, 0x23B428u);
    ctx->pc = 0x23B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B420u;
    // 0x23b424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BC78u, 0x23B420u, 0x23B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B428u;
label_23b428:
    // 0x23b428: 0xc089c6e  jal         func_2271B8
label_23b42c:
    if (ctx->pc == 0x23B42Cu) {
        ctx->pc = 0x23B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B428u;
        // 0x23b42c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B430u;
        goto label_23b430;
    }
    ctx->pc = 0x23B428u;
    SET_GPR_U32(ctx, 31, 0x23B430u);
    ctx->pc = 0x23B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B428u;
    // 0x23b42c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B428u, 0x23B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B430u;
label_23b430:
    // 0x23b430: 0xc089ee2  jal         func_227B88
label_23b434:
    if (ctx->pc == 0x23B434u) {
        ctx->pc = 0x23B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B430u;
        // 0x23b434: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B438u;
        goto label_23b438;
    }
    ctx->pc = 0x23B430u;
    SET_GPR_U32(ctx, 31, 0x23B438u);
    ctx->pc = 0x23B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B430u;
    // 0x23b434: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x23B430u, 0x23B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B438u;
label_23b438:
    // 0x23b438: 0xc089c6e  jal         func_2271B8
label_23b43c:
    if (ctx->pc == 0x23B43Cu) {
        ctx->pc = 0x23B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B438u;
        // 0x23b43c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B440u;
        goto label_23b440;
    }
    ctx->pc = 0x23B438u;
    SET_GPR_U32(ctx, 31, 0x23B440u);
    ctx->pc = 0x23B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B438u;
    // 0x23b43c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B438u, 0x23B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B440u;
label_23b440:
    // 0x23b440: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x23b440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23b444:
    // 0x23b444: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23b444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b448:
    // 0x23b448: 0xc08eef8  jal         func_23BBE0
label_23b44c:
    if (ctx->pc == 0x23B44Cu) {
        ctx->pc = 0x23B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B448u;
        // 0x23b44c: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B450u;
        goto label_23b450;
    }
    ctx->pc = 0x23B448u;
    SET_GPR_U32(ctx, 31, 0x23B450u);
    ctx->pc = 0x23B44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B448u;
    // 0x23b44c: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23B448u, 0x23B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B450u;
label_23b450:
    // 0x23b450: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x23b450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23b454:
    // 0x23b454: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23b454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23b458:
    // 0x23b458: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x23b458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_23b45c:
    // 0x23b45c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x23b45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23b460:
    // 0x23b460: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x23b460u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_23b464:
    // 0x23b464: 0xc08eeee  jal         func_23BBB8
label_23b468:
    if (ctx->pc == 0x23B468u) {
        ctx->pc = 0x23B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B464u;
        // 0x23b468: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B46Cu;
        goto label_23b46c;
    }
    ctx->pc = 0x23B464u;
    SET_GPR_U32(ctx, 31, 0x23B46Cu);
    ctx->pc = 0x23B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B464u;
    // 0x23b468: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x23B464u, 0x23B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B46Cu;
label_23b46c:
    // 0x23b46c: 0x240ffed8  addiu       $t7, $zero, -0x128
    ctx->pc = 0x23b46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967000));
label_23b470:
    // 0x23b470: 0x126f001c  beq         $s3, $t7, . + 4 + (0x1C << 2)
label_23b474:
    if (ctx->pc == 0x23B474u) {
        ctx->pc = 0x23B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B470u;
        // 0x23b474: 0x26710128  addiu       $s1, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B478u;
        goto label_23b478;
    }
    ctx->pc = 0x23B470u;
    {
        const bool branch_taken_0x23b470 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x23B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B470u;
        // 0x23b474: 0x26710128  addiu       $s1, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b470) {
            ctx->pc = 0x23B4E4u;
            goto label_23b4e4;
        }
    }
    ctx->pc = 0x23B478u;
label_23b478:
    // 0x23b478: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x23b478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23b47c:
    // 0x23b47c: 0x5230001a  beql        $s1, $s0, . + 4 + (0x1A << 2)
label_23b480:
    if (ctx->pc == 0x23B480u) {
        ctx->pc = 0x23B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B47Cu;
        // 0x23b480: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B484u;
        goto label_23b484;
    }
    ctx->pc = 0x23B47Cu;
    {
        const bool branch_taken_0x23b47c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x23b47c) {
            ctx->pc = 0x23B480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B47Cu;
            // 0x23b480: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B4E8u;
            goto label_23b4e8;
        }
    }
    ctx->pc = 0x23B484u;
label_23b484:
    // 0x23b484: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23b484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_23b488:
    // 0x23b488: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23b488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b48c:
    // 0x23b48c: 0x11e0fffb  beqz        $t7, . + 4 + (-0x5 << 2)
label_23b490:
    if (ctx->pc == 0x23B490u) {
        ctx->pc = 0x23B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B48Cu;
        // 0x23b490: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B494u;
        goto label_23b494;
    }
    ctx->pc = 0x23B48Cu;
    {
        const bool branch_taken_0x23b48c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B48Cu;
        // 0x23b490: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b48c) {
            ctx->pc = 0x23B47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b47c;
        }
    }
    ctx->pc = 0x23B494u;
label_23b494:
    // 0x23b494: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23b494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23b498:
    // 0x23b498: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23b498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23b49c:
    // 0x23b49c: 0x1c0f809  jalr        $t6
label_23b4a0:
    if (ctx->pc == 0x23B4A0u) {
        ctx->pc = 0x23B4A4u;
        goto label_23b4a4;
    }
    ctx->pc = 0x23B49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23B4A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B49Cu, 0x23B4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B4A4u;
label_23b4a4:
    // 0x23b4a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23b4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b4a8:
    // 0x23b4a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b4ac:
    // 0x23b4ac: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b4b0:
    // 0x23b4b0: 0x40f809  jalr        $v0
label_23b4b4:
    if (ctx->pc == 0x23B4B4u) {
        ctx->pc = 0x23B4B8u;
        goto label_23b4b8;
    }
    ctx->pc = 0x23B4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B4B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B4B0u, 0x23B4B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B4B8u;
label_23b4b8:
    // 0x23b4b8: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_23b4bc:
    if (ctx->pc == 0x23B4BCu) {
        ctx->pc = 0x23B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4B8u;
        // 0x23b4bc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4C0u;
        goto label_23b4c0;
    }
    ctx->pc = 0x23B4B8u;
    {
        const bool branch_taken_0x23b4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b4b8) {
            ctx->pc = 0x23B4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B4B8u;
            // 0x23b4bc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b47c;
        }
    }
    ctx->pc = 0x23B4C0u;
label_23b4c0:
    // 0x23b4c0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23b4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b4c4:
    // 0x23b4c4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23b4c8:
    if (ctx->pc == 0x23B4C8u) {
        ctx->pc = 0x23B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4C4u;
        // 0x23b4c8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4CCu;
        goto label_23b4cc;
    }
    ctx->pc = 0x23B4C4u;
    {
        const bool branch_taken_0x23b4c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4C4u;
        // 0x23b4c8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4c4) {
            ctx->pc = 0x23B4DCu;
            goto label_23b4dc;
        }
    }
    ctx->pc = 0x23B4CCu;
label_23b4cc:
    // 0x23b4cc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23b4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23b4d0:
    // 0x23b4d0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23b4d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23b4d4:
    // 0x23b4d4: 0x1c0f809  jalr        $t6
label_23b4d8:
    if (ctx->pc == 0x23B4D8u) {
        ctx->pc = 0x23B4DCu;
        goto label_23b4dc;
    }
    ctx->pc = 0x23B4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23B4DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B4D4u, 0x23B4DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B4DCu;
label_23b4dc:
    // 0x23b4dc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_23b4e0:
    if (ctx->pc == 0x23B4E0u) {
        ctx->pc = 0x23B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4DCu;
        // 0x23b4e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4E4u;
        goto label_23b4e4;
    }
    ctx->pc = 0x23B4DCu;
    {
        const bool branch_taken_0x23b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4DCu;
        // 0x23b4e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4dc) {
            ctx->pc = 0x23B47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b47c;
        }
    }
    ctx->pc = 0x23B4E4u;
label_23b4e4:
    // 0x23b4e4: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b4e8:
    // 0x23b4e8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b4ec:
    if (ctx->pc == 0x23B4ECu) {
        ctx->pc = 0x23B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4E8u;
        // 0x23b4ec: 0x26700124  addiu       $s0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4F0u;
        goto label_23b4f0;
    }
    ctx->pc = 0x23B4E8u;
    {
        const bool branch_taken_0x23b4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4E8u;
        // 0x23b4ec: 0x26700124  addiu       $s0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4e8) {
            ctx->pc = 0x23B53Cu;
            goto label_23b53c;
        }
    }
    ctx->pc = 0x23B4F0u;
label_23b4f0:
    // 0x23b4f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b4f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b4f4:
    // 0x23b4f4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b4f8:
    // 0x23b4f8: 0x1e0f809  jalr        $t7
label_23b4fc:
    if (ctx->pc == 0x23B4FCu) {
        ctx->pc = 0x23B500u;
        goto label_23b500;
    }
    ctx->pc = 0x23B4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B500u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B4F8u, 0x23B500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B500u;
label_23b500:
    // 0x23b500: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b504:
    // 0x23b504: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b508:
    // 0x23b508: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b50c:
    // 0x23b50c: 0x40f809  jalr        $v0
label_23b510:
    if (ctx->pc == 0x23B510u) {
        ctx->pc = 0x23B514u;
        goto label_23b514;
    }
    ctx->pc = 0x23B50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B514u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B50Cu, 0x23B514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B514u;
label_23b514:
    // 0x23b514: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b518:
    if (ctx->pc == 0x23B518u) {
        ctx->pc = 0x23B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B514u;
        // 0x23b518: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B51Cu;
        goto label_23b51c;
    }
    ctx->pc = 0x23B514u;
    {
        const bool branch_taken_0x23b514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b514) {
            ctx->pc = 0x23B518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B514u;
            // 0x23b518: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B53Cu;
            goto label_23b53c;
        }
    }
    ctx->pc = 0x23B51Cu;
label_23b51c:
    // 0x23b51c: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b520:
    // 0x23b520: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b524:
    if (ctx->pc == 0x23B524u) {
        ctx->pc = 0x23B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B520u;
        // 0x23b524: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B528u;
        goto label_23b528;
    }
    ctx->pc = 0x23B520u;
    {
        const bool branch_taken_0x23b520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b520) {
            ctx->pc = 0x23B524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B520u;
            // 0x23b524: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B53Cu;
            goto label_23b53c;
        }
    }
    ctx->pc = 0x23B528u;
label_23b528:
    // 0x23b528: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b52c:
    // 0x23b52c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b52cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b530:
    // 0x23b530: 0x1e0f809  jalr        $t7
label_23b534:
    if (ctx->pc == 0x23B534u) {
        ctx->pc = 0x23B538u;
        goto label_23b538;
    }
    ctx->pc = 0x23B530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B538u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B530u, 0x23B538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B538u;
label_23b538:
    // 0x23b538: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b53c:
    // 0x23b53c: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b540:
    // 0x23b540: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b544:
    if (ctx->pc == 0x23B544u) {
        ctx->pc = 0x23B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B540u;
        // 0x23b544: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B548u;
        goto label_23b548;
    }
    ctx->pc = 0x23B540u;
    {
        const bool branch_taken_0x23b540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B540u;
        // 0x23b544: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b540) {
            ctx->pc = 0x23B594u;
            goto label_23b594;
        }
    }
    ctx->pc = 0x23B548u;
label_23b548:
    // 0x23b548: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b54c:
    // 0x23b54c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b54cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b550:
    // 0x23b550: 0x1e0f809  jalr        $t7
label_23b554:
    if (ctx->pc == 0x23B554u) {
        ctx->pc = 0x23B558u;
        goto label_23b558;
    }
    ctx->pc = 0x23B550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B558u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B550u, 0x23B558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B558u;
label_23b558:
    // 0x23b558: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b55c:
    // 0x23b55c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b55cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b560:
    // 0x23b560: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b564:
    // 0x23b564: 0x40f809  jalr        $v0
label_23b568:
    if (ctx->pc == 0x23B568u) {
        ctx->pc = 0x23B56Cu;
        goto label_23b56c;
    }
    ctx->pc = 0x23B564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B56Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B564u, 0x23B56Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B56Cu;
label_23b56c:
    // 0x23b56c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b570:
    if (ctx->pc == 0x23B570u) {
        ctx->pc = 0x23B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B56Cu;
        // 0x23b570: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B574u;
        goto label_23b574;
    }
    ctx->pc = 0x23B56Cu;
    {
        const bool branch_taken_0x23b56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b56c) {
            ctx->pc = 0x23B570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B56Cu;
            // 0x23b570: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B594u;
            goto label_23b594;
        }
    }
    ctx->pc = 0x23B574u;
label_23b574:
    // 0x23b574: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b578:
    // 0x23b578: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b57c:
    if (ctx->pc == 0x23B57Cu) {
        ctx->pc = 0x23B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B578u;
        // 0x23b57c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B580u;
        goto label_23b580;
    }
    ctx->pc = 0x23B578u;
    {
        const bool branch_taken_0x23b578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b578) {
            ctx->pc = 0x23B57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B578u;
            // 0x23b57c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B594u;
            goto label_23b594;
        }
    }
    ctx->pc = 0x23B580u;
label_23b580:
    // 0x23b580: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b584:
    // 0x23b584: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b588:
    // 0x23b588: 0x1e0f809  jalr        $t7
label_23b58c:
    if (ctx->pc == 0x23B58Cu) {
        ctx->pc = 0x23B590u;
        goto label_23b590;
    }
    ctx->pc = 0x23B588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B590u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B588u, 0x23B590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B590u;
label_23b590:
    // 0x23b590: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b594:
    // 0x23b594: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b598:
    // 0x23b598: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b59c:
    if (ctx->pc == 0x23B59Cu) {
        ctx->pc = 0x23B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B598u;
        // 0x23b59c: 0x2670011c  addiu       $s0, $s3, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B5A0u;
        goto label_23b5a0;
    }
    ctx->pc = 0x23B598u;
    {
        const bool branch_taken_0x23b598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B598u;
        // 0x23b59c: 0x2670011c  addiu       $s0, $s3, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b598) {
            ctx->pc = 0x23B5ECu;
            goto label_23b5ec;
        }
    }
    ctx->pc = 0x23B5A0u;
label_23b5a0:
    // 0x23b5a0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b5a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b5a4:
    // 0x23b5a4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b5a8:
    // 0x23b5a8: 0x1e0f809  jalr        $t7
label_23b5ac:
    if (ctx->pc == 0x23B5ACu) {
        ctx->pc = 0x23B5B0u;
        goto label_23b5b0;
    }
    ctx->pc = 0x23B5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B5B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B5A8u, 0x23B5B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B5B0u;
label_23b5b0:
    // 0x23b5b0: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b5b4:
    // 0x23b5b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b5b8:
    // 0x23b5b8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b5bc:
    // 0x23b5bc: 0x40f809  jalr        $v0
label_23b5c0:
    if (ctx->pc == 0x23B5C0u) {
        ctx->pc = 0x23B5C4u;
        goto label_23b5c4;
    }
    ctx->pc = 0x23B5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B5C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B5BCu, 0x23B5C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B5C4u;
label_23b5c4:
    // 0x23b5c4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b5c8:
    if (ctx->pc == 0x23B5C8u) {
        ctx->pc = 0x23B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5C4u;
        // 0x23b5c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B5CCu;
        goto label_23b5cc;
    }
    ctx->pc = 0x23B5C4u;
    {
        const bool branch_taken_0x23b5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b5c4) {
            ctx->pc = 0x23B5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B5C4u;
            // 0x23b5c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B5ECu;
            goto label_23b5ec;
        }
    }
    ctx->pc = 0x23B5CCu;
label_23b5cc:
    // 0x23b5cc: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b5d0:
    // 0x23b5d0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b5d4:
    if (ctx->pc == 0x23B5D4u) {
        ctx->pc = 0x23B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5D0u;
        // 0x23b5d4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B5D8u;
        goto label_23b5d8;
    }
    ctx->pc = 0x23B5D0u;
    {
        const bool branch_taken_0x23b5d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b5d0) {
            ctx->pc = 0x23B5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B5D0u;
            // 0x23b5d4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B5ECu;
            goto label_23b5ec;
        }
    }
    ctx->pc = 0x23B5D8u;
label_23b5d8:
    // 0x23b5d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b5d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b5dc:
    // 0x23b5dc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b5e0:
    // 0x23b5e0: 0x1e0f809  jalr        $t7
label_23b5e4:
    if (ctx->pc == 0x23B5E4u) {
        ctx->pc = 0x23B5E8u;
        goto label_23b5e8;
    }
    ctx->pc = 0x23B5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B5E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B5E0u, 0x23B5E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B5E8u;
label_23b5e8:
    // 0x23b5e8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b5ec:
    // 0x23b5ec: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23b5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23b5f0:
    // 0x23b5f0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b5f4:
    if (ctx->pc == 0x23B5F4u) {
        ctx->pc = 0x23B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5F0u;
        // 0x23b5f4: 0x26700118  addiu       $s0, $s3, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B5F8u;
        goto label_23b5f8;
    }
    ctx->pc = 0x23B5F0u;
    {
        const bool branch_taken_0x23b5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B5F0u;
        // 0x23b5f4: 0x26700118  addiu       $s0, $s3, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b5f0) {
            ctx->pc = 0x23B644u;
            goto label_23b644;
        }
    }
    ctx->pc = 0x23B5F8u;
label_23b5f8:
    // 0x23b5f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b5f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b5fc:
    // 0x23b5fc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b600:
    // 0x23b600: 0x1e0f809  jalr        $t7
label_23b604:
    if (ctx->pc == 0x23B604u) {
        ctx->pc = 0x23B608u;
        goto label_23b608;
    }
    ctx->pc = 0x23B600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B608u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B600u, 0x23B608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B608u;
label_23b608:
    // 0x23b608: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23b608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23b60c:
    // 0x23b60c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b610:
    // 0x23b610: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b614:
    // 0x23b614: 0x40f809  jalr        $v0
label_23b618:
    if (ctx->pc == 0x23B618u) {
        ctx->pc = 0x23B61Cu;
        goto label_23b61c;
    }
    ctx->pc = 0x23B614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B61Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B614u, 0x23B61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B61Cu;
label_23b61c:
    // 0x23b61c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b620:
    if (ctx->pc == 0x23B620u) {
        ctx->pc = 0x23B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B61Cu;
        // 0x23b620: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B624u;
        goto label_23b624;
    }
    ctx->pc = 0x23B61Cu;
    {
        const bool branch_taken_0x23b61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b61c) {
            ctx->pc = 0x23B620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B61Cu;
            // 0x23b620: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B644u;
            goto label_23b644;
        }
    }
    ctx->pc = 0x23B624u;
label_23b624:
    // 0x23b624: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23b624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23b628:
    // 0x23b628: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b62c:
    if (ctx->pc == 0x23B62Cu) {
        ctx->pc = 0x23B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B628u;
        // 0x23b62c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B630u;
        goto label_23b630;
    }
    ctx->pc = 0x23B628u;
    {
        const bool branch_taken_0x23b628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b628) {
            ctx->pc = 0x23B62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B628u;
            // 0x23b62c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B644u;
            goto label_23b644;
        }
    }
    ctx->pc = 0x23B630u;
label_23b630:
    // 0x23b630: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b634:
    // 0x23b634: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b638:
    // 0x23b638: 0x1e0f809  jalr        $t7
label_23b63c:
    if (ctx->pc == 0x23B63Cu) {
        ctx->pc = 0x23B640u;
        goto label_23b640;
    }
    ctx->pc = 0x23B638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B640u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B638u, 0x23B640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B640u;
label_23b640:
    // 0x23b640: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b644:
    // 0x23b644: 0x26700008  addiu       $s0, $s3, 0x8
    ctx->pc = 0x23b644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_23b648:
    // 0x23b648: 0xc08eebc  jal         func_23BAF0
label_23b64c:
    if (ctx->pc == 0x23B64Cu) {
        ctx->pc = 0x23B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B648u;
        // 0x23b64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B650u;
        goto label_23b650;
    }
    ctx->pc = 0x23B648u;
    SET_GPR_U32(ctx, 31, 0x23B650u);
    ctx->pc = 0x23B64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B648u;
    // 0x23b64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BAF0u, 0x23B648u, 0x23B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B650u;
label_23b650:
    // 0x23b650: 0xc089c6e  jal         func_2271B8
label_23b654:
    if (ctx->pc == 0x23B654u) {
        ctx->pc = 0x23B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B650u;
        // 0x23b654: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B658u;
        goto label_23b658;
    }
    ctx->pc = 0x23B650u;
    SET_GPR_U32(ctx, 31, 0x23B658u);
    ctx->pc = 0x23B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B650u;
    // 0x23b654: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B650u, 0x23B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B658u;
label_23b658:
    // 0x23b658: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23b658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_23b65c:
    // 0x23b65c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23b65cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23b660:
    // 0x23b660: 0x25ef84a8  addiu       $t7, $t7, -0x7B58
    ctx->pc = 0x23b660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935720));
label_23b664:
    // 0x23b664: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x23b664u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23b668:
    // 0x23b668: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x23b668u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_23b66c:
    // 0x23b66c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x23b66cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23b670:
    // 0x23b670: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x23b670u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23b674:
    // 0x23b674: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x23b674u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23b678:
    // 0x23b678: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x23b678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23b67c:
    // 0x23b67c: 0x3e00008  jr          $ra
label_23b680:
    if (ctx->pc == 0x23B680u) {
        ctx->pc = 0x23B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B67Cu;
        // 0x23b680: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B684u;
        goto label_23b684;
    }
    ctx->pc = 0x23B67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B67Cu;
        // 0x23b680: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B684u;
label_23b684:
    // 0x23b684: 0x0  nop
    ctx->pc = 0x23b684u;
    // NOP
    ctx->pc = 0x23b688u;
}
