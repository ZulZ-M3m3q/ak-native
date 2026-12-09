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

// Function: sub_00229210
// Address: 0x229210 - 0x229720
void sub_00229210_0x229210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229210_0x229210");
#endif

    switch (ctx->pc) {
        case 0x229210u: goto label_229210;
        case 0x229214u: goto label_229214;
        case 0x229218u: goto label_229218;
        case 0x22921cu: goto label_22921c;
        case 0x229220u: goto label_229220;
        case 0x229224u: goto label_229224;
        case 0x229228u: goto label_229228;
        case 0x22922cu: goto label_22922c;
        case 0x229230u: goto label_229230;
        case 0x229234u: goto label_229234;
        case 0x229238u: goto label_229238;
        case 0x22923cu: goto label_22923c;
        case 0x229240u: goto label_229240;
        case 0x229244u: goto label_229244;
        case 0x229248u: goto label_229248;
        case 0x22924cu: goto label_22924c;
        case 0x229250u: goto label_229250;
        case 0x229254u: goto label_229254;
        case 0x229258u: goto label_229258;
        case 0x22925cu: goto label_22925c;
        case 0x229260u: goto label_229260;
        case 0x229264u: goto label_229264;
        case 0x229268u: goto label_229268;
        case 0x22926cu: goto label_22926c;
        case 0x229270u: goto label_229270;
        case 0x229274u: goto label_229274;
        case 0x229278u: goto label_229278;
        case 0x22927cu: goto label_22927c;
        case 0x229280u: goto label_229280;
        case 0x229284u: goto label_229284;
        case 0x229288u: goto label_229288;
        case 0x22928cu: goto label_22928c;
        case 0x229290u: goto label_229290;
        case 0x229294u: goto label_229294;
        case 0x229298u: goto label_229298;
        case 0x22929cu: goto label_22929c;
        case 0x2292a0u: goto label_2292a0;
        case 0x2292a4u: goto label_2292a4;
        case 0x2292a8u: goto label_2292a8;
        case 0x2292acu: goto label_2292ac;
        case 0x2292b0u: goto label_2292b0;
        case 0x2292b4u: goto label_2292b4;
        case 0x2292b8u: goto label_2292b8;
        case 0x2292bcu: goto label_2292bc;
        case 0x2292c0u: goto label_2292c0;
        case 0x2292c4u: goto label_2292c4;
        case 0x2292c8u: goto label_2292c8;
        case 0x2292ccu: goto label_2292cc;
        case 0x2292d0u: goto label_2292d0;
        case 0x2292d4u: goto label_2292d4;
        case 0x2292d8u: goto label_2292d8;
        case 0x2292dcu: goto label_2292dc;
        case 0x2292e0u: goto label_2292e0;
        case 0x2292e4u: goto label_2292e4;
        case 0x2292e8u: goto label_2292e8;
        case 0x2292ecu: goto label_2292ec;
        case 0x2292f0u: goto label_2292f0;
        case 0x2292f4u: goto label_2292f4;
        case 0x2292f8u: goto label_2292f8;
        case 0x2292fcu: goto label_2292fc;
        case 0x229300u: goto label_229300;
        case 0x229304u: goto label_229304;
        case 0x229308u: goto label_229308;
        case 0x22930cu: goto label_22930c;
        case 0x229310u: goto label_229310;
        case 0x229314u: goto label_229314;
        case 0x229318u: goto label_229318;
        case 0x22931cu: goto label_22931c;
        case 0x229320u: goto label_229320;
        case 0x229324u: goto label_229324;
        case 0x229328u: goto label_229328;
        case 0x22932cu: goto label_22932c;
        case 0x229330u: goto label_229330;
        case 0x229334u: goto label_229334;
        case 0x229338u: goto label_229338;
        case 0x22933cu: goto label_22933c;
        case 0x229340u: goto label_229340;
        case 0x229344u: goto label_229344;
        case 0x229348u: goto label_229348;
        case 0x22934cu: goto label_22934c;
        case 0x229350u: goto label_229350;
        case 0x229354u: goto label_229354;
        case 0x229358u: goto label_229358;
        case 0x22935cu: goto label_22935c;
        case 0x229360u: goto label_229360;
        case 0x229364u: goto label_229364;
        case 0x229368u: goto label_229368;
        case 0x22936cu: goto label_22936c;
        case 0x229370u: goto label_229370;
        case 0x229374u: goto label_229374;
        case 0x229378u: goto label_229378;
        case 0x22937cu: goto label_22937c;
        case 0x229380u: goto label_229380;
        case 0x229384u: goto label_229384;
        case 0x229388u: goto label_229388;
        case 0x22938cu: goto label_22938c;
        case 0x229390u: goto label_229390;
        case 0x229394u: goto label_229394;
        case 0x229398u: goto label_229398;
        case 0x22939cu: goto label_22939c;
        case 0x2293a0u: goto label_2293a0;
        case 0x2293a4u: goto label_2293a4;
        case 0x2293a8u: goto label_2293a8;
        case 0x2293acu: goto label_2293ac;
        case 0x2293b0u: goto label_2293b0;
        case 0x2293b4u: goto label_2293b4;
        case 0x2293b8u: goto label_2293b8;
        case 0x2293bcu: goto label_2293bc;
        case 0x2293c0u: goto label_2293c0;
        case 0x2293c4u: goto label_2293c4;
        case 0x2293c8u: goto label_2293c8;
        case 0x2293ccu: goto label_2293cc;
        case 0x2293d0u: goto label_2293d0;
        case 0x2293d4u: goto label_2293d4;
        case 0x2293d8u: goto label_2293d8;
        case 0x2293dcu: goto label_2293dc;
        case 0x2293e0u: goto label_2293e0;
        case 0x2293e4u: goto label_2293e4;
        case 0x2293e8u: goto label_2293e8;
        case 0x2293ecu: goto label_2293ec;
        case 0x2293f0u: goto label_2293f0;
        case 0x2293f4u: goto label_2293f4;
        case 0x2293f8u: goto label_2293f8;
        case 0x2293fcu: goto label_2293fc;
        case 0x229400u: goto label_229400;
        case 0x229404u: goto label_229404;
        case 0x229408u: goto label_229408;
        case 0x22940cu: goto label_22940c;
        case 0x229410u: goto label_229410;
        case 0x229414u: goto label_229414;
        case 0x229418u: goto label_229418;
        case 0x22941cu: goto label_22941c;
        case 0x229420u: goto label_229420;
        case 0x229424u: goto label_229424;
        case 0x229428u: goto label_229428;
        case 0x22942cu: goto label_22942c;
        case 0x229430u: goto label_229430;
        case 0x229434u: goto label_229434;
        case 0x229438u: goto label_229438;
        case 0x22943cu: goto label_22943c;
        case 0x229440u: goto label_229440;
        case 0x229444u: goto label_229444;
        case 0x229448u: goto label_229448;
        case 0x22944cu: goto label_22944c;
        case 0x229450u: goto label_229450;
        case 0x229454u: goto label_229454;
        case 0x229458u: goto label_229458;
        case 0x22945cu: goto label_22945c;
        case 0x229460u: goto label_229460;
        case 0x229464u: goto label_229464;
        case 0x229468u: goto label_229468;
        case 0x22946cu: goto label_22946c;
        case 0x229470u: goto label_229470;
        case 0x229474u: goto label_229474;
        case 0x229478u: goto label_229478;
        case 0x22947cu: goto label_22947c;
        case 0x229480u: goto label_229480;
        case 0x229484u: goto label_229484;
        case 0x229488u: goto label_229488;
        case 0x22948cu: goto label_22948c;
        case 0x229490u: goto label_229490;
        case 0x229494u: goto label_229494;
        case 0x229498u: goto label_229498;
        case 0x22949cu: goto label_22949c;
        case 0x2294a0u: goto label_2294a0;
        case 0x2294a4u: goto label_2294a4;
        case 0x2294a8u: goto label_2294a8;
        case 0x2294acu: goto label_2294ac;
        case 0x2294b0u: goto label_2294b0;
        case 0x2294b4u: goto label_2294b4;
        case 0x2294b8u: goto label_2294b8;
        case 0x2294bcu: goto label_2294bc;
        case 0x2294c0u: goto label_2294c0;
        case 0x2294c4u: goto label_2294c4;
        case 0x2294c8u: goto label_2294c8;
        case 0x2294ccu: goto label_2294cc;
        case 0x2294d0u: goto label_2294d0;
        case 0x2294d4u: goto label_2294d4;
        case 0x2294d8u: goto label_2294d8;
        case 0x2294dcu: goto label_2294dc;
        case 0x2294e0u: goto label_2294e0;
        case 0x2294e4u: goto label_2294e4;
        case 0x2294e8u: goto label_2294e8;
        case 0x2294ecu: goto label_2294ec;
        case 0x2294f0u: goto label_2294f0;
        case 0x2294f4u: goto label_2294f4;
        case 0x2294f8u: goto label_2294f8;
        case 0x2294fcu: goto label_2294fc;
        case 0x229500u: goto label_229500;
        case 0x229504u: goto label_229504;
        case 0x229508u: goto label_229508;
        case 0x22950cu: goto label_22950c;
        case 0x229510u: goto label_229510;
        case 0x229514u: goto label_229514;
        case 0x229518u: goto label_229518;
        case 0x22951cu: goto label_22951c;
        case 0x229520u: goto label_229520;
        case 0x229524u: goto label_229524;
        case 0x229528u: goto label_229528;
        case 0x22952cu: goto label_22952c;
        case 0x229530u: goto label_229530;
        case 0x229534u: goto label_229534;
        case 0x229538u: goto label_229538;
        case 0x22953cu: goto label_22953c;
        case 0x229540u: goto label_229540;
        case 0x229544u: goto label_229544;
        case 0x229548u: goto label_229548;
        case 0x22954cu: goto label_22954c;
        case 0x229550u: goto label_229550;
        case 0x229554u: goto label_229554;
        case 0x229558u: goto label_229558;
        case 0x22955cu: goto label_22955c;
        case 0x229560u: goto label_229560;
        case 0x229564u: goto label_229564;
        case 0x229568u: goto label_229568;
        case 0x22956cu: goto label_22956c;
        case 0x229570u: goto label_229570;
        case 0x229574u: goto label_229574;
        case 0x229578u: goto label_229578;
        case 0x22957cu: goto label_22957c;
        case 0x229580u: goto label_229580;
        case 0x229584u: goto label_229584;
        case 0x229588u: goto label_229588;
        case 0x22958cu: goto label_22958c;
        case 0x229590u: goto label_229590;
        case 0x229594u: goto label_229594;
        case 0x229598u: goto label_229598;
        case 0x22959cu: goto label_22959c;
        case 0x2295a0u: goto label_2295a0;
        case 0x2295a4u: goto label_2295a4;
        case 0x2295a8u: goto label_2295a8;
        case 0x2295acu: goto label_2295ac;
        case 0x2295b0u: goto label_2295b0;
        case 0x2295b4u: goto label_2295b4;
        case 0x2295b8u: goto label_2295b8;
        case 0x2295bcu: goto label_2295bc;
        case 0x2295c0u: goto label_2295c0;
        case 0x2295c4u: goto label_2295c4;
        case 0x2295c8u: goto label_2295c8;
        case 0x2295ccu: goto label_2295cc;
        case 0x2295d0u: goto label_2295d0;
        case 0x2295d4u: goto label_2295d4;
        case 0x2295d8u: goto label_2295d8;
        case 0x2295dcu: goto label_2295dc;
        case 0x2295e0u: goto label_2295e0;
        case 0x2295e4u: goto label_2295e4;
        case 0x2295e8u: goto label_2295e8;
        case 0x2295ecu: goto label_2295ec;
        case 0x2295f0u: goto label_2295f0;
        case 0x2295f4u: goto label_2295f4;
        case 0x2295f8u: goto label_2295f8;
        case 0x2295fcu: goto label_2295fc;
        case 0x229600u: goto label_229600;
        case 0x229604u: goto label_229604;
        case 0x229608u: goto label_229608;
        case 0x22960cu: goto label_22960c;
        case 0x229610u: goto label_229610;
        case 0x229614u: goto label_229614;
        case 0x229618u: goto label_229618;
        case 0x22961cu: goto label_22961c;
        case 0x229620u: goto label_229620;
        case 0x229624u: goto label_229624;
        case 0x229628u: goto label_229628;
        case 0x22962cu: goto label_22962c;
        case 0x229630u: goto label_229630;
        case 0x229634u: goto label_229634;
        case 0x229638u: goto label_229638;
        case 0x22963cu: goto label_22963c;
        case 0x229640u: goto label_229640;
        case 0x229644u: goto label_229644;
        case 0x229648u: goto label_229648;
        case 0x22964cu: goto label_22964c;
        case 0x229650u: goto label_229650;
        case 0x229654u: goto label_229654;
        case 0x229658u: goto label_229658;
        case 0x22965cu: goto label_22965c;
        case 0x229660u: goto label_229660;
        case 0x229664u: goto label_229664;
        case 0x229668u: goto label_229668;
        case 0x22966cu: goto label_22966c;
        case 0x229670u: goto label_229670;
        case 0x229674u: goto label_229674;
        case 0x229678u: goto label_229678;
        case 0x22967cu: goto label_22967c;
        case 0x229680u: goto label_229680;
        case 0x229684u: goto label_229684;
        case 0x229688u: goto label_229688;
        case 0x22968cu: goto label_22968c;
        case 0x229690u: goto label_229690;
        case 0x229694u: goto label_229694;
        case 0x229698u: goto label_229698;
        case 0x22969cu: goto label_22969c;
        case 0x2296a0u: goto label_2296a0;
        case 0x2296a4u: goto label_2296a4;
        case 0x2296a8u: goto label_2296a8;
        case 0x2296acu: goto label_2296ac;
        case 0x2296b0u: goto label_2296b0;
        case 0x2296b4u: goto label_2296b4;
        case 0x2296b8u: goto label_2296b8;
        case 0x2296bcu: goto label_2296bc;
        case 0x2296c0u: goto label_2296c0;
        case 0x2296c4u: goto label_2296c4;
        case 0x2296c8u: goto label_2296c8;
        case 0x2296ccu: goto label_2296cc;
        case 0x2296d0u: goto label_2296d0;
        case 0x2296d4u: goto label_2296d4;
        case 0x2296d8u: goto label_2296d8;
        case 0x2296dcu: goto label_2296dc;
        case 0x2296e0u: goto label_2296e0;
        case 0x2296e4u: goto label_2296e4;
        case 0x2296e8u: goto label_2296e8;
        case 0x2296ecu: goto label_2296ec;
        case 0x2296f0u: goto label_2296f0;
        case 0x2296f4u: goto label_2296f4;
        case 0x2296f8u: goto label_2296f8;
        case 0x2296fcu: goto label_2296fc;
        case 0x229700u: goto label_229700;
        case 0x229704u: goto label_229704;
        case 0x229708u: goto label_229708;
        case 0x22970cu: goto label_22970c;
        case 0x229710u: goto label_229710;
        case 0x229714u: goto label_229714;
        case 0x229718u: goto label_229718;
        case 0x22971cu: goto label_22971c;
        default: break;
    }

    ctx->pc = 0x229210u;

label_229210:
    // 0x229210: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x229210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_229214:
    // 0x229214: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x229214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
label_229218:
    // 0x229218: 0xffb30138  sd          $s3, 0x138($sp)
    ctx->pc = 0x229218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 19));
label_22921c:
    // 0x22921c: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x22921cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
label_229220:
    // 0x229220: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x229220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_229224:
    // 0x229224: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x229224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
label_229228:
    // 0x229228: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x229228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22922c:
    // 0x22922c: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x22922cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
label_229230:
    // 0x229230: 0xffb50148  sd          $s5, 0x148($sp)
    ctx->pc = 0x229230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 21));
label_229234:
    // 0x229234: 0xffb60150  sd          $s6, 0x150($sp)
    ctx->pc = 0x229234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 22));
label_229238:
    // 0x229238: 0xffb70158  sd          $s7, 0x158($sp)
    ctx->pc = 0x229238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 23));
label_22923c:
    // 0x22923c: 0xffbe0160  sd          $fp, 0x160($sp)
    ctx->pc = 0x22923cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 30));
label_229240:
    // 0x229240: 0xffbf0168  sd          $ra, 0x168($sp)
    ctx->pc = 0x229240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 31));
label_229244:
    // 0x229244: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x229244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_229248:
    // 0x229248: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x229248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22924c:
    // 0x22924c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_229250:
    if (ctx->pc == 0x229250u) {
        ctx->pc = 0x229250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22924Cu;
        // 0x229250: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229254u;
        goto label_229254;
    }
    ctx->pc = 0x22924Cu;
    {
        const bool branch_taken_0x22924c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22924Cu;
        // 0x229250: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22924c) {
            ctx->pc = 0x229264u;
            goto label_229264;
        }
    }
    ctx->pc = 0x229254u;
label_229254:
    // 0x229254: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229258:
    // 0x229258: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22925c:
    // 0x22925c: 0x1e0f809  jalr        $t7
label_229260:
    if (ctx->pc == 0x229260u) {
        ctx->pc = 0x229264u;
        goto label_229264;
    }
    ctx->pc = 0x22925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229264u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22925Cu, 0x229264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229264u;
label_229264:
    // 0x229264: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x229264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_229268:
    // 0x229268: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x229268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22926c:
    // 0x22926c: 0xc08eed0  jal         func_23BB40
label_229270:
    if (ctx->pc == 0x229270u) {
        ctx->pc = 0x229270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22926Cu;
        // 0x229270: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229274u;
        goto label_229274;
    }
    ctx->pc = 0x22926Cu;
    SET_GPR_U32(ctx, 31, 0x229274u);
    ctx->pc = 0x229270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22926Cu;
    // 0x229270: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22926Cu, 0x229274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229274u;
label_229274:
    // 0x229274: 0x8e6f0140  lw          $t7, 0x140($s3)
    ctx->pc = 0x229274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_229278:
    // 0x229278: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x229278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22927c:
    // 0x22927c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_229280:
    if (ctx->pc == 0x229280u) {
        ctx->pc = 0x229280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22927Cu;
        // 0x229280: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229284u;
        goto label_229284;
    }
    ctx->pc = 0x22927Cu;
    {
        const bool branch_taken_0x22927c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22927Cu;
        // 0x229280: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22927c) {
            ctx->pc = 0x229294u;
            goto label_229294;
        }
    }
    ctx->pc = 0x229284u;
label_229284:
    // 0x229284: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229288:
    // 0x229288: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22928c:
    // 0x22928c: 0x1e0f809  jalr        $t7
label_229290:
    if (ctx->pc == 0x229290u) {
        ctx->pc = 0x229294u;
        goto label_229294;
    }
    ctx->pc = 0x22928Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229294u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22928Cu, 0x229294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229294u;
label_229294:
    // 0x229294: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x229294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_229298:
    // 0x229298: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x229298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22929c:
    // 0x22929c: 0xc08eed0  jal         func_23BB40
label_2292a0:
    if (ctx->pc == 0x2292A0u) {
        ctx->pc = 0x2292A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22929Cu;
        // 0x2292a0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2292A4u;
        goto label_2292a4;
    }
    ctx->pc = 0x22929Cu;
    SET_GPR_U32(ctx, 31, 0x2292A4u);
    ctx->pc = 0x2292A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22929Cu;
    // 0x2292a0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22929Cu, 0x2292A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2292A4u;
label_2292a4:
    // 0x2292a4: 0x8e6f0140  lw          $t7, 0x140($s3)
    ctx->pc = 0x2292a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_2292a8:
    // 0x2292a8: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x2292a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_2292ac:
    // 0x2292ac: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2292b0:
    if (ctx->pc == 0x2292B0u) {
        ctx->pc = 0x2292B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2292ACu;
        // 0x2292b0: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2292B4u;
        goto label_2292b4;
    }
    ctx->pc = 0x2292ACu;
    {
        const bool branch_taken_0x2292ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2292B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2292ACu;
        // 0x2292b0: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2292ac) {
            ctx->pc = 0x2292C4u;
            goto label_2292c4;
        }
    }
    ctx->pc = 0x2292B4u;
label_2292b4:
    // 0x2292b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2292b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2292b8:
    // 0x2292b8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2292b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2292bc:
    // 0x2292bc: 0x1e0f809  jalr        $t7
label_2292c0:
    if (ctx->pc == 0x2292C0u) {
        ctx->pc = 0x2292C4u;
        goto label_2292c4;
    }
    ctx->pc = 0x2292BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2292C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2292BCu, 0x2292C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2292C4u;
label_2292c4:
    // 0x2292c4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2292c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2292c8:
    // 0x2292c8: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x2292c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2292cc:
    // 0x2292cc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2292ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_2292d0:
    // 0x2292d0: 0xc08eed0  jal         func_23BB40
label_2292d4:
    if (ctx->pc == 0x2292D4u) {
        ctx->pc = 0x2292D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2292D0u;
        // 0x2292d4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2292D8u;
        goto label_2292d8;
    }
    ctx->pc = 0x2292D0u;
    SET_GPR_U32(ctx, 31, 0x2292D8u);
    ctx->pc = 0x2292D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2292D0u;
    // 0x2292d4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2292D0u, 0x2292D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2292D8u;
label_2292d8:
    // 0x2292d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2292d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2292dc:
    // 0x2292dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2292dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2292e0:
    // 0x2292e0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2292e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2292e4:
    // 0x2292e4: 0x40f809  jalr        $v0
label_2292e8:
    if (ctx->pc == 0x2292E8u) {
        ctx->pc = 0x2292ECu;
        goto label_2292ec;
    }
    ctx->pc = 0x2292E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2292ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2292E4u, 0x2292ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2292ECu;
label_2292ec:
    // 0x2292ec: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2292ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2292f0:
    // 0x2292f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2292f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2292f4:
    // 0x2292f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2292f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2292f8:
    // 0x2292f8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2292f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2292fc:
    // 0x2292fc: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x2292fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_229300:
    // 0x229300: 0x1e0f809  jalr        $t7
label_229304:
    if (ctx->pc == 0x229304u) {
        ctx->pc = 0x229304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229300u;
        // 0x229304: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229308u;
        goto label_229308;
    }
    ctx->pc = 0x229300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229308u);
        ctx->pc = 0x229304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229300u;
        // 0x229304: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229300u, 0x229308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229308u;
label_229308:
    // 0x229308: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22930c:
    // 0x22930c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22930cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229310:
    // 0x229310: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x229310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_229314:
    // 0x229314: 0x40f809  jalr        $v0
label_229318:
    if (ctx->pc == 0x229318u) {
        ctx->pc = 0x22931Cu;
        goto label_22931c;
    }
    ctx->pc = 0x229314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22931Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229314u, 0x22931Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22931Cu;
label_22931c:
    // 0x22931c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x22931cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_229320:
    // 0x229320: 0x284e4000  slti        $t6, $v0, 0x4000
    ctx->pc = 0x229320u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16384) ? 1 : 0);
label_229324:
    // 0x229324: 0x244fc000  addiu       $t7, $v0, -0x4000
    ctx->pc = 0x229324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
label_229328:
    // 0x229328: 0x120000ac  beqz        $s0, . + 4 + (0xAC << 2)
label_22932c:
    if (ctx->pc == 0x22932Cu) {
        ctx->pc = 0x22932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229328u;
        // 0x22932c: 0x1eea00a  movz        $s4, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229330u;
        goto label_229330;
    }
    ctx->pc = 0x229328u;
    {
        const bool branch_taken_0x229328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229328u;
        // 0x22932c: 0x1eea00a  movz        $s4, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229328) {
            ctx->pc = 0x2295DCu;
            goto label_2295dc;
        }
    }
    ctx->pc = 0x229330u;
label_229330:
    // 0x229330: 0x8e6e0150  lw          $t6, 0x150($s3)
    ctx->pc = 0x229330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 336)));
label_229334:
    // 0x229334: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x229334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
label_229338:
    // 0x229338: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x229338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_22933c:
    // 0x22933c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22933cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229340:
    // 0x229340: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x229340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_229344:
    // 0x229344: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x229344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_229348:
    // 0x229348: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22934c:
    // 0x22934c: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x22934cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_229350:
    // 0x229350: 0x40f809  jalr        $v0
label_229354:
    if (ctx->pc == 0x229354u) {
        ctx->pc = 0x229358u;
        goto label_229358;
    }
    ctx->pc = 0x229350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229358u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229350u, 0x229358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229358u;
label_229358:
    // 0x229358: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x229358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22935c:
    // 0x22935c: 0xc05ba7a  jal         func_16E9E8
label_229360:
    if (ctx->pc == 0x229360u) {
        ctx->pc = 0x229360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22935Cu;
        // 0x229360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229364u;
        goto label_229364;
    }
    ctx->pc = 0x22935Cu;
    SET_GPR_U32(ctx, 31, 0x229364u);
    ctx->pc = 0x229360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22935Cu;
    // 0x229360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9E8u, 0x22935Cu, 0x229364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229364u;
label_229364:
    // 0x229364: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x229364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_229368:
    // 0x229368: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x229368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_22936c:
    // 0x22936c: 0x11e000e9  beqz        $t7, . + 4 + (0xE9 << 2)
label_229370:
    if (ctx->pc == 0x229370u) {
        ctx->pc = 0x229370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22936Cu;
        // 0x229370: 0xafaf0100  sw          $t7, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229374u;
        goto label_229374;
    }
    ctx->pc = 0x22936Cu;
    {
        const bool branch_taken_0x22936c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x229370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22936Cu;
        // 0x229370: 0xafaf0100  sw          $t7, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22936c) {
            ctx->pc = 0x229714u;
            goto label_229714;
        }
    }
    ctx->pc = 0x229374u;
label_229374:
    // 0x229374: 0x26750154  addiu       $s5, $s3, 0x154
    ctx->pc = 0x229374u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
label_229378:
    // 0x229378: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x229378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_22937c:
    // 0x22937c: 0xc08f20a  jal         func_23C828
label_229380:
    if (ctx->pc == 0x229380u) {
        ctx->pc = 0x229380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22937Cu;
        // 0x229380: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229384u;
        goto label_229384;
    }
    ctx->pc = 0x22937Cu;
    SET_GPR_U32(ctx, 31, 0x229384u);
    ctx->pc = 0x229380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22937Cu;
    // 0x229380: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x22937Cu, 0x229384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229384u;
label_229384:
    // 0x229384: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x229384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_229388:
    // 0x229388: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_22938c:
    if (ctx->pc == 0x22938Cu) {
        ctx->pc = 0x22938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229388u;
        // 0x22938c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229390u;
        goto label_229390;
    }
    ctx->pc = 0x229388u;
    {
        const bool branch_taken_0x229388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229388u;
        // 0x22938c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229388) {
            ctx->pc = 0x2293A8u;
            goto label_2293a8;
        }
    }
    ctx->pc = 0x229390u;
label_229390:
    // 0x229390: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x229390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_229394:
    // 0x229394: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x229394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_229398:
    // 0x229398: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x229398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22939c:
    // 0x22939c: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x22939cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_2293a0:
    // 0x2293a0: 0xc07b2c6  jal         func_1ECB18
label_2293a4:
    if (ctx->pc == 0x2293A4u) {
        ctx->pc = 0x2293A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293A0u;
        // 0x2293a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2293A8u;
        goto label_2293a8;
    }
    ctx->pc = 0x2293A0u;
    SET_GPR_U32(ctx, 31, 0x2293A8u);
    ctx->pc = 0x2293A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293A0u;
    // 0x2293a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2293A0u, 0x2293A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293A8u;
label_2293a8:
    // 0x2293a8: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x2293a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
label_2293ac:
    // 0x2293ac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2293acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2293b0:
    // 0x2293b0: 0xafb40104  sw          $s4, 0x104($sp)
    ctx->pc = 0x2293b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 20));
label_2293b4:
    // 0x2293b4: 0x27a60104  addiu       $a2, $sp, 0x104
    ctx->pc = 0x2293b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_2293b8:
    // 0x2293b8: 0x8fae0114  lw          $t6, 0x114($sp)
    ctx->pc = 0x2293b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_2293bc:
    // 0x2293bc: 0x25d0002c  addiu       $s0, $t6, 0x2C
    ctx->pc = 0x2293bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 44));
label_2293c0:
    // 0x2293c0: 0xc08d42c  jal         func_2350B0
label_2293c4:
    if (ctx->pc == 0x2293C4u) {
        ctx->pc = 0x2293C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293C0u;
        // 0x2293c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2293C8u;
        goto label_2293c8;
    }
    ctx->pc = 0x2293C0u;
    SET_GPR_U32(ctx, 31, 0x2293C8u);
    ctx->pc = 0x2293C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293C0u;
    // 0x2293c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2350B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2350B0u, 0x2293C0u, 0x2293C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293C8u;
label_2293c8:
    // 0x2293c8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2293c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2293cc:
    // 0x2293cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2293ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2293d0:
    // 0x2293d0: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x2293d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2293d4:
    // 0x2293d4: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
label_2293d8:
    if (ctx->pc == 0x2293D8u) {
        ctx->pc = 0x2293D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293D4u;
        // 0x2293d8: 0xafaf0050  sw          $t7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2293DCu;
        goto label_2293dc;
    }
    ctx->pc = 0x2293D4u;
    {
        const bool branch_taken_0x2293d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2293D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293D4u;
        // 0x2293d8: 0xafaf0050  sw          $t7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2293d4) {
            ctx->pc = 0x2293E0u;
            goto label_2293e0;
        }
    }
    ctx->pc = 0x2293DCu;
label_2293dc:
    // 0x2293dc: 0x8dc40014  lw          $a0, 0x14($t6)
    ctx->pc = 0x2293dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_2293e0:
    // 0x2293e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2293e4:
    if (ctx->pc == 0x2293E4u) {
        ctx->pc = 0x2293E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293E0u;
        // 0x2293e4: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2293E8u;
        goto label_2293e8;
    }
    ctx->pc = 0x2293E0u;
    {
        const bool branch_taken_0x2293e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2293e0) {
            ctx->pc = 0x2293E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2293E0u;
            // 0x2293e4: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2293F4u;
            goto label_2293f4;
        }
    }
    ctx->pc = 0x2293E8u;
label_2293e8:
    // 0x2293e8: 0xc05baba  jal         func_16EAE8
label_2293ec:
    if (ctx->pc == 0x2293ECu) {
        ctx->pc = 0x2293ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293E8u;
        // 0x2293ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2293F0u;
        goto label_2293f0;
    }
    ctx->pc = 0x2293E8u;
    SET_GPR_U32(ctx, 31, 0x2293F0u);
    ctx->pc = 0x2293ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293E8u;
    // 0x2293ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x2293E8u, 0x2293F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293F0u;
label_2293f0:
    // 0x2293f0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x2293f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_2293f4:
    // 0x2293f4: 0xc08f07c  jal         func_23C1F0
label_2293f8:
    if (ctx->pc == 0x2293F8u) {
        ctx->pc = 0x2293F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2293F4u;
        // 0x2293f8: 0x27b10060  addiu       $s1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2293FCu;
        goto label_2293fc;
    }
    ctx->pc = 0x2293F4u;
    SET_GPR_U32(ctx, 31, 0x2293FCu);
    ctx->pc = 0x2293F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293F4u;
    // 0x2293f8: 0x27b10060  addiu       $s1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2293F4u, 0x2293FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293FCu;
label_2293fc:
    // 0x2293fc: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x2293fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_229400:
    // 0x229400: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x229400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_229404:
    // 0x229404: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x229404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_229408:
    // 0x229408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22940c:
    // 0x22940c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22940cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_229410:
    // 0x229410: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x229410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_229414:
    // 0x229414: 0xc08f1d0  jal         func_23C740
label_229418:
    if (ctx->pc == 0x229418u) {
        ctx->pc = 0x229418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229414u;
        // 0x229418: 0x27be0070  addiu       $fp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22941Cu;
        goto label_22941c;
    }
    ctx->pc = 0x229414u;
    SET_GPR_U32(ctx, 31, 0x22941Cu);
    ctx->pc = 0x229418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229414u;
    // 0x229418: 0x27be0070  addiu       $fp, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C740u, 0x229414u, 0x22941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22941Cu;
label_22941c:
    // 0x22941c: 0x27b70080  addiu       $s7, $sp, 0x80
    ctx->pc = 0x22941cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_229420:
    // 0x229420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x229420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229424:
    // 0x229424: 0xc08ef5e  jal         func_23BD78
label_229428:
    if (ctx->pc == 0x229428u) {
        ctx->pc = 0x229428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229424u;
        // 0x229428: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22942Cu;
        goto label_22942c;
    }
    ctx->pc = 0x229424u;
    SET_GPR_U32(ctx, 31, 0x22942Cu);
    ctx->pc = 0x229428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229424u;
    // 0x229428: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x229424u, 0x22942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22942Cu;
label_22942c:
    // 0x22942c: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x22942cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_229430:
    // 0x229430: 0x2665016c  addiu       $a1, $s3, 0x16C
    ctx->pc = 0x229430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
label_229434:
    // 0x229434: 0x8faf0108  lw          $t7, 0x108($sp)
    ctx->pc = 0x229434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_229438:
    // 0x229438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x229438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22943c:
    // 0x22943c: 0xadee01a8  sw          $t6, 0x1A8($t7)
    ctx->pc = 0x22943cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 424), GPR_U32(ctx, 14));
label_229440:
    // 0x229440: 0xc089e34  jal         func_2278D0
label_229444:
    if (ctx->pc == 0x229444u) {
        ctx->pc = 0x229444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229440u;
        // 0x229444: 0x8fb00040  lw          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229448u;
        goto label_229448;
    }
    ctx->pc = 0x229440u;
    SET_GPR_U32(ctx, 31, 0x229448u);
    ctx->pc = 0x229444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229440u;
    // 0x229444: 0x8fb00040  lw          $s0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x229440u, 0x229448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229448u;
label_229448:
    // 0x229448: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x229448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22944c:
    // 0x22944c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22944cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_229450:
    // 0x229450: 0x26650098  addiu       $a1, $s3, 0x98
    ctx->pc = 0x229450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 152));
label_229454:
    // 0x229454: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x229454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_229458:
    // 0x229458: 0x40f809  jalr        $v0
label_22945c:
    if (ctx->pc == 0x22945Cu) {
        ctx->pc = 0x22945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229458u;
        // 0x22945c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229460u;
        goto label_229460;
    }
    ctx->pc = 0x229458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229460u);
        ctx->pc = 0x22945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229458u;
        // 0x22945c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229458u, 0x229460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229460u;
label_229460:
    // 0x229460: 0xc08eed0  jal         func_23BB40
label_229464:
    if (ctx->pc == 0x229464u) {
        ctx->pc = 0x229464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229460u;
        // 0x229464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229468u;
        goto label_229468;
    }
    ctx->pc = 0x229460u;
    SET_GPR_U32(ctx, 31, 0x229468u);
    ctx->pc = 0x229464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229460u;
    // 0x229464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229460u, 0x229468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229468u;
label_229468:
    // 0x229468: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x229468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22946c:
    // 0x22946c: 0xc08f20a  jal         func_23C828
label_229470:
    if (ctx->pc == 0x229470u) {
        ctx->pc = 0x229470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22946Cu;
        // 0x229470: 0x27a50108  addiu       $a1, $sp, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229474u;
        goto label_229474;
    }
    ctx->pc = 0x22946Cu;
    SET_GPR_U32(ctx, 31, 0x229474u);
    ctx->pc = 0x229470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22946Cu;
    // 0x229470: 0x27a50108  addiu       $a1, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x22946Cu, 0x229474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229474u;
label_229474:
    // 0x229474: 0x8ecc0000  lw          $t4, 0x0($s6)
    ctx->pc = 0x229474u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_229478:
    // 0x229478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22947c:
    // 0x22947c: 0x8ecd0004  lw          $t5, 0x4($s6)
    ctx->pc = 0x22947cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_229480:
    // 0x229480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x229480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_229484:
    // 0x229484: 0x8ecf0008  lw          $t7, 0x8($s6)
    ctx->pc = 0x229484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_229488:
    // 0x229488: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x229488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22948c:
    // 0x22948c: 0x8ece000c  lw          $t6, 0xC($s6)
    ctx->pc = 0x22948cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_229490:
    // 0x229490: 0xafaf0098  sw          $t7, 0x98($sp)
    ctx->pc = 0x229490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 15));
label_229494:
    // 0x229494: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x229494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
label_229498:
    // 0x229498: 0xafad0094  sw          $t5, 0x94($sp)
    ctx->pc = 0x229498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 13));
label_22949c:
    // 0x22949c: 0xc089e34  jal         func_2278D0
label_2294a0:
    if (ctx->pc == 0x2294A0u) {
        ctx->pc = 0x2294A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22949Cu;
        // 0x2294a0: 0xafae009c  sw          $t6, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2294A4u;
        goto label_2294a4;
    }
    ctx->pc = 0x22949Cu;
    SET_GPR_U32(ctx, 31, 0x2294A4u);
    ctx->pc = 0x2294A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22949Cu;
    // 0x2294a0: 0xafae009c  sw          $t6, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22949Cu, 0x2294A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2294A4u;
label_2294a4:
    // 0x2294a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2294a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2294a8:
    // 0x2294a8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2294a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2294ac:
    // 0x2294ac: 0xc08f270  jal         func_23C9C0
label_2294b0:
    if (ctx->pc == 0x2294B0u) {
        ctx->pc = 0x2294B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294ACu;
        // 0x2294b0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2294B4u;
        goto label_2294b4;
    }
    ctx->pc = 0x2294ACu;
    SET_GPR_U32(ctx, 31, 0x2294B4u);
    ctx->pc = 0x2294B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2294ACu;
    // 0x2294b0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9C0u, 0x2294ACu, 0x2294B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2294B4u;
label_2294b4:
    // 0x2294b4: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x2294b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2294b8:
    // 0x2294b8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2294b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2294bc:
    // 0x2294bc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2294bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_2294c0:
    // 0x2294c0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2294c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2294c4:
    // 0x2294c4: 0x8faf0074  lw          $t7, 0x74($sp)
    ctx->pc = 0x2294c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2294c8:
    // 0x2294c8: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2294c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2294cc:
    // 0x2294cc: 0x8faf007c  lw          $t7, 0x7C($sp)
    ctx->pc = 0x2294ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_2294d0:
    // 0x2294d0: 0x8fae0078  lw          $t6, 0x78($sp)
    ctx->pc = 0x2294d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_2294d4:
    // 0x2294d4: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x2294d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_2294d8:
    // 0x2294d8: 0xc08ef32  jal         func_23BCC8
label_2294dc:
    if (ctx->pc == 0x2294DCu) {
        ctx->pc = 0x2294DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294D8u;
        // 0x2294dc: 0xae0e0008  sw          $t6, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2294E0u;
        goto label_2294e0;
    }
    ctx->pc = 0x2294D8u;
    SET_GPR_U32(ctx, 31, 0x2294E0u);
    ctx->pc = 0x2294DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2294D8u;
    // 0x2294dc: 0xae0e0008  sw          $t6, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2294D8u, 0x2294E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2294E0u;
label_2294e0:
    // 0x2294e0: 0xc08eed0  jal         func_23BB40
label_2294e4:
    if (ctx->pc == 0x2294E4u) {
        ctx->pc = 0x2294E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294E0u;
        // 0x2294e4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2294E8u;
        goto label_2294e8;
    }
    ctx->pc = 0x2294E0u;
    SET_GPR_U32(ctx, 31, 0x2294E8u);
    ctx->pc = 0x2294E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2294E0u;
    // 0x2294e4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2294E0u, 0x2294E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2294E8u;
label_2294e8:
    // 0x2294e8: 0xc08eed0  jal         func_23BB40
label_2294ec:
    if (ctx->pc == 0x2294ECu) {
        ctx->pc = 0x2294ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294E8u;
        // 0x2294ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2294F0u;
        goto label_2294f0;
    }
    ctx->pc = 0x2294E8u;
    SET_GPR_U32(ctx, 31, 0x2294F0u);
    ctx->pc = 0x2294ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2294E8u;
    // 0x2294ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2294E8u, 0x2294F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2294F0u;
label_2294f0:
    // 0x2294f0: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x2294f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_2294f4:
    // 0x2294f4: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
label_2294f8:
    if (ctx->pc == 0x2294F8u) {
        ctx->pc = 0x2294F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294F4u;
        // 0x2294f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2294FCu;
        goto label_2294fc;
    }
    ctx->pc = 0x2294F4u;
    {
        const bool branch_taken_0x2294f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2294F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294F4u;
        // 0x2294f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2294f4) {
            ctx->pc = 0x2295D4u;
            goto label_2295d4;
        }
    }
    ctx->pc = 0x2294FCu;
label_2294fc:
    // 0x2294fc: 0xc089e34  jal         func_2278D0
label_229500:
    if (ctx->pc == 0x229500u) {
        ctx->pc = 0x229500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294FCu;
        // 0x229500: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229504u;
        goto label_229504;
    }
    ctx->pc = 0x2294FCu;
    SET_GPR_U32(ctx, 31, 0x229504u);
    ctx->pc = 0x229500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2294FCu;
    // 0x229500: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2294FCu, 0x229504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229504u;
label_229504:
    // 0x229504: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x229504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_229508:
    // 0x229508: 0x8faf0114  lw          $t7, 0x114($sp)
    ctx->pc = 0x229508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_22950c:
    // 0x22950c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x22950cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_229510:
    // 0x229510: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x229510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_229514:
    // 0x229514: 0x25f0003c  addiu       $s0, $t7, 0x3C
    ctx->pc = 0x229514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
label_229518:
    // 0x229518: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x229518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22951c:
    // 0x22951c: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x22951cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_229520:
    // 0x229520: 0x40f809  jalr        $v0
label_229524:
    if (ctx->pc == 0x229524u) {
        ctx->pc = 0x229524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229520u;
        // 0x229524: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229528u;
        goto label_229528;
    }
    ctx->pc = 0x229520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229528u);
        ctx->pc = 0x229524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229520u;
        // 0x229524: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229520u, 0x229528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229528u;
label_229528:
    // 0x229528: 0xc08eed0  jal         func_23BB40
label_22952c:
    if (ctx->pc == 0x22952Cu) {
        ctx->pc = 0x22952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229528u;
        // 0x22952c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229530u;
        goto label_229530;
    }
    ctx->pc = 0x229528u;
    SET_GPR_U32(ctx, 31, 0x229530u);
    ctx->pc = 0x22952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229528u;
    // 0x22952c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229528u, 0x229530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229530u;
label_229530:
    // 0x229530: 0x8faf0108  lw          $t7, 0x108($sp)
    ctx->pc = 0x229530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_229534:
    // 0x229534: 0x27a5010c  addiu       $a1, $sp, 0x10C
    ctx->pc = 0x229534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_229538:
    // 0x229538: 0x8fae0114  lw          $t6, 0x114($sp)
    ctx->pc = 0x229538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_22953c:
    // 0x22953c: 0xafaf0110  sw          $t7, 0x110($sp)
    ctx->pc = 0x22953cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
label_229540:
    // 0x229540: 0xafb4010c  sw          $s4, 0x10C($sp)
    ctx->pc = 0x229540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 20));
label_229544:
    // 0x229544: 0xc08f286  jal         func_23CA18
label_229548:
    if (ctx->pc == 0x229548u) {
        ctx->pc = 0x229548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229544u;
        // 0x229548: 0x25c4002c  addiu       $a0, $t6, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22954Cu;
        goto label_22954c;
    }
    ctx->pc = 0x229544u;
    SET_GPR_U32(ctx, 31, 0x22954Cu);
    ctx->pc = 0x229548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229544u;
    // 0x229548: 0x25c4002c  addiu       $a0, $t6, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA18u, 0x229544u, 0x22954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22954Cu;
label_22954c:
    // 0x22954c: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x22954cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_229550:
    // 0x229550: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x229550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_229554:
    // 0x229554: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x229554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229558:
    // 0x229558: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x229558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22955c:
    // 0x22955c: 0xc08d44a  jal         func_235128
label_229560:
    if (ctx->pc == 0x229560u) {
        ctx->pc = 0x229560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22955Cu;
        // 0x229560: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229564u;
        goto label_229564;
    }
    ctx->pc = 0x22955Cu;
    SET_GPR_U32(ctx, 31, 0x229564u);
    ctx->pc = 0x229560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22955Cu;
    // 0x229560: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235128u, 0x22955Cu, 0x229564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229564u;
label_229564:
    // 0x229564: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x229564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_229568:
    // 0x229568: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x229568u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22956c:
    // 0x22956c: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x22956cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_229570:
    // 0x229570: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x229570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
label_229574:
    // 0x229574: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_229578:
    if (ctx->pc == 0x229578u) {
        ctx->pc = 0x229578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229574u;
        // 0x229578: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22957Cu;
        goto label_22957c;
    }
    ctx->pc = 0x229574u;
    {
        const bool branch_taken_0x229574 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x229578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229574u;
        // 0x229578: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229574) {
            ctx->pc = 0x229594u;
            goto label_229594;
        }
    }
    ctx->pc = 0x22957Cu;
label_22957c:
    // 0x22957c: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x22957cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_229580:
    // 0x229580: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x229580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_229584:
    // 0x229584: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x229584u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_229588:
    // 0x229588: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x229588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_22958c:
    // 0x22958c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_229590:
    if (ctx->pc == 0x229590u) {
        ctx->pc = 0x229590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22958Cu;
        // 0x229590: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x229594u;
        goto label_229594;
    }
    ctx->pc = 0x22958Cu;
    {
        const bool branch_taken_0x22958c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x229590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22958Cu;
        // 0x229590: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22958c) {
            ctx->pc = 0x22959Cu;
            goto label_22959c;
        }
    }
    ctx->pc = 0x229594u;
label_229594:
    // 0x229594: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x229594u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_229598:
    // 0x229598: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x229598u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_22959c:
    // 0x22959c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_2295a0:
    if (ctx->pc == 0x2295A0u) {
        ctx->pc = 0x2295A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22959Cu;
        // 0x2295a0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2295A4u;
        goto label_2295a4;
    }
    ctx->pc = 0x22959Cu;
    {
        const bool branch_taken_0x22959c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22959Cu;
        // 0x2295a0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22959c) {
            ctx->pc = 0x2295D0u;
            goto label_2295d0;
        }
    }
    ctx->pc = 0x2295A4u;
label_2295a4:
    // 0x2295a4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2295a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2295a8:
    // 0x2295a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2295a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2295ac:
    // 0x2295ac: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2295acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_2295b0:
    // 0x2295b0: 0xafab00f0  sw          $t3, 0xF0($sp)
    ctx->pc = 0x2295b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 11));
label_2295b4:
    // 0x2295b4: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x2295b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_2295b8:
    // 0x2295b8: 0xafaf00e0  sw          $t7, 0xE0($sp)
    ctx->pc = 0x2295b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 15));
label_2295bc:
    // 0x2295bc: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x2295bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
label_2295c0:
    // 0x2295c0: 0xc08d45a  jal         func_235168
label_2295c4:
    if (ctx->pc == 0x2295C4u) {
        ctx->pc = 0x2295C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295C0u;
        // 0x2295c4: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2295C8u;
        goto label_2295c8;
    }
    ctx->pc = 0x2295C0u;
    SET_GPR_U32(ctx, 31, 0x2295C8u);
    ctx->pc = 0x2295C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2295C0u;
    // 0x2295c4: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235168u, 0x2295C0u, 0x2295C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2295C8u;
label_2295c8:
    // 0x2295c8: 0x8fad00c0  lw          $t5, 0xC0($sp)
    ctx->pc = 0x2295c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_2295cc:
    // 0x2295cc: 0xafad0080  sw          $t5, 0x80($sp)
    ctx->pc = 0x2295ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
label_2295d0:
    // 0x2295d0: 0xadb40014  sw          $s4, 0x14($t5)
    ctx->pc = 0x2295d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 20));
label_2295d4:
    // 0x2295d4: 0xc08eed0  jal         func_23BB40
label_2295d8:
    if (ctx->pc == 0x2295D8u) {
        ctx->pc = 0x2295D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295D4u;
        // 0x2295d8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2295DCu;
        goto label_2295dc;
    }
    ctx->pc = 0x2295D4u;
    SET_GPR_U32(ctx, 31, 0x2295DCu);
    ctx->pc = 0x2295D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2295D4u;
    // 0x2295d8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2295D4u, 0x2295DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2295DCu;
label_2295dc:
    // 0x2295dc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2295dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2295e0:
    // 0x2295e0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2295e4:
    if (ctx->pc == 0x2295E4u) {
        ctx->pc = 0x2295E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295E0u;
        // 0x2295e4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2295E8u;
        goto label_2295e8;
    }
    ctx->pc = 0x2295E0u;
    {
        const bool branch_taken_0x2295e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2295e0) {
            ctx->pc = 0x2295E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2295E0u;
            // 0x2295e4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229638u;
            goto label_229638;
        }
    }
    ctx->pc = 0x2295E8u;
label_2295e8:
    // 0x2295e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2295e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2295ec:
    // 0x2295ec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2295ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2295f0:
    // 0x2295f0: 0x1e0f809  jalr        $t7
label_2295f4:
    if (ctx->pc == 0x2295F4u) {
        ctx->pc = 0x2295F8u;
        goto label_2295f8;
    }
    ctx->pc = 0x2295F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2295F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2295F0u, 0x2295F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2295F8u;
label_2295f8:
    // 0x2295f8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2295f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2295fc:
    // 0x2295fc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2295fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229600:
    // 0x229600: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_229604:
    // 0x229604: 0x40f809  jalr        $v0
label_229608:
    if (ctx->pc == 0x229608u) {
        ctx->pc = 0x22960Cu;
        goto label_22960c;
    }
    ctx->pc = 0x229604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22960Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229604u, 0x22960Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22960Cu;
label_22960c:
    // 0x22960c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229610:
    if (ctx->pc == 0x229610u) {
        ctx->pc = 0x229610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22960Cu;
        // 0x229610: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229614u;
        goto label_229614;
    }
    ctx->pc = 0x22960Cu;
    {
        const bool branch_taken_0x22960c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22960c) {
            ctx->pc = 0x229610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22960Cu;
            // 0x229610: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229614u;
label_229614:
    // 0x229614: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x229614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_229618:
    // 0x229618: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22961c:
    if (ctx->pc == 0x22961Cu) {
        ctx->pc = 0x22961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229618u;
        // 0x22961c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229620u;
        goto label_229620;
    }
    ctx->pc = 0x229618u;
    {
        const bool branch_taken_0x229618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229618) {
            ctx->pc = 0x22961Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229618u;
            // 0x22961c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229634u;
            goto label_229634;
        }
    }
    ctx->pc = 0x229620u;
label_229620:
    // 0x229620: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229624:
    // 0x229624: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229628:
    // 0x229628: 0x1e0f809  jalr        $t7
label_22962c:
    if (ctx->pc == 0x22962Cu) {
        ctx->pc = 0x229630u;
        goto label_229630;
    }
    ctx->pc = 0x229628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229628u, 0x229630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229630u;
label_229630:
    // 0x229630: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x229630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_229634:
    // 0x229634: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229638:
    // 0x229638: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22963c:
    if (ctx->pc == 0x22963Cu) {
        ctx->pc = 0x22963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229638u;
        // 0x22963c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229640u;
        goto label_229640;
    }
    ctx->pc = 0x229638u;
    {
        const bool branch_taken_0x229638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229638) {
            ctx->pc = 0x22963Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229638u;
            // 0x22963c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229690u;
            goto label_229690;
        }
    }
    ctx->pc = 0x229640u;
label_229640:
    // 0x229640: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229644:
    // 0x229644: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x229644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_229648:
    // 0x229648: 0x1e0f809  jalr        $t7
label_22964c:
    if (ctx->pc == 0x22964Cu) {
        ctx->pc = 0x229650u;
        goto label_229650;
    }
    ctx->pc = 0x229648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229650u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229648u, 0x229650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229650u;
label_229650:
    // 0x229650: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x229650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229654:
    // 0x229654: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x229654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229658:
    // 0x229658: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x229658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22965c:
    // 0x22965c: 0x40f809  jalr        $v0
label_229660:
    if (ctx->pc == 0x229660u) {
        ctx->pc = 0x229664u;
        goto label_229664;
    }
    ctx->pc = 0x22965Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x229664u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22965Cu, 0x229664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229664u;
label_229664:
    // 0x229664: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_229668:
    if (ctx->pc == 0x229668u) {
        ctx->pc = 0x229668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229664u;
        // 0x229668: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22966Cu;
        goto label_22966c;
    }
    ctx->pc = 0x229664u;
    {
        const bool branch_taken_0x229664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229664) {
            ctx->pc = 0x229668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229664u;
            // 0x229668: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22968Cu;
            goto label_22968c;
        }
    }
    ctx->pc = 0x22966Cu;
label_22966c:
    // 0x22966c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22966cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_229670:
    // 0x229670: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_229674:
    if (ctx->pc == 0x229674u) {
        ctx->pc = 0x229674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229670u;
        // 0x229674: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229678u;
        goto label_229678;
    }
    ctx->pc = 0x229670u;
    {
        const bool branch_taken_0x229670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x229670) {
            ctx->pc = 0x229674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229670u;
            // 0x229674: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22968Cu;
            goto label_22968c;
        }
    }
    ctx->pc = 0x229678u;
label_229678:
    // 0x229678: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22967c:
    // 0x22967c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22967cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_229680:
    // 0x229680: 0x1e0f809  jalr        $t7
label_229684:
    if (ctx->pc == 0x229684u) {
        ctx->pc = 0x229688u;
        goto label_229688;
    }
    ctx->pc = 0x229680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229688u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229680u, 0x229688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229688u;
label_229688:
    // 0x229688: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x229688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22968c:
    // 0x22968c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22968cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229690:
    // 0x229690: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_229694:
    if (ctx->pc == 0x229694u) {
        ctx->pc = 0x229694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229690u;
        // 0x229694: 0xdfb00120  ld          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229698u;
        goto label_229698;
    }
    ctx->pc = 0x229690u;
    {
        const bool branch_taken_0x229690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229690u;
        // 0x229694: 0xdfb00120  ld          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229690) {
            ctx->pc = 0x2296E8u;
            goto label_2296e8;
        }
    }
    ctx->pc = 0x229698u;
label_229698:
    // 0x229698: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22969c:
    // 0x22969c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22969cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2296a0:
    // 0x2296a0: 0x1e0f809  jalr        $t7
label_2296a4:
    if (ctx->pc == 0x2296A4u) {
        ctx->pc = 0x2296A8u;
        goto label_2296a8;
    }
    ctx->pc = 0x2296A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2296A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2296A0u, 0x2296A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2296A8u;
label_2296a8:
    // 0x2296a8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2296a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2296ac:
    // 0x2296ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2296acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2296b0:
    // 0x2296b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2296b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2296b4:
    // 0x2296b4: 0x40f809  jalr        $v0
label_2296b8:
    if (ctx->pc == 0x2296B8u) {
        ctx->pc = 0x2296BCu;
        goto label_2296bc;
    }
    ctx->pc = 0x2296B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2296BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2296B4u, 0x2296BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2296BCu;
label_2296bc:
    // 0x2296bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2296c0:
    if (ctx->pc == 0x2296C0u) {
        ctx->pc = 0x2296C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296BCu;
        // 0x2296c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2296C4u;
        goto label_2296c4;
    }
    ctx->pc = 0x2296BCu;
    {
        const bool branch_taken_0x2296bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2296bc) {
            ctx->pc = 0x2296C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2296BCu;
            // 0x2296c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2296E4u;
            goto label_2296e4;
        }
    }
    ctx->pc = 0x2296C4u;
label_2296c4:
    // 0x2296c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2296c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2296c8:
    // 0x2296c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2296cc:
    if (ctx->pc == 0x2296CCu) {
        ctx->pc = 0x2296CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2296C8u;
        // 0x2296cc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2296D0u;
        goto label_2296d0;
    }
    ctx->pc = 0x2296C8u;
    {
        const bool branch_taken_0x2296c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2296c8) {
            ctx->pc = 0x2296CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2296C8u;
            // 0x2296cc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2296E4u;
            goto label_2296e4;
        }
    }
    ctx->pc = 0x2296D0u;
label_2296d0:
    // 0x2296d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2296d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2296d4:
    // 0x2296d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2296d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2296d8:
    // 0x2296d8: 0x1e0f809  jalr        $t7
label_2296dc:
    if (ctx->pc == 0x2296DCu) {
        ctx->pc = 0x2296E0u;
        goto label_2296e0;
    }
    ctx->pc = 0x2296D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2296E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2296D8u, 0x2296E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2296E0u;
label_2296e0:
    // 0x2296e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2296e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2296e4:
    // 0x2296e4: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x2296e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_2296e8:
    // 0x2296e8: 0xdfb10128  ld          $s1, 0x128($sp)
    ctx->pc = 0x2296e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_2296ec:
    // 0x2296ec: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x2296ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_2296f0:
    // 0x2296f0: 0xdfb30138  ld          $s3, 0x138($sp)
    ctx->pc = 0x2296f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_2296f4:
    // 0x2296f4: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x2296f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_2296f8:
    // 0x2296f8: 0xdfb50148  ld          $s5, 0x148($sp)
    ctx->pc = 0x2296f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_2296fc:
    // 0x2296fc: 0xdfb60150  ld          $s6, 0x150($sp)
    ctx->pc = 0x2296fcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_229700:
    // 0x229700: 0xdfb70158  ld          $s7, 0x158($sp)
    ctx->pc = 0x229700u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 344)));
label_229704:
    // 0x229704: 0xdfbe0160  ld          $fp, 0x160($sp)
    ctx->pc = 0x229704u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_229708:
    // 0x229708: 0xdfbf0168  ld          $ra, 0x168($sp)
    ctx->pc = 0x229708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 360)));
label_22970c:
    // 0x22970c: 0x3e00008  jr          $ra
label_229710:
    if (ctx->pc == 0x229710u) {
        ctx->pc = 0x229710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22970Cu;
        // 0x229710: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229714u;
        goto label_229714;
    }
    ctx->pc = 0x22970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22970Cu;
        // 0x229710: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229714u;
label_229714:
    // 0x229714: 0x1000ff36  b           . + 4 + (-0xCA << 2)
label_229718:
    if (ctx->pc == 0x229718u) {
        ctx->pc = 0x229718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229714u;
        // 0x229718: 0x26750154  addiu       $s5, $s3, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22971Cu;
        goto label_22971c;
    }
    ctx->pc = 0x229714u;
    {
        const bool branch_taken_0x229714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229714u;
        // 0x229718: 0x26750154  addiu       $s5, $s3, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229714) {
            ctx->pc = 0x2293F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2293f0;
        }
    }
    ctx->pc = 0x22971Cu;
label_22971c:
    // 0x22971c: 0x0  nop
    ctx->pc = 0x22971cu;
    // NOP
    ctx->pc = 0x229720u;
}
