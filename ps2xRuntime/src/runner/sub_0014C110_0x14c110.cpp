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

// Function: sub_0014C110
// Address: 0x14c110 - 0x14c5a0
void sub_0014C110_0x14c110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C110_0x14c110");
#endif

    switch (ctx->pc) {
        case 0x14c110u: goto label_14c110;
        case 0x14c114u: goto label_14c114;
        case 0x14c118u: goto label_14c118;
        case 0x14c11cu: goto label_14c11c;
        case 0x14c120u: goto label_14c120;
        case 0x14c124u: goto label_14c124;
        case 0x14c128u: goto label_14c128;
        case 0x14c12cu: goto label_14c12c;
        case 0x14c130u: goto label_14c130;
        case 0x14c134u: goto label_14c134;
        case 0x14c138u: goto label_14c138;
        case 0x14c13cu: goto label_14c13c;
        case 0x14c140u: goto label_14c140;
        case 0x14c144u: goto label_14c144;
        case 0x14c148u: goto label_14c148;
        case 0x14c14cu: goto label_14c14c;
        case 0x14c150u: goto label_14c150;
        case 0x14c154u: goto label_14c154;
        case 0x14c158u: goto label_14c158;
        case 0x14c15cu: goto label_14c15c;
        case 0x14c160u: goto label_14c160;
        case 0x14c164u: goto label_14c164;
        case 0x14c168u: goto label_14c168;
        case 0x14c16cu: goto label_14c16c;
        case 0x14c170u: goto label_14c170;
        case 0x14c174u: goto label_14c174;
        case 0x14c178u: goto label_14c178;
        case 0x14c17cu: goto label_14c17c;
        case 0x14c180u: goto label_14c180;
        case 0x14c184u: goto label_14c184;
        case 0x14c188u: goto label_14c188;
        case 0x14c18cu: goto label_14c18c;
        case 0x14c190u: goto label_14c190;
        case 0x14c194u: goto label_14c194;
        case 0x14c198u: goto label_14c198;
        case 0x14c19cu: goto label_14c19c;
        case 0x14c1a0u: goto label_14c1a0;
        case 0x14c1a4u: goto label_14c1a4;
        case 0x14c1a8u: goto label_14c1a8;
        case 0x14c1acu: goto label_14c1ac;
        case 0x14c1b0u: goto label_14c1b0;
        case 0x14c1b4u: goto label_14c1b4;
        case 0x14c1b8u: goto label_14c1b8;
        case 0x14c1bcu: goto label_14c1bc;
        case 0x14c1c0u: goto label_14c1c0;
        case 0x14c1c4u: goto label_14c1c4;
        case 0x14c1c8u: goto label_14c1c8;
        case 0x14c1ccu: goto label_14c1cc;
        case 0x14c1d0u: goto label_14c1d0;
        case 0x14c1d4u: goto label_14c1d4;
        case 0x14c1d8u: goto label_14c1d8;
        case 0x14c1dcu: goto label_14c1dc;
        case 0x14c1e0u: goto label_14c1e0;
        case 0x14c1e4u: goto label_14c1e4;
        case 0x14c1e8u: goto label_14c1e8;
        case 0x14c1ecu: goto label_14c1ec;
        case 0x14c1f0u: goto label_14c1f0;
        case 0x14c1f4u: goto label_14c1f4;
        case 0x14c1f8u: goto label_14c1f8;
        case 0x14c1fcu: goto label_14c1fc;
        case 0x14c200u: goto label_14c200;
        case 0x14c204u: goto label_14c204;
        case 0x14c208u: goto label_14c208;
        case 0x14c20cu: goto label_14c20c;
        case 0x14c210u: goto label_14c210;
        case 0x14c214u: goto label_14c214;
        case 0x14c218u: goto label_14c218;
        case 0x14c21cu: goto label_14c21c;
        case 0x14c220u: goto label_14c220;
        case 0x14c224u: goto label_14c224;
        case 0x14c228u: goto label_14c228;
        case 0x14c22cu: goto label_14c22c;
        case 0x14c230u: goto label_14c230;
        case 0x14c234u: goto label_14c234;
        case 0x14c238u: goto label_14c238;
        case 0x14c23cu: goto label_14c23c;
        case 0x14c240u: goto label_14c240;
        case 0x14c244u: goto label_14c244;
        case 0x14c248u: goto label_14c248;
        case 0x14c24cu: goto label_14c24c;
        case 0x14c250u: goto label_14c250;
        case 0x14c254u: goto label_14c254;
        case 0x14c258u: goto label_14c258;
        case 0x14c25cu: goto label_14c25c;
        case 0x14c260u: goto label_14c260;
        case 0x14c264u: goto label_14c264;
        case 0x14c268u: goto label_14c268;
        case 0x14c26cu: goto label_14c26c;
        case 0x14c270u: goto label_14c270;
        case 0x14c274u: goto label_14c274;
        case 0x14c278u: goto label_14c278;
        case 0x14c27cu: goto label_14c27c;
        case 0x14c280u: goto label_14c280;
        case 0x14c284u: goto label_14c284;
        case 0x14c288u: goto label_14c288;
        case 0x14c28cu: goto label_14c28c;
        case 0x14c290u: goto label_14c290;
        case 0x14c294u: goto label_14c294;
        case 0x14c298u: goto label_14c298;
        case 0x14c29cu: goto label_14c29c;
        case 0x14c2a0u: goto label_14c2a0;
        case 0x14c2a4u: goto label_14c2a4;
        case 0x14c2a8u: goto label_14c2a8;
        case 0x14c2acu: goto label_14c2ac;
        case 0x14c2b0u: goto label_14c2b0;
        case 0x14c2b4u: goto label_14c2b4;
        case 0x14c2b8u: goto label_14c2b8;
        case 0x14c2bcu: goto label_14c2bc;
        case 0x14c2c0u: goto label_14c2c0;
        case 0x14c2c4u: goto label_14c2c4;
        case 0x14c2c8u: goto label_14c2c8;
        case 0x14c2ccu: goto label_14c2cc;
        case 0x14c2d0u: goto label_14c2d0;
        case 0x14c2d4u: goto label_14c2d4;
        case 0x14c2d8u: goto label_14c2d8;
        case 0x14c2dcu: goto label_14c2dc;
        case 0x14c2e0u: goto label_14c2e0;
        case 0x14c2e4u: goto label_14c2e4;
        case 0x14c2e8u: goto label_14c2e8;
        case 0x14c2ecu: goto label_14c2ec;
        case 0x14c2f0u: goto label_14c2f0;
        case 0x14c2f4u: goto label_14c2f4;
        case 0x14c2f8u: goto label_14c2f8;
        case 0x14c2fcu: goto label_14c2fc;
        case 0x14c300u: goto label_14c300;
        case 0x14c304u: goto label_14c304;
        case 0x14c308u: goto label_14c308;
        case 0x14c30cu: goto label_14c30c;
        case 0x14c310u: goto label_14c310;
        case 0x14c314u: goto label_14c314;
        case 0x14c318u: goto label_14c318;
        case 0x14c31cu: goto label_14c31c;
        case 0x14c320u: goto label_14c320;
        case 0x14c324u: goto label_14c324;
        case 0x14c328u: goto label_14c328;
        case 0x14c32cu: goto label_14c32c;
        case 0x14c330u: goto label_14c330;
        case 0x14c334u: goto label_14c334;
        case 0x14c338u: goto label_14c338;
        case 0x14c33cu: goto label_14c33c;
        case 0x14c340u: goto label_14c340;
        case 0x14c344u: goto label_14c344;
        case 0x14c348u: goto label_14c348;
        case 0x14c34cu: goto label_14c34c;
        case 0x14c350u: goto label_14c350;
        case 0x14c354u: goto label_14c354;
        case 0x14c358u: goto label_14c358;
        case 0x14c35cu: goto label_14c35c;
        case 0x14c360u: goto label_14c360;
        case 0x14c364u: goto label_14c364;
        case 0x14c368u: goto label_14c368;
        case 0x14c36cu: goto label_14c36c;
        case 0x14c370u: goto label_14c370;
        case 0x14c374u: goto label_14c374;
        case 0x14c378u: goto label_14c378;
        case 0x14c37cu: goto label_14c37c;
        case 0x14c380u: goto label_14c380;
        case 0x14c384u: goto label_14c384;
        case 0x14c388u: goto label_14c388;
        case 0x14c38cu: goto label_14c38c;
        case 0x14c390u: goto label_14c390;
        case 0x14c394u: goto label_14c394;
        case 0x14c398u: goto label_14c398;
        case 0x14c39cu: goto label_14c39c;
        case 0x14c3a0u: goto label_14c3a0;
        case 0x14c3a4u: goto label_14c3a4;
        case 0x14c3a8u: goto label_14c3a8;
        case 0x14c3acu: goto label_14c3ac;
        case 0x14c3b0u: goto label_14c3b0;
        case 0x14c3b4u: goto label_14c3b4;
        case 0x14c3b8u: goto label_14c3b8;
        case 0x14c3bcu: goto label_14c3bc;
        case 0x14c3c0u: goto label_14c3c0;
        case 0x14c3c4u: goto label_14c3c4;
        case 0x14c3c8u: goto label_14c3c8;
        case 0x14c3ccu: goto label_14c3cc;
        case 0x14c3d0u: goto label_14c3d0;
        case 0x14c3d4u: goto label_14c3d4;
        case 0x14c3d8u: goto label_14c3d8;
        case 0x14c3dcu: goto label_14c3dc;
        case 0x14c3e0u: goto label_14c3e0;
        case 0x14c3e4u: goto label_14c3e4;
        case 0x14c3e8u: goto label_14c3e8;
        case 0x14c3ecu: goto label_14c3ec;
        case 0x14c3f0u: goto label_14c3f0;
        case 0x14c3f4u: goto label_14c3f4;
        case 0x14c3f8u: goto label_14c3f8;
        case 0x14c3fcu: goto label_14c3fc;
        case 0x14c400u: goto label_14c400;
        case 0x14c404u: goto label_14c404;
        case 0x14c408u: goto label_14c408;
        case 0x14c40cu: goto label_14c40c;
        case 0x14c410u: goto label_14c410;
        case 0x14c414u: goto label_14c414;
        case 0x14c418u: goto label_14c418;
        case 0x14c41cu: goto label_14c41c;
        case 0x14c420u: goto label_14c420;
        case 0x14c424u: goto label_14c424;
        case 0x14c428u: goto label_14c428;
        case 0x14c42cu: goto label_14c42c;
        case 0x14c430u: goto label_14c430;
        case 0x14c434u: goto label_14c434;
        case 0x14c438u: goto label_14c438;
        case 0x14c43cu: goto label_14c43c;
        case 0x14c440u: goto label_14c440;
        case 0x14c444u: goto label_14c444;
        case 0x14c448u: goto label_14c448;
        case 0x14c44cu: goto label_14c44c;
        case 0x14c450u: goto label_14c450;
        case 0x14c454u: goto label_14c454;
        case 0x14c458u: goto label_14c458;
        case 0x14c45cu: goto label_14c45c;
        case 0x14c460u: goto label_14c460;
        case 0x14c464u: goto label_14c464;
        case 0x14c468u: goto label_14c468;
        case 0x14c46cu: goto label_14c46c;
        case 0x14c470u: goto label_14c470;
        case 0x14c474u: goto label_14c474;
        case 0x14c478u: goto label_14c478;
        case 0x14c47cu: goto label_14c47c;
        case 0x14c480u: goto label_14c480;
        case 0x14c484u: goto label_14c484;
        case 0x14c488u: goto label_14c488;
        case 0x14c48cu: goto label_14c48c;
        case 0x14c490u: goto label_14c490;
        case 0x14c494u: goto label_14c494;
        case 0x14c498u: goto label_14c498;
        case 0x14c49cu: goto label_14c49c;
        case 0x14c4a0u: goto label_14c4a0;
        case 0x14c4a4u: goto label_14c4a4;
        case 0x14c4a8u: goto label_14c4a8;
        case 0x14c4acu: goto label_14c4ac;
        case 0x14c4b0u: goto label_14c4b0;
        case 0x14c4b4u: goto label_14c4b4;
        case 0x14c4b8u: goto label_14c4b8;
        case 0x14c4bcu: goto label_14c4bc;
        case 0x14c4c0u: goto label_14c4c0;
        case 0x14c4c4u: goto label_14c4c4;
        case 0x14c4c8u: goto label_14c4c8;
        case 0x14c4ccu: goto label_14c4cc;
        case 0x14c4d0u: goto label_14c4d0;
        case 0x14c4d4u: goto label_14c4d4;
        case 0x14c4d8u: goto label_14c4d8;
        case 0x14c4dcu: goto label_14c4dc;
        case 0x14c4e0u: goto label_14c4e0;
        case 0x14c4e4u: goto label_14c4e4;
        case 0x14c4e8u: goto label_14c4e8;
        case 0x14c4ecu: goto label_14c4ec;
        case 0x14c4f0u: goto label_14c4f0;
        case 0x14c4f4u: goto label_14c4f4;
        case 0x14c4f8u: goto label_14c4f8;
        case 0x14c4fcu: goto label_14c4fc;
        case 0x14c500u: goto label_14c500;
        case 0x14c504u: goto label_14c504;
        case 0x14c508u: goto label_14c508;
        case 0x14c50cu: goto label_14c50c;
        case 0x14c510u: goto label_14c510;
        case 0x14c514u: goto label_14c514;
        case 0x14c518u: goto label_14c518;
        case 0x14c51cu: goto label_14c51c;
        case 0x14c520u: goto label_14c520;
        case 0x14c524u: goto label_14c524;
        case 0x14c528u: goto label_14c528;
        case 0x14c52cu: goto label_14c52c;
        case 0x14c530u: goto label_14c530;
        case 0x14c534u: goto label_14c534;
        case 0x14c538u: goto label_14c538;
        case 0x14c53cu: goto label_14c53c;
        case 0x14c540u: goto label_14c540;
        case 0x14c544u: goto label_14c544;
        case 0x14c548u: goto label_14c548;
        case 0x14c54cu: goto label_14c54c;
        case 0x14c550u: goto label_14c550;
        case 0x14c554u: goto label_14c554;
        case 0x14c558u: goto label_14c558;
        case 0x14c55cu: goto label_14c55c;
        case 0x14c560u: goto label_14c560;
        case 0x14c564u: goto label_14c564;
        case 0x14c568u: goto label_14c568;
        case 0x14c56cu: goto label_14c56c;
        case 0x14c570u: goto label_14c570;
        case 0x14c574u: goto label_14c574;
        case 0x14c578u: goto label_14c578;
        case 0x14c57cu: goto label_14c57c;
        case 0x14c580u: goto label_14c580;
        case 0x14c584u: goto label_14c584;
        case 0x14c588u: goto label_14c588;
        case 0x14c58cu: goto label_14c58c;
        case 0x14c590u: goto label_14c590;
        case 0x14c594u: goto label_14c594;
        case 0x14c598u: goto label_14c598;
        case 0x14c59cu: goto label_14c59c;
        default: break;
    }

    ctx->pc = 0x14c110u;

label_14c110:
    // 0x14c110: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x14c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_14c114:
    // 0x14c114: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x14c114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_14c118:
    // 0x14c118: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x14c118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_14c11c:
    // 0x14c11c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x14c11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_14c120:
    // 0x14c120: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x14c120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_14c124:
    // 0x14c124: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x14c124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_14c128:
    // 0x14c128: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x14c128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_14c12c:
    // 0x14c12c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x14c12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_14c130:
    // 0x14c130: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x14c130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
label_14c134:
    // 0x14c134: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x14c134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_14c138:
    // 0x14c138: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x14c138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_14c13c:
    // 0x14c13c: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x14c13cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_14c140:
    // 0x14c140: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x14c140u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_14c144:
    // 0x14c144: 0x11e0006a  beqz        $t7, . + 4 + (0x6A << 2)
label_14c148:
    if (ctx->pc == 0x14C148u) {
        ctx->pc = 0x14C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C144u;
        // 0x14c148: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C14Cu;
        goto label_14c14c;
    }
    ctx->pc = 0x14C144u;
    {
        const bool branch_taken_0x14c144 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C144u;
        // 0x14c148: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c144) {
            ctx->pc = 0x14C2F0u;
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C14Cu;
label_14c14c:
    // 0x14c14c: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x14c14cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_14c150:
    // 0x14c150: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x14c150u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_14c154:
    // 0x14c154: 0x25ce08c4  addiu       $t6, $t6, 0x8C4
    ctx->pc = 0x14c154u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2244));
label_14c158:
    // 0x14c158: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14c158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14c15c:
    // 0x14c15c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14c15cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c160:
    // 0x14c160: 0x1a00008  jr          $t5
label_14c164:
    if (ctx->pc == 0x14C164u) {
        ctx->pc = 0x14C168u;
        goto label_14c168;
    }
    ctx->pc = 0x14C160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14C168u: goto label_14c168;
            case 0x14C320u: goto label_14c320;
            case 0x14C4F8u: goto label_14c4f8;
            case 0x14C55Cu: goto label_14c55c;
            case 0x14C574u: goto label_14c574;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C160u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14C168u;
label_14c168:
    // 0x14c168: 0x8c840060  lw          $a0, 0x60($a0)
    ctx->pc = 0x14c168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_14c16c:
    // 0x14c16c: 0x4800061  bltz        $a0, . + 4 + (0x61 << 2)
label_14c170:
    if (ctx->pc == 0x14C170u) {
        ctx->pc = 0x14C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C16Cu;
        // 0x14c170: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C174u;
        goto label_14c174;
    }
    ctx->pc = 0x14C16Cu;
    {
        const bool branch_taken_0x14c16c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x14C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C16Cu;
        // 0x14c170: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c16c) {
            ctx->pc = 0x14C2F4u;
            goto label_14c2f4;
        }
    }
    ctx->pc = 0x14C174u;
label_14c174:
    // 0x14c174: 0xc043420  jal         func_10D080
label_14c178:
    if (ctx->pc == 0x14C178u) {
        ctx->pc = 0x14C17Cu;
        goto label_14c17c;
    }
    ctx->pc = 0x14C174u;
    SET_GPR_U32(ctx, 31, 0x14C17Cu);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x14C174u, 0x14C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C17Cu;
label_14c17c:
    // 0x14c17c: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
label_14c180:
    if (ctx->pc == 0x14C180u) {
        ctx->pc = 0x14C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C17Cu;
        // 0x14c180: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C184u;
        goto label_14c184;
    }
    ctx->pc = 0x14C17Cu;
    {
        const bool branch_taken_0x14c17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c17c) {
            ctx->pc = 0x14C180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C17Cu;
            // 0x14c180: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C2F4u;
            goto label_14c2f4;
        }
    }
    ctx->pc = 0x14C184u;
label_14c184:
    // 0x14c184: 0xc0433ea  jal         func_10CFA8
label_14c188:
    if (ctx->pc == 0x14C188u) {
        ctx->pc = 0x14C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C184u;
        // 0x14c188: 0x8e440060  lw          $a0, 0x60($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C18Cu;
        goto label_14c18c;
    }
    ctx->pc = 0x14C184u;
    SET_GPR_U32(ctx, 31, 0x14C18Cu);
    ctx->pc = 0x14C188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C184u;
    // 0x14c188: 0x8e440060  lw          $a0, 0x60($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x14C184u, 0x14C18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C18Cu;
label_14c18c:
    // 0x14c18c: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x14c18cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
label_14c190:
    // 0x14c190: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14c190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_14c194:
    // 0x14c194: 0x8e4f0058  lw          $t7, 0x58($s2)
    ctx->pc = 0x14c194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c198:
    // 0x14c198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c19c:
    // 0x14c19c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x14c19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_14c1a0:
    // 0x14c1a0: 0xc053d48  jal         func_14F520
label_14c1a4:
    if (ctx->pc == 0x14C1A4u) {
        ctx->pc = 0x14C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1A0u;
        // 0x14c1a4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C1A8u;
        goto label_14c1a8;
    }
    ctx->pc = 0x14C1A0u;
    SET_GPR_U32(ctx, 31, 0x14C1A8u);
    ctx->pc = 0x14C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1A0u;
    // 0x14c1a4: 0x8df00000  lw          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F520u, 0x14C1A0u, 0x14C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1A8u;
label_14c1a8:
    // 0x14c1a8: 0x3a0782d  daddu       $t7, $sp, $zero
    ctx->pc = 0x14c1a8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_14c1ac:
    // 0x14c1ac: 0x27ae0020  addiu       $t6, $sp, 0x20
    ctx->pc = 0x14c1acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_14c1b0:
    // 0x14c1b0: 0x69ea0007  ldl         $t2, 0x7($t7)
    ctx->pc = 0x14c1b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_14c1b4:
    // 0x14c1b4: 0x6dea0000  ldr         $t2, 0x0($t7)
    ctx->pc = 0x14c1b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_14c1b8:
    // 0x14c1b8: 0x69eb000f  ldl         $t3, 0xF($t7)
    ctx->pc = 0x14c1b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
label_14c1bc:
    // 0x14c1bc: 0x6deb0008  ldr         $t3, 0x8($t7)
    ctx->pc = 0x14c1bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
label_14c1c0:
    // 0x14c1c0: 0xb20a0007  sdl         $t2, 0x7($s0)
    ctx->pc = 0x14c1c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_14c1c4:
    // 0x14c1c4: 0xb60a0000  sdr         $t2, 0x0($s0)
    ctx->pc = 0x14c1c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_14c1c8:
    // 0x14c1c8: 0xb20b000f  sdl         $t3, 0xF($s0)
    ctx->pc = 0x14c1c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_14c1cc:
    // 0x14c1cc: 0xb60b0008  sdr         $t3, 0x8($s0)
    ctx->pc = 0x14c1ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_14c1d0:
    // 0x14c1d0: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x14c1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14c1d4:
    // 0x14c1d4: 0x15eefff6  bne         $t7, $t6, . + 4 + (-0xA << 2)
label_14c1d8:
    if (ctx->pc == 0x14C1D8u) {
        ctx->pc = 0x14C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1D4u;
        // 0x14c1d8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C1DCu;
        goto label_14c1dc;
    }
    ctx->pc = 0x14C1D4u;
    {
        const bool branch_taken_0x14c1d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x14C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1D4u;
        // 0x14c1d8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c1d4) {
            ctx->pc = 0x14C1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c1b0;
        }
    }
    ctx->pc = 0x14C1DCu;
label_14c1dc:
    // 0x14c1dc: 0x69ee0007  ldl         $t6, 0x7($t7)
    ctx->pc = 0x14c1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
label_14c1e0:
    // 0x14c1e0: 0x6dee0000  ldr         $t6, 0x0($t7)
    ctx->pc = 0x14c1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
label_14c1e4:
    // 0x14c1e4: 0x8dea0008  lw          $t2, 0x8($t7)
    ctx->pc = 0x14c1e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14c1e8:
    // 0x14c1e8: 0xb20e0007  sdl         $t6, 0x7($s0)
    ctx->pc = 0x14c1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_14c1ec:
    // 0x14c1ec: 0xb60e0000  sdr         $t6, 0x0($s0)
    ctx->pc = 0x14c1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_14c1f0:
    // 0x14c1f0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x14c1f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14c1f4:
    // 0x14c1f4: 0xae0a0008  sw          $t2, 0x8($s0)
    ctx->pc = 0x14c1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 10));
label_14c1f8:
    // 0x14c1f8: 0x8e4f0058  lw          $t7, 0x58($s2)
    ctx->pc = 0x14c1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c1fc:
    // 0x14c1fc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14c1fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c200:
    // 0x14c200: 0xadd20028  sw          $s2, 0x28($t6)
    ctx->pc = 0x14c200u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 18));
label_14c204:
    // 0x14c204: 0xc04340e  jal         func_10D038
label_14c208:
    if (ctx->pc == 0x14C208u) {
        ctx->pc = 0x14C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C204u;
        // 0x14c208: 0x8e440060  lw          $a0, 0x60($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C20Cu;
        goto label_14c20c;
    }
    ctx->pc = 0x14C204u;
    SET_GPR_U32(ctx, 31, 0x14C20Cu);
    ctx->pc = 0x14C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C204u;
    // 0x14c208: 0x8e440060  lw          $a0, 0x60($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x14C204u, 0x14C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C20Cu;
label_14c20c:
    // 0x14c20c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x14c20cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_14c210:
    // 0x14c210: 0x8e4c0058  lw          $t4, 0x58($s2)
    ctx->pc = 0x14c210u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c214:
    // 0x14c214: 0xae4f0060  sw          $t7, 0x60($s2)
    ctx->pc = 0x14c214u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
label_14c218:
    // 0x14c218: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x14c218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c21c:
    // 0x14c21c: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x14c21cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_14c220:
    // 0x14c220: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x14c220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_14c224:
    // 0x14c224: 0x2af782b  sltu        $t7, $s5, $t7
    ctx->pc = 0x14c224u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_14c228:
    // 0x14c228: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_14c22c:
    if (ctx->pc == 0x14C22Cu) {
        ctx->pc = 0x14C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C228u;
        // 0x14c22c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C230u;
        goto label_14c230;
    }
    ctx->pc = 0x14C228u;
    {
        const bool branch_taken_0x14c228 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C228u;
        // 0x14c22c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c228) {
            ctx->pc = 0x14C2E8u;
            goto label_14c2e8;
        }
    }
    ctx->pc = 0x14C230u;
label_14c230:
    // 0x14c230: 0x3c1e0046  lui         $fp, 0x46
    ctx->pc = 0x14c230u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)70 << 16));
label_14c234:
    // 0x14c234: 0x8d670000  lw          $a3, 0x0($t3)
    ctx->pc = 0x14c234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_14c238:
    // 0x14c238: 0x157100  sll         $t6, $s5, 4
    ctx->pc = 0x14c238u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_14c23c:
    // 0x14c23c: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x14c23cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_14c240:
    // 0x14c240: 0x1cf9821  addu        $s3, $t6, $t7
    ctx->pc = 0x14c240u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_14c244:
    // 0x14c244: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x14c244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_14c248:
    // 0x14c248: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_14c24c:
    if (ctx->pc == 0x14C24Cu) {
        ctx->pc = 0x14C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C248u;
        // 0x14c24c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C250u;
        goto label_14c250;
    }
    ctx->pc = 0x14C248u;
    {
        const bool branch_taken_0x14c248 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C248u;
        // 0x14c24c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c248) {
            ctx->pc = 0x14C2CCu;
            goto label_14c2cc;
        }
    }
    ctx->pc = 0x14C250u;
label_14c250:
    // 0x14c250: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x14c250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_14c254:
    // 0x14c254: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x14c254u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_14c258:
    // 0x14c258: 0x8e770000  lw          $s7, 0x0($s3)
    ctx->pc = 0x14c258u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_14c25c:
    // 0x14c25c: 0x8dd69ef8  lw          $s6, -0x6108($t6)
    ctx->pc = 0x14c25cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294942456)));
label_14c260:
    // 0x14c260: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x14c260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_14c264:
    // 0x14c264: 0x25a430a0  addiu       $a0, $t5, 0x30A0
    ctx->pc = 0x14c264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 12448));
label_14c268:
    // 0x14c268: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14c268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_14c26c:
    // 0x14c26c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x14c26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_14c270:
    // 0x14c270: 0xc08090e  jal         func_202438
label_14c274:
    if (ctx->pc == 0x14C274u) {
        ctx->pc = 0x14C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C270u;
        // 0x14c274: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C278u;
        goto label_14c278;
    }
    ctx->pc = 0x14C270u;
    SET_GPR_U32(ctx, 31, 0x14C278u);
    ctx->pc = 0x14C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C270u;
    // 0x14c274: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14C270u, 0x14C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C278u;
label_14c278:
    // 0x14c278: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14c278u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_14c27c:
    // 0x14c27c: 0x25f430a0  addiu       $s4, $t7, 0x30A0
    ctx->pc = 0x14c27cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
label_14c280:
    // 0x14c280: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14c280u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
label_14c284:
    // 0x14c284: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_14c288:
    if (ctx->pc == 0x14C288u) {
        ctx->pc = 0x14C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C284u;
        // 0x14c288: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C28Cu;
        goto label_14c28c;
    }
    ctx->pc = 0x14C284u;
    {
        const bool branch_taken_0x14c284 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C284u;
        // 0x14c288: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c284) {
            ctx->pc = 0x14C29Cu;
            goto label_14c29c;
        }
    }
    ctx->pc = 0x14C28Cu;
label_14c28c:
    // 0x14c28c: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14c28cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_14c290:
    // 0x14c290: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14c290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14c294:
    // 0x14c294: 0xc052f88  jal         func_14BE20
label_14c298:
    if (ctx->pc == 0x14C298u) {
        ctx->pc = 0x14C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C294u;
        // 0x14c298: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C29Cu;
        goto label_14c29c;
    }
    ctx->pc = 0x14C294u;
    SET_GPR_U32(ctx, 31, 0x14C29Cu);
    ctx->pc = 0x14C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C294u;
    // 0x14c298: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14C294u, 0x14C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C29Cu;
label_14c29c:
    // 0x14c29c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14c29cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14c2a0:
    // 0x14c2a0: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14c2a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_14c2a4:
    // 0x14c2a4: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_14c2a8:
    if (ctx->pc == 0x14C2A8u) {
        ctx->pc = 0x14C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2A4u;
        // 0x14c2a8: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C2ACu;
        goto label_14c2ac;
    }
    ctx->pc = 0x14C2A4u;
    {
        const bool branch_taken_0x14c2a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2A4u;
        // 0x14c2a8: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c2a4) {
            ctx->pc = 0x14C280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c280;
        }
    }
    ctx->pc = 0x14C2ACu;
label_14c2ac:
    // 0x14c2ac: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x14c2acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_14c2b0:
    // 0x14c2b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x14c2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_14c2b4:
    // 0x14c2b4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x14c2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_14c2b8:
    // 0x14c2b8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x14c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c2bc:
    // 0x14c2bc: 0x40f809  jalr        $v0
label_14c2c0:
    if (ctx->pc == 0x14C2C0u) {
        ctx->pc = 0x14C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2BCu;
        // 0x14c2c0: 0x27c630a0  addiu       $a2, $fp, 0x30A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 12448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C2C4u;
        goto label_14c2c4;
    }
    ctx->pc = 0x14C2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C2C4u);
        ctx->pc = 0x14C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2BCu;
        // 0x14c2c0: 0x27c630a0  addiu       $a2, $fp, 0x30A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 12448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C2BCu, 0x14C2C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C2C4u;
label_14c2c4:
    // 0x14c2c4: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x14c2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_14c2c8:
    // 0x14c2c8: 0x8e4c0058  lw          $t4, 0x58($s2)
    ctx->pc = 0x14c2c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c2cc:
    // 0x14c2cc: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x14c2ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c2d0:
    // 0x14c2d0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x14c2d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_14c2d4:
    // 0x14c2d4: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x14c2d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_14c2d8:
    // 0x14c2d8: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14c2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14c2dc:
    // 0x14c2dc: 0x2af782b  sltu        $t7, $s5, $t7
    ctx->pc = 0x14c2dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_14c2e0:
    // 0x14c2e0: 0x15e0ffd4  bnez        $t7, . + 4 + (-0x2C << 2)
label_14c2e4:
    if (ctx->pc == 0x14C2E4u) {
        ctx->pc = 0x14C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2E0u;
        // 0x14c2e4: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C2E8u;
        goto label_14c2e8;
    }
    ctx->pc = 0x14C2E0u;
    {
        const bool branch_taken_0x14c2e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C2E0u;
        // 0x14c2e4: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c2e0) {
            ctx->pc = 0x14C234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c234;
        }
    }
    ctx->pc = 0x14C2E8u;
label_14c2e8:
    // 0x14c2e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14c2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14c2ec:
    // 0x14c2ec: 0xae4f0030  sw          $t7, 0x30($s2)
    ctx->pc = 0x14c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
label_14c2f0:
    // 0x14c2f0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x14c2f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_14c2f4:
    // 0x14c2f4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x14c2f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_14c2f8:
    // 0x14c2f8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x14c2f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_14c2fc:
    // 0x14c2fc: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x14c2fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_14c300:
    // 0x14c300: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x14c300u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_14c304:
    // 0x14c304: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x14c304u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_14c308:
    // 0x14c308: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x14c308u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_14c30c:
    // 0x14c30c: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x14c30cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_14c310:
    // 0x14c310: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x14c310u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_14c314:
    // 0x14c314: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x14c314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_14c318:
    // 0x14c318: 0x3e00008  jr          $ra
label_14c31c:
    if (ctx->pc == 0x14C31Cu) {
        ctx->pc = 0x14C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C318u;
        // 0x14c31c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C320u;
        goto label_14c320;
    }
    ctx->pc = 0x14C318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C318u;
        // 0x14c31c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C320u;
label_14c320:
    // 0x14c320: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x14c320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_14c324:
    // 0x14c324: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
label_14c328:
    if (ctx->pc == 0x14C328u) {
        ctx->pc = 0x14C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C324u;
        // 0x14c328: 0x964f0006  lhu         $t7, 0x6($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C32Cu;
        goto label_14c32c;
    }
    ctx->pc = 0x14C324u;
    {
        const bool branch_taken_0x14c324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c324) {
            ctx->pc = 0x14C328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C324u;
            // 0x14c328: 0x964f0006  lhu         $t7, 0x6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C350u;
            goto label_14c350;
        }
    }
    ctx->pc = 0x14C32Cu;
label_14c32c:
    // 0x14c32c: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
label_14c330:
    if (ctx->pc == 0x14C330u) {
        ctx->pc = 0x14C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C32Cu;
        // 0x14c330: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C334u;
        goto label_14c334;
    }
    ctx->pc = 0x14C32Cu;
    {
        const bool branch_taken_0x14c32c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x14C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C32Cu;
        // 0x14c330: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c32c) {
            ctx->pc = 0x14C33Cu;
            goto label_14c33c;
        }
    }
    ctx->pc = 0x14C334u;
label_14c334:
    // 0x14c334: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_14c338:
    if (ctx->pc == 0x14C338u) {
        ctx->pc = 0x14C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C334u;
        // 0x14c338: 0xac8f0068  sw          $t7, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C33Cu;
        goto label_14c33c;
    }
    ctx->pc = 0x14C334u;
    {
        const bool branch_taken_0x14c334 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C334u;
        // 0x14c338: 0xac8f0068  sw          $t7, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c334) {
            ctx->pc = 0x14C34Cu;
            goto label_14c34c;
        }
    }
    ctx->pc = 0x14C33Cu;
label_14c33c:
    // 0x14c33c: 0x964f0006  lhu         $t7, 0x6($s2)
    ctx->pc = 0x14c33cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_14c340:
    // 0x14c340: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x14c340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
label_14c344:
    // 0x14c344: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_14c348:
    if (ctx->pc == 0x14C348u) {
        ctx->pc = 0x14C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C344u;
        // 0x14c348: 0xa64f0006  sh          $t7, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C34Cu;
        goto label_14c34c;
    }
    ctx->pc = 0x14C344u;
    {
        const bool branch_taken_0x14c344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C344u;
        // 0x14c348: 0xa64f0006  sh          $t7, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c344) {
            ctx->pc = 0x14C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C34Cu;
label_14c34c:
    // 0x14c34c: 0x964f0006  lhu         $t7, 0x6($s2)
    ctx->pc = 0x14c34cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_14c350:
    // 0x14c350: 0x31efbfff  andi        $t7, $t7, 0xBFFF
    ctx->pc = 0x14c350u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)49151);
label_14c354:
    // 0x14c354: 0xa64f0006  sh          $t7, 0x6($s2)
    ctx->pc = 0x14c354u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 15));
label_14c358:
    // 0x14c358: 0x924f005c  lbu         $t7, 0x5C($s2)
    ctx->pc = 0x14c358u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
label_14c35c:
    // 0x14c35c: 0x11e0ffe5  beqz        $t7, . + 4 + (-0x1B << 2)
label_14c360:
    if (ctx->pc == 0x14C360u) {
        ctx->pc = 0x14C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C35Cu;
        // 0x14c360: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C364u;
        goto label_14c364;
    }
    ctx->pc = 0x14C35Cu;
    {
        const bool branch_taken_0x14c35c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C35Cu;
        // 0x14c360: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c35c) {
            ctx->pc = 0x14C2F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f4;
        }
    }
    ctx->pc = 0x14C364u;
label_14c364:
    // 0x14c364: 0x924f005e  lbu         $t7, 0x5E($s2)
    ctx->pc = 0x14c364u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 94)));
label_14c368:
    // 0x14c368: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
label_14c36c:
    if (ctx->pc == 0x14C36Cu) {
        ctx->pc = 0x14C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C368u;
        // 0x14c36c: 0x8e4f0058  lw          $t7, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C370u;
        goto label_14c370;
    }
    ctx->pc = 0x14C368u;
    {
        const bool branch_taken_0x14c368 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c368) {
            ctx->pc = 0x14C36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C368u;
            // 0x14c36c: 0x8e4f0058  lw          $t7, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C394u;
            goto label_14c394;
        }
    }
    ctx->pc = 0x14C370u;
label_14c370:
    // 0x14c370: 0x8e4f006c  lw          $t7, 0x6C($s2)
    ctx->pc = 0x14c370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_14c374:
    // 0x14c374: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_14c378:
    if (ctx->pc == 0x14C378u) {
        ctx->pc = 0x14C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C374u;
        // 0x14c378: 0x8e4f0058  lw          $t7, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C37Cu;
        goto label_14c37c;
    }
    ctx->pc = 0x14C374u;
    {
        const bool branch_taken_0x14c374 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c374) {
            ctx->pc = 0x14C378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C374u;
            // 0x14c378: 0x8e4f0058  lw          $t7, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C394u;
            goto label_14c394;
        }
    }
    ctx->pc = 0x14C37Cu;
label_14c37c:
    // 0x14c37c: 0xc052ddc  jal         func_14B770
label_14c380:
    if (ctx->pc == 0x14C380u) {
        ctx->pc = 0x14C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C37Cu;
        // 0x14c380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C384u;
        goto label_14c384;
    }
    ctx->pc = 0x14C37Cu;
    SET_GPR_U32(ctx, 31, 0x14C384u);
    ctx->pc = 0x14C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C37Cu;
    // 0x14c380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x14C37Cu, 0x14C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C384u;
label_14c384:
    // 0x14c384: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x14c384u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_14c388:
    // 0x14c388: 0xc052e36  jal         func_14B8D8
label_14c38c:
    if (ctx->pc == 0x14C38Cu) {
        ctx->pc = 0x14C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C388u;
        // 0x14c38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C390u;
        goto label_14c390;
    }
    ctx->pc = 0x14C388u;
    SET_GPR_U32(ctx, 31, 0x14C390u);
    ctx->pc = 0x14C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C388u;
    // 0x14c38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D8u, 0x14C388u, 0x14C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C390u;
label_14c390:
    // 0x14c390: 0x8e4f0058  lw          $t7, 0x58($s2)
    ctx->pc = 0x14c390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c394:
    // 0x14c394: 0xc053d7c  jal         func_14F5F0
label_14c398:
    if (ctx->pc == 0x14C398u) {
        ctx->pc = 0x14C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C394u;
        // 0x14c398: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C39Cu;
        goto label_14c39c;
    }
    ctx->pc = 0x14C394u;
    SET_GPR_U32(ctx, 31, 0x14C39Cu);
    ctx->pc = 0x14C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C394u;
    // 0x14c398: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F5F0u, 0x14C394u, 0x14C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C39Cu;
label_14c39c:
    // 0x14c39c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_14c3a0:
    if (ctx->pc == 0x14C3A0u) {
        ctx->pc = 0x14C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C39Cu;
        // 0x14c3a0: 0x8e4c0058  lw          $t4, 0x58($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C3A4u;
        goto label_14c3a4;
    }
    ctx->pc = 0x14C39Cu;
    {
        const bool branch_taken_0x14c39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c39c) {
            ctx->pc = 0x14C3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C39Cu;
            // 0x14c3a0: 0x8e4c0058  lw          $t4, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C3C4u;
            goto label_14c3c4;
        }
    }
    ctx->pc = 0x14C3A4u;
label_14c3a4:
    // 0x14c3a4: 0x8e4f0044  lw          $t7, 0x44($s2)
    ctx->pc = 0x14c3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_14c3a8:
    // 0x14c3a8: 0x51e0ffd0  beql        $t7, $zero, . + 4 + (-0x30 << 2)
label_14c3ac:
    if (ctx->pc == 0x14C3ACu) {
        ctx->pc = 0x14C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3A8u;
        // 0x14c3ac: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C3B0u;
        goto label_14c3b0;
    }
    ctx->pc = 0x14C3A8u;
    {
        const bool branch_taken_0x14c3a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c3a8) {
            ctx->pc = 0x14C3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C3A8u;
            // 0x14c3ac: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C2ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2ec;
        }
    }
    ctx->pc = 0x14C3B0u;
label_14c3b0:
    // 0x14c3b0: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x14c3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_14c3b4:
    // 0x14c3b4: 0x1e0f809  jalr        $t7
label_14c3b8:
    if (ctx->pc == 0x14C3B8u) {
        ctx->pc = 0x14C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3B4u;
        // 0x14c3b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C3BCu;
        goto label_14c3bc;
    }
    ctx->pc = 0x14C3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x14C3BCu);
        ctx->pc = 0x14C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3B4u;
        // 0x14c3b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C3B4u, 0x14C3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C3BCu;
label_14c3bc:
    // 0x14c3bc: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_14c3c0:
    if (ctx->pc == 0x14C3C0u) {
        ctx->pc = 0x14C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3BCu;
        // 0x14c3c0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C3C4u;
        goto label_14c3c4;
    }
    ctx->pc = 0x14C3BCu;
    {
        const bool branch_taken_0x14c3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3BCu;
        // 0x14c3c0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c3bc) {
            ctx->pc = 0x14C2ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2ec;
        }
    }
    ctx->pc = 0x14C3C4u;
label_14c3c4:
    // 0x14c3c4: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x14c3c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14c3c8:
    // 0x14c3c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14c3c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c3cc:
    // 0x14c3cc: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x14c3ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_14c3d0:
    // 0x14c3d0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14c3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c3d4:
    // 0x14c3d4: 0x26e9018  mult        $s2, $s3, $t6
    ctx->pc = 0x14c3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
label_14c3d8:
    // 0x14c3d8: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x14c3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_14c3dc:
    // 0x14c3dc: 0x8dee04e0  lw          $t6, 0x4E0($t7)
    ctx->pc = 0x14c3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1248)));
label_14c3e0:
    // 0x14c3e0: 0x11c0003b  beqz        $t6, . + 4 + (0x3B << 2)
label_14c3e4:
    if (ctx->pc == 0x14C3E4u) {
        ctx->pc = 0x14C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3E0u;
        // 0x14c3e4: 0x25ef04e0  addiu       $t7, $t7, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C3E8u;
        goto label_14c3e8;
    }
    ctx->pc = 0x14C3E0u;
    {
        const bool branch_taken_0x14c3e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C3E0u;
        // 0x14c3e4: 0x25ef04e0  addiu       $t7, $t7, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c3e0) {
            ctx->pc = 0x14C4D0u;
            goto label_14c4d0;
        }
    }
    ctx->pc = 0x14C3E8u;
label_14c3e8:
    // 0x14c3e8: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x14c3e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_14c3ec:
    // 0x14c3ec: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x14c3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14c3f0:
    // 0x14c3f0: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x14c3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_14c3f4:
    // 0x14c3f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x14c3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14c3f8:
    // 0x14c3f8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x14c3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14c3fc:
    // 0x14c3fc: 0x40f809  jalr        $v0
label_14c400:
    if (ctx->pc == 0x14C400u) {
        ctx->pc = 0x14C404u;
        goto label_14c404;
    }
    ctx->pc = 0x14C3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C404u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C3FCu, 0x14C404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C404u;
label_14c404:
    // 0x14c404: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
label_14c408:
    if (ctx->pc == 0x14C408u) {
        ctx->pc = 0x14C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C404u;
        // 0x14c408: 0x8e8c0058  lw          $t4, 0x58($s4) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C40Cu;
        goto label_14c40c;
    }
    ctx->pc = 0x14C404u;
    {
        const bool branch_taken_0x14c404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c404) {
            ctx->pc = 0x14C408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C404u;
            // 0x14c408: 0x8e8c0058  lw          $t4, 0x58($s4) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C4D0u;
            goto label_14c4d0;
        }
    }
    ctx->pc = 0x14C40Cu;
label_14c40c:
    // 0x14c40c: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14c40cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_14c410:
    // 0x14c410: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x14c410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_14c414:
    // 0x14c414: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14c414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_14c418:
    // 0x14c418: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x14c418u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14c41c:
    // 0x14c41c: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x14c41cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_14c420:
    // 0x14c420: 0x8da20010  lw          $v0, 0x10($t5)
    ctx->pc = 0x14c420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_14c424:
    // 0x14c424: 0x40f809  jalr        $v0
label_14c428:
    if (ctx->pc == 0x14C428u) {
        ctx->pc = 0x14C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C424u;
        // 0x14c428: 0x8de504e8  lw          $a1, 0x4E8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C42Cu;
        goto label_14c42c;
    }
    ctx->pc = 0x14C424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C42Cu);
        ctx->pc = 0x14C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C424u;
        // 0x14c428: 0x8de504e8  lw          $a1, 0x4E8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1256)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C424u, 0x14C42Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C42Cu;
label_14c42c:
    // 0x14c42c: 0x8e8e0058  lw          $t6, 0x58($s4)
    ctx->pc = 0x14c42cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_14c430:
    // 0x14c430: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x14c430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_14c434:
    // 0x14c434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14c434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14c438:
    // 0x14c438: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14c438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_14c43c:
    // 0x14c43c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14c43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_14c440:
    // 0x14c440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14c440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14c444:
    // 0x14c444: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c448:
    // 0x14c448: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x14c448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_14c44c:
    // 0x14c44c: 0xc5e004e4  lwc1        $f0, 0x4E4($t7)
    ctx->pc = 0x14c44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 1252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14c450:
    // 0x14c450: 0xc06acd6  jal         func_1AB358
label_14c454:
    if (ctx->pc == 0x14C454u) {
        ctx->pc = 0x14C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C450u;
        // 0x14c454: 0xe4400020  swc1        $f0, 0x20($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C458u;
        goto label_14c458;
    }
    ctx->pc = 0x14C450u;
    SET_GPR_U32(ctx, 31, 0x14C458u);
    ctx->pc = 0x14C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C450u;
    // 0x14c454: 0xe4400020  swc1        $f0, 0x20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB358u, 0x14C450u, 0x14C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C458u;
label_14c458:
    // 0x14c458: 0x8e8f0058  lw          $t7, 0x58($s4)
    ctx->pc = 0x14c458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_14c45c:
    // 0x14c45c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14c45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14c460:
    // 0x14c460: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14c460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_14c464:
    // 0x14c464: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14c464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c468:
    // 0x14c468: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x14c468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_14c46c:
    // 0x14c46c: 0xc06af76  jal         func_1ABDD8
label_14c470:
    if (ctx->pc == 0x14C470u) {
        ctx->pc = 0x14C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C46Cu;
        // 0x14c470: 0x248404f0  addiu       $a0, $a0, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C474u;
        goto label_14c474;
    }
    ctx->pc = 0x14C46Cu;
    SET_GPR_U32(ctx, 31, 0x14C474u);
    ctx->pc = 0x14C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C46Cu;
    // 0x14c470: 0x248404f0  addiu       $a0, $a0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABDD8u, 0x14C46Cu, 0x14C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C474u;
label_14c474:
    // 0x14c474: 0x8e8f0058  lw          $t7, 0x58($s4)
    ctx->pc = 0x14c474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_14c478:
    // 0x14c478: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14c478u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c47c:
    // 0x14c47c: 0x24d7021  addu        $t6, $s2, $t5
    ctx->pc = 0x14c47cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
label_14c480:
    // 0x14c480: 0xc5a10038  lwc1        $f1, 0x38($t5)
    ctx->pc = 0x14c480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_14c484:
    // 0x14c484: 0x25ce04e0  addiu       $t6, $t6, 0x4E0
    ctx->pc = 0x14c484u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1248));
label_14c488:
    // 0x14c488: 0xc5c00004  lwc1        $f0, 0x4($t6)
    ctx->pc = 0x14c488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14c48c:
    // 0x14c48c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x14c48cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_14c490:
    // 0x14c490: 0xe5c00004  swc1        $f0, 0x4($t6)
    ctx->pc = 0x14c490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
label_14c494:
    // 0x14c494: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x14c494u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_14c498:
    // 0x14c498: 0x8e8c0058  lw          $t4, 0x58($s4)
    ctx->pc = 0x14c498u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_14c49c:
    // 0x14c49c: 0x95ae0004  lhu         $t6, 0x4($t5)
    ctx->pc = 0x14c49cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
label_14c4a0:
    // 0x14c4a0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14c4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c4a4:
    // 0x14c4a4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x14c4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_14c4a8:
    // 0x14c4a8: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x14c4a8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_14c4ac:
    // 0x14c4ac: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x14c4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
label_14c4b0:
    // 0x14c4b0: 0x25ef04e0  addiu       $t7, $t7, 0x4E0
    ctx->pc = 0x14c4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1248));
label_14c4b4:
    // 0x14c4b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x14c4b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_14c4b8:
    // 0x14c4b8: 0xc5e00004  lwc1        $f0, 0x4($t7)
    ctx->pc = 0x14c4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14c4bc:
    // 0x14c4bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14c4bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_14c4c0:
    // 0x14c4c0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_14c4c4:
    if (ctx->pc == 0x14C4C4u) {
        ctx->pc = 0x14C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4C0u;
        // 0x14c4c4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C4C8u;
        goto label_14c4c8;
    }
    ctx->pc = 0x14C4C0u;
    {
        const bool branch_taken_0x14c4c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14c4c0) {
            ctx->pc = 0x14C4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C4C0u;
            // 0x14c4c4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C4D4u;
            goto label_14c4d4;
        }
    }
    ctx->pc = 0x14C4C8u;
label_14c4c8:
    // 0x14c4c8: 0xe5e10004  swc1        $f1, 0x4($t7)
    ctx->pc = 0x14c4c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4), bits); }
label_14c4cc:
    // 0x14c4cc: 0x8e8c0058  lw          $t4, 0x58($s4)
    ctx->pc = 0x14c4ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_14c4d0:
    // 0x14c4d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14c4d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_14c4d4:
    // 0x14c4d4: 0x2e6f0008  sltiu       $t7, $s3, 0x8
    ctx->pc = 0x14c4d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_14c4d8:
    // 0x14c4d8: 0x15e0ffbd  bnez        $t7, . + 4 + (-0x43 << 2)
label_14c4dc:
    if (ctx->pc == 0x14C4DCu) {
        ctx->pc = 0x14C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4D8u;
        // 0x14c4dc: 0x240e0050  addiu       $t6, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C4E0u;
        goto label_14c4e0;
    }
    ctx->pc = 0x14C4D8u;
    {
        const bool branch_taken_0x14c4d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4D8u;
        // 0x14c4dc: 0x240e0050  addiu       $t6, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c4d8) {
            ctx->pc = 0x14C3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c3d0;
        }
    }
    ctx->pc = 0x14C4E0u;
label_14c4e0:
    // 0x14c4e0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14c4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c4e4:
    // 0x14c4e4: 0xc6800064  lwc1        $f0, 0x64($s4)
    ctx->pc = 0x14c4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14c4e8:
    // 0x14c4e8: 0xc5e10038  lwc1        $f1, 0x38($t7)
    ctx->pc = 0x14c4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_14c4ec:
    // 0x14c4ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x14c4ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_14c4f0:
    // 0x14c4f0: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_14c4f4:
    if (ctx->pc == 0x14C4F4u) {
        ctx->pc = 0x14C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4F0u;
        // 0x14c4f4: 0xe6800064  swc1        $f0, 0x64($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 100), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C4F8u;
        goto label_14c4f8;
    }
    ctx->pc = 0x14C4F0u;
    {
        const bool branch_taken_0x14c4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C4F0u;
        // 0x14c4f4: 0xe6800064  swc1        $f0, 0x64($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c4f0) {
            ctx->pc = 0x14C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C4F8u;
label_14c4f8:
    // 0x14c4f8: 0x948f0006  lhu         $t7, 0x6($a0)
    ctx->pc = 0x14c4f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_14c4fc:
    // 0x14c4fc: 0x8c8e0068  lw          $t6, 0x68($a0)
    ctx->pc = 0x14c4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_14c500:
    // 0x14c500: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x14c500u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
label_14c504:
    // 0x14c504: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_14c508:
    if (ctx->pc == 0x14C508u) {
        ctx->pc = 0x14C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C504u;
        // 0x14c508: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C50Cu;
        goto label_14c50c;
    }
    ctx->pc = 0x14C504u;
    {
        const bool branch_taken_0x14c504 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C504u;
        // 0x14c508: 0xa48f0006  sh          $t7, 0x6($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c504) {
            ctx->pc = 0x14C51Cu;
            goto label_14c51c;
        }
    }
    ctx->pc = 0x14C50Cu;
label_14c50c:
    // 0x14c50c: 0x5c0ff78  bltz        $t6, . + 4 + (-0x88 << 2)
label_14c510:
    if (ctx->pc == 0x14C510u) {
        ctx->pc = 0x14C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C50Cu;
        // 0x14c510: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C514u;
        goto label_14c514;
    }
    ctx->pc = 0x14C50Cu;
    {
        const bool branch_taken_0x14c50c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x14C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C50Cu;
        // 0x14c510: 0x25cfffff  addiu       $t7, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c50c) {
            ctx->pc = 0x14C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C514u;
label_14c514:
    // 0x14c514: 0x15e0ff76  bnez        $t7, . + 4 + (-0x8A << 2)
label_14c518:
    if (ctx->pc == 0x14C518u) {
        ctx->pc = 0x14C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C514u;
        // 0x14c518: 0xac8f0068  sw          $t7, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C51Cu;
        goto label_14c51c;
    }
    ctx->pc = 0x14C514u;
    {
        const bool branch_taken_0x14c514 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C514u;
        // 0x14c518: 0xac8f0068  sw          $t7, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c514) {
            ctx->pc = 0x14C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C51Cu;
label_14c51c:
    // 0x14c51c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x14c51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_14c520:
    // 0x14c520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14c520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14c524:
    // 0x14c524: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c528:
    // 0x14c528: 0xc059d0a  jal         func_167428
label_14c52c:
    if (ctx->pc == 0x14C52Cu) {
        ctx->pc = 0x14C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C528u;
        // 0x14c52c: 0x24a5c0f0  addiu       $a1, $a1, -0x3F10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C530u;
        goto label_14c530;
    }
    ctx->pc = 0x14C528u;
    SET_GPR_U32(ctx, 31, 0x14C530u);
    ctx->pc = 0x14C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C528u;
    // 0x14c52c: 0x24a5c0f0  addiu       $a1, $a1, -0x3F10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167428u, 0x14C528u, 0x14C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C530u;
label_14c530:
    // 0x14c530: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x14c530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
label_14c534:
    // 0x14c534: 0x924f005c  lbu         $t7, 0x5C($s2)
    ctx->pc = 0x14c534u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
label_14c538:
    // 0x14c538: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_14c53c:
    if (ctx->pc == 0x14C53Cu) {
        ctx->pc = 0x14C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C538u;
        // 0x14c53c: 0x924f005d  lbu         $t7, 0x5D($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 93)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C540u;
        goto label_14c540;
    }
    ctx->pc = 0x14C538u;
    {
        const bool branch_taken_0x14c538 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c538) {
            ctx->pc = 0x14C53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C538u;
            // 0x14c53c: 0x924f005d  lbu         $t7, 0x5D($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 93)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C54Cu;
            goto label_14c54c;
        }
    }
    ctx->pc = 0x14C540u;
label_14c540:
    // 0x14c540: 0xc0531e8  jal         func_14C7A0
label_14c544:
    if (ctx->pc == 0x14C544u) {
        ctx->pc = 0x14C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C540u;
        // 0x14c544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C548u;
        goto label_14c548;
    }
    ctx->pc = 0x14C540u;
    SET_GPR_U32(ctx, 31, 0x14C548u);
    ctx->pc = 0x14C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C540u;
    // 0x14c544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C7A0u, 0x14C540u, 0x14C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C548u;
label_14c548:
    // 0x14c548: 0x924f005d  lbu         $t7, 0x5D($s2)
    ctx->pc = 0x14c548u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 93)));
label_14c54c:
    // 0x14c54c: 0x11e0ff68  beqz        $t7, . + 4 + (-0x98 << 2)
label_14c550:
    if (ctx->pc == 0x14C550u) {
        ctx->pc = 0x14C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C54Cu;
        // 0x14c550: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C554u;
        goto label_14c554;
    }
    ctx->pc = 0x14C54Cu;
    {
        const bool branch_taken_0x14c54c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C54Cu;
        // 0x14c550: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c54c) {
            ctx->pc = 0x14C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C554u;
label_14c554:
    // 0x14c554: 0x1000ff66  b           . + 4 + (-0x9A << 2)
label_14c558:
    if (ctx->pc == 0x14C558u) {
        ctx->pc = 0x14C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C554u;
        // 0x14c558: 0xae4f0030  sw          $t7, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C55Cu;
        goto label_14c55c;
    }
    ctx->pc = 0x14C554u;
    {
        const bool branch_taken_0x14c554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C554u;
        // 0x14c558: 0xae4f0030  sw          $t7, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c554) {
            ctx->pc = 0x14C2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f0;
        }
    }
    ctx->pc = 0x14C55Cu;
label_14c55c:
    // 0x14c55c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14c55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c560:
    // 0x14c560: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14c560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_14c564:
    // 0x14c564: 0xc059c30  jal         func_1670C0
label_14c568:
    if (ctx->pc == 0x14C568u) {
        ctx->pc = 0x14C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C564u;
        // 0x14c568: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C56Cu;
        goto label_14c56c;
    }
    ctx->pc = 0x14C564u;
    SET_GPR_U32(ctx, 31, 0x14C56Cu);
    ctx->pc = 0x14C568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C564u;
    // 0x14c568: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x14C564u, 0x14C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C56Cu;
label_14c56c:
    // 0x14c56c: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
label_14c570:
    if (ctx->pc == 0x14C570u) {
        ctx->pc = 0x14C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C56Cu;
        // 0x14c570: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C574u;
        goto label_14c574;
    }
    ctx->pc = 0x14C56Cu;
    {
        const bool branch_taken_0x14c56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C56Cu;
        // 0x14c570: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c56c) {
            ctx->pc = 0x14C2ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2ec;
        }
    }
    ctx->pc = 0x14C574u;
label_14c574:
    // 0x14c574: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x14c574u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
label_14c578:
    // 0x14c578: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14c578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c57c:
    // 0x14c57c: 0x26107c14  addiu       $s0, $s0, 0x7C14
    ctx->pc = 0x14c57cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31764));
label_14c580:
    // 0x14c580: 0xc059c30  jal         func_1670C0
label_14c584:
    if (ctx->pc == 0x14C584u) {
        ctx->pc = 0x14C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C580u;
        // 0x14c584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C588u;
        goto label_14c588;
    }
    ctx->pc = 0x14C580u;
    SET_GPR_U32(ctx, 31, 0x14C588u);
    ctx->pc = 0x14C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C580u;
    // 0x14c584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x14C580u, 0x14C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C588u;
label_14c588:
    // 0x14c588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14c58c:
    // 0x14c58c: 0xc059c1c  jal         func_167070
label_14c590:
    if (ctx->pc == 0x14C590u) {
        ctx->pc = 0x14C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C58Cu;
        // 0x14c590: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C594u;
        goto label_14c594;
    }
    ctx->pc = 0x14C58Cu;
    SET_GPR_U32(ctx, 31, 0x14C594u);
    ctx->pc = 0x14C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C58Cu;
    // 0x14c590: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x14C58Cu, 0x14C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C594u;
label_14c594:
    // 0x14c594: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
label_14c598:
    if (ctx->pc == 0x14C598u) {
        ctx->pc = 0x14C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C594u;
        // 0x14c598: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C59Cu;
        goto label_14c59c;
    }
    ctx->pc = 0x14C594u;
    {
        const bool branch_taken_0x14c594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C594u;
        // 0x14c598: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c594) {
            ctx->pc = 0x14C2F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c2f4;
        }
    }
    ctx->pc = 0x14C59Cu;
label_14c59c:
    // 0x14c59c: 0x0  nop
    ctx->pc = 0x14c59cu;
    // NOP
    ctx->pc = 0x14c5a0u;
}
