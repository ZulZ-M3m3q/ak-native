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

// Function: sub_002320C8
// Address: 0x2320c8 - 0x232780
void sub_002320C8_0x2320c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002320C8_0x2320c8");
#endif

    switch (ctx->pc) {
        case 0x2320c8u: goto label_2320c8;
        case 0x2320ccu: goto label_2320cc;
        case 0x2320d0u: goto label_2320d0;
        case 0x2320d4u: goto label_2320d4;
        case 0x2320d8u: goto label_2320d8;
        case 0x2320dcu: goto label_2320dc;
        case 0x2320e0u: goto label_2320e0;
        case 0x2320e4u: goto label_2320e4;
        case 0x2320e8u: goto label_2320e8;
        case 0x2320ecu: goto label_2320ec;
        case 0x2320f0u: goto label_2320f0;
        case 0x2320f4u: goto label_2320f4;
        case 0x2320f8u: goto label_2320f8;
        case 0x2320fcu: goto label_2320fc;
        case 0x232100u: goto label_232100;
        case 0x232104u: goto label_232104;
        case 0x232108u: goto label_232108;
        case 0x23210cu: goto label_23210c;
        case 0x232110u: goto label_232110;
        case 0x232114u: goto label_232114;
        case 0x232118u: goto label_232118;
        case 0x23211cu: goto label_23211c;
        case 0x232120u: goto label_232120;
        case 0x232124u: goto label_232124;
        case 0x232128u: goto label_232128;
        case 0x23212cu: goto label_23212c;
        case 0x232130u: goto label_232130;
        case 0x232134u: goto label_232134;
        case 0x232138u: goto label_232138;
        case 0x23213cu: goto label_23213c;
        case 0x232140u: goto label_232140;
        case 0x232144u: goto label_232144;
        case 0x232148u: goto label_232148;
        case 0x23214cu: goto label_23214c;
        case 0x232150u: goto label_232150;
        case 0x232154u: goto label_232154;
        case 0x232158u: goto label_232158;
        case 0x23215cu: goto label_23215c;
        case 0x232160u: goto label_232160;
        case 0x232164u: goto label_232164;
        case 0x232168u: goto label_232168;
        case 0x23216cu: goto label_23216c;
        case 0x232170u: goto label_232170;
        case 0x232174u: goto label_232174;
        case 0x232178u: goto label_232178;
        case 0x23217cu: goto label_23217c;
        case 0x232180u: goto label_232180;
        case 0x232184u: goto label_232184;
        case 0x232188u: goto label_232188;
        case 0x23218cu: goto label_23218c;
        case 0x232190u: goto label_232190;
        case 0x232194u: goto label_232194;
        case 0x232198u: goto label_232198;
        case 0x23219cu: goto label_23219c;
        case 0x2321a0u: goto label_2321a0;
        case 0x2321a4u: goto label_2321a4;
        case 0x2321a8u: goto label_2321a8;
        case 0x2321acu: goto label_2321ac;
        case 0x2321b0u: goto label_2321b0;
        case 0x2321b4u: goto label_2321b4;
        case 0x2321b8u: goto label_2321b8;
        case 0x2321bcu: goto label_2321bc;
        case 0x2321c0u: goto label_2321c0;
        case 0x2321c4u: goto label_2321c4;
        case 0x2321c8u: goto label_2321c8;
        case 0x2321ccu: goto label_2321cc;
        case 0x2321d0u: goto label_2321d0;
        case 0x2321d4u: goto label_2321d4;
        case 0x2321d8u: goto label_2321d8;
        case 0x2321dcu: goto label_2321dc;
        case 0x2321e0u: goto label_2321e0;
        case 0x2321e4u: goto label_2321e4;
        case 0x2321e8u: goto label_2321e8;
        case 0x2321ecu: goto label_2321ec;
        case 0x2321f0u: goto label_2321f0;
        case 0x2321f4u: goto label_2321f4;
        case 0x2321f8u: goto label_2321f8;
        case 0x2321fcu: goto label_2321fc;
        case 0x232200u: goto label_232200;
        case 0x232204u: goto label_232204;
        case 0x232208u: goto label_232208;
        case 0x23220cu: goto label_23220c;
        case 0x232210u: goto label_232210;
        case 0x232214u: goto label_232214;
        case 0x232218u: goto label_232218;
        case 0x23221cu: goto label_23221c;
        case 0x232220u: goto label_232220;
        case 0x232224u: goto label_232224;
        case 0x232228u: goto label_232228;
        case 0x23222cu: goto label_23222c;
        case 0x232230u: goto label_232230;
        case 0x232234u: goto label_232234;
        case 0x232238u: goto label_232238;
        case 0x23223cu: goto label_23223c;
        case 0x232240u: goto label_232240;
        case 0x232244u: goto label_232244;
        case 0x232248u: goto label_232248;
        case 0x23224cu: goto label_23224c;
        case 0x232250u: goto label_232250;
        case 0x232254u: goto label_232254;
        case 0x232258u: goto label_232258;
        case 0x23225cu: goto label_23225c;
        case 0x232260u: goto label_232260;
        case 0x232264u: goto label_232264;
        case 0x232268u: goto label_232268;
        case 0x23226cu: goto label_23226c;
        case 0x232270u: goto label_232270;
        case 0x232274u: goto label_232274;
        case 0x232278u: goto label_232278;
        case 0x23227cu: goto label_23227c;
        case 0x232280u: goto label_232280;
        case 0x232284u: goto label_232284;
        case 0x232288u: goto label_232288;
        case 0x23228cu: goto label_23228c;
        case 0x232290u: goto label_232290;
        case 0x232294u: goto label_232294;
        case 0x232298u: goto label_232298;
        case 0x23229cu: goto label_23229c;
        case 0x2322a0u: goto label_2322a0;
        case 0x2322a4u: goto label_2322a4;
        case 0x2322a8u: goto label_2322a8;
        case 0x2322acu: goto label_2322ac;
        case 0x2322b0u: goto label_2322b0;
        case 0x2322b4u: goto label_2322b4;
        case 0x2322b8u: goto label_2322b8;
        case 0x2322bcu: goto label_2322bc;
        case 0x2322c0u: goto label_2322c0;
        case 0x2322c4u: goto label_2322c4;
        case 0x2322c8u: goto label_2322c8;
        case 0x2322ccu: goto label_2322cc;
        case 0x2322d0u: goto label_2322d0;
        case 0x2322d4u: goto label_2322d4;
        case 0x2322d8u: goto label_2322d8;
        case 0x2322dcu: goto label_2322dc;
        case 0x2322e0u: goto label_2322e0;
        case 0x2322e4u: goto label_2322e4;
        case 0x2322e8u: goto label_2322e8;
        case 0x2322ecu: goto label_2322ec;
        case 0x2322f0u: goto label_2322f0;
        case 0x2322f4u: goto label_2322f4;
        case 0x2322f8u: goto label_2322f8;
        case 0x2322fcu: goto label_2322fc;
        case 0x232300u: goto label_232300;
        case 0x232304u: goto label_232304;
        case 0x232308u: goto label_232308;
        case 0x23230cu: goto label_23230c;
        case 0x232310u: goto label_232310;
        case 0x232314u: goto label_232314;
        case 0x232318u: goto label_232318;
        case 0x23231cu: goto label_23231c;
        case 0x232320u: goto label_232320;
        case 0x232324u: goto label_232324;
        case 0x232328u: goto label_232328;
        case 0x23232cu: goto label_23232c;
        case 0x232330u: goto label_232330;
        case 0x232334u: goto label_232334;
        case 0x232338u: goto label_232338;
        case 0x23233cu: goto label_23233c;
        case 0x232340u: goto label_232340;
        case 0x232344u: goto label_232344;
        case 0x232348u: goto label_232348;
        case 0x23234cu: goto label_23234c;
        case 0x232350u: goto label_232350;
        case 0x232354u: goto label_232354;
        case 0x232358u: goto label_232358;
        case 0x23235cu: goto label_23235c;
        case 0x232360u: goto label_232360;
        case 0x232364u: goto label_232364;
        case 0x232368u: goto label_232368;
        case 0x23236cu: goto label_23236c;
        case 0x232370u: goto label_232370;
        case 0x232374u: goto label_232374;
        case 0x232378u: goto label_232378;
        case 0x23237cu: goto label_23237c;
        case 0x232380u: goto label_232380;
        case 0x232384u: goto label_232384;
        case 0x232388u: goto label_232388;
        case 0x23238cu: goto label_23238c;
        case 0x232390u: goto label_232390;
        case 0x232394u: goto label_232394;
        case 0x232398u: goto label_232398;
        case 0x23239cu: goto label_23239c;
        case 0x2323a0u: goto label_2323a0;
        case 0x2323a4u: goto label_2323a4;
        case 0x2323a8u: goto label_2323a8;
        case 0x2323acu: goto label_2323ac;
        case 0x2323b0u: goto label_2323b0;
        case 0x2323b4u: goto label_2323b4;
        case 0x2323b8u: goto label_2323b8;
        case 0x2323bcu: goto label_2323bc;
        case 0x2323c0u: goto label_2323c0;
        case 0x2323c4u: goto label_2323c4;
        case 0x2323c8u: goto label_2323c8;
        case 0x2323ccu: goto label_2323cc;
        case 0x2323d0u: goto label_2323d0;
        case 0x2323d4u: goto label_2323d4;
        case 0x2323d8u: goto label_2323d8;
        case 0x2323dcu: goto label_2323dc;
        case 0x2323e0u: goto label_2323e0;
        case 0x2323e4u: goto label_2323e4;
        case 0x2323e8u: goto label_2323e8;
        case 0x2323ecu: goto label_2323ec;
        case 0x2323f0u: goto label_2323f0;
        case 0x2323f4u: goto label_2323f4;
        case 0x2323f8u: goto label_2323f8;
        case 0x2323fcu: goto label_2323fc;
        case 0x232400u: goto label_232400;
        case 0x232404u: goto label_232404;
        case 0x232408u: goto label_232408;
        case 0x23240cu: goto label_23240c;
        case 0x232410u: goto label_232410;
        case 0x232414u: goto label_232414;
        case 0x232418u: goto label_232418;
        case 0x23241cu: goto label_23241c;
        case 0x232420u: goto label_232420;
        case 0x232424u: goto label_232424;
        case 0x232428u: goto label_232428;
        case 0x23242cu: goto label_23242c;
        case 0x232430u: goto label_232430;
        case 0x232434u: goto label_232434;
        case 0x232438u: goto label_232438;
        case 0x23243cu: goto label_23243c;
        case 0x232440u: goto label_232440;
        case 0x232444u: goto label_232444;
        case 0x232448u: goto label_232448;
        case 0x23244cu: goto label_23244c;
        case 0x232450u: goto label_232450;
        case 0x232454u: goto label_232454;
        case 0x232458u: goto label_232458;
        case 0x23245cu: goto label_23245c;
        case 0x232460u: goto label_232460;
        case 0x232464u: goto label_232464;
        case 0x232468u: goto label_232468;
        case 0x23246cu: goto label_23246c;
        case 0x232470u: goto label_232470;
        case 0x232474u: goto label_232474;
        case 0x232478u: goto label_232478;
        case 0x23247cu: goto label_23247c;
        case 0x232480u: goto label_232480;
        case 0x232484u: goto label_232484;
        case 0x232488u: goto label_232488;
        case 0x23248cu: goto label_23248c;
        case 0x232490u: goto label_232490;
        case 0x232494u: goto label_232494;
        case 0x232498u: goto label_232498;
        case 0x23249cu: goto label_23249c;
        case 0x2324a0u: goto label_2324a0;
        case 0x2324a4u: goto label_2324a4;
        case 0x2324a8u: goto label_2324a8;
        case 0x2324acu: goto label_2324ac;
        case 0x2324b0u: goto label_2324b0;
        case 0x2324b4u: goto label_2324b4;
        case 0x2324b8u: goto label_2324b8;
        case 0x2324bcu: goto label_2324bc;
        case 0x2324c0u: goto label_2324c0;
        case 0x2324c4u: goto label_2324c4;
        case 0x2324c8u: goto label_2324c8;
        case 0x2324ccu: goto label_2324cc;
        case 0x2324d0u: goto label_2324d0;
        case 0x2324d4u: goto label_2324d4;
        case 0x2324d8u: goto label_2324d8;
        case 0x2324dcu: goto label_2324dc;
        case 0x2324e0u: goto label_2324e0;
        case 0x2324e4u: goto label_2324e4;
        case 0x2324e8u: goto label_2324e8;
        case 0x2324ecu: goto label_2324ec;
        case 0x2324f0u: goto label_2324f0;
        case 0x2324f4u: goto label_2324f4;
        case 0x2324f8u: goto label_2324f8;
        case 0x2324fcu: goto label_2324fc;
        case 0x232500u: goto label_232500;
        case 0x232504u: goto label_232504;
        case 0x232508u: goto label_232508;
        case 0x23250cu: goto label_23250c;
        case 0x232510u: goto label_232510;
        case 0x232514u: goto label_232514;
        case 0x232518u: goto label_232518;
        case 0x23251cu: goto label_23251c;
        case 0x232520u: goto label_232520;
        case 0x232524u: goto label_232524;
        case 0x232528u: goto label_232528;
        case 0x23252cu: goto label_23252c;
        case 0x232530u: goto label_232530;
        case 0x232534u: goto label_232534;
        case 0x232538u: goto label_232538;
        case 0x23253cu: goto label_23253c;
        case 0x232540u: goto label_232540;
        case 0x232544u: goto label_232544;
        case 0x232548u: goto label_232548;
        case 0x23254cu: goto label_23254c;
        case 0x232550u: goto label_232550;
        case 0x232554u: goto label_232554;
        case 0x232558u: goto label_232558;
        case 0x23255cu: goto label_23255c;
        case 0x232560u: goto label_232560;
        case 0x232564u: goto label_232564;
        case 0x232568u: goto label_232568;
        case 0x23256cu: goto label_23256c;
        case 0x232570u: goto label_232570;
        case 0x232574u: goto label_232574;
        case 0x232578u: goto label_232578;
        case 0x23257cu: goto label_23257c;
        case 0x232580u: goto label_232580;
        case 0x232584u: goto label_232584;
        case 0x232588u: goto label_232588;
        case 0x23258cu: goto label_23258c;
        case 0x232590u: goto label_232590;
        case 0x232594u: goto label_232594;
        case 0x232598u: goto label_232598;
        case 0x23259cu: goto label_23259c;
        case 0x2325a0u: goto label_2325a0;
        case 0x2325a4u: goto label_2325a4;
        case 0x2325a8u: goto label_2325a8;
        case 0x2325acu: goto label_2325ac;
        case 0x2325b0u: goto label_2325b0;
        case 0x2325b4u: goto label_2325b4;
        case 0x2325b8u: goto label_2325b8;
        case 0x2325bcu: goto label_2325bc;
        case 0x2325c0u: goto label_2325c0;
        case 0x2325c4u: goto label_2325c4;
        case 0x2325c8u: goto label_2325c8;
        case 0x2325ccu: goto label_2325cc;
        case 0x2325d0u: goto label_2325d0;
        case 0x2325d4u: goto label_2325d4;
        case 0x2325d8u: goto label_2325d8;
        case 0x2325dcu: goto label_2325dc;
        case 0x2325e0u: goto label_2325e0;
        case 0x2325e4u: goto label_2325e4;
        case 0x2325e8u: goto label_2325e8;
        case 0x2325ecu: goto label_2325ec;
        case 0x2325f0u: goto label_2325f0;
        case 0x2325f4u: goto label_2325f4;
        case 0x2325f8u: goto label_2325f8;
        case 0x2325fcu: goto label_2325fc;
        case 0x232600u: goto label_232600;
        case 0x232604u: goto label_232604;
        case 0x232608u: goto label_232608;
        case 0x23260cu: goto label_23260c;
        case 0x232610u: goto label_232610;
        case 0x232614u: goto label_232614;
        case 0x232618u: goto label_232618;
        case 0x23261cu: goto label_23261c;
        case 0x232620u: goto label_232620;
        case 0x232624u: goto label_232624;
        case 0x232628u: goto label_232628;
        case 0x23262cu: goto label_23262c;
        case 0x232630u: goto label_232630;
        case 0x232634u: goto label_232634;
        case 0x232638u: goto label_232638;
        case 0x23263cu: goto label_23263c;
        case 0x232640u: goto label_232640;
        case 0x232644u: goto label_232644;
        case 0x232648u: goto label_232648;
        case 0x23264cu: goto label_23264c;
        case 0x232650u: goto label_232650;
        case 0x232654u: goto label_232654;
        case 0x232658u: goto label_232658;
        case 0x23265cu: goto label_23265c;
        case 0x232660u: goto label_232660;
        case 0x232664u: goto label_232664;
        case 0x232668u: goto label_232668;
        case 0x23266cu: goto label_23266c;
        case 0x232670u: goto label_232670;
        case 0x232674u: goto label_232674;
        case 0x232678u: goto label_232678;
        case 0x23267cu: goto label_23267c;
        case 0x232680u: goto label_232680;
        case 0x232684u: goto label_232684;
        case 0x232688u: goto label_232688;
        case 0x23268cu: goto label_23268c;
        case 0x232690u: goto label_232690;
        case 0x232694u: goto label_232694;
        case 0x232698u: goto label_232698;
        case 0x23269cu: goto label_23269c;
        case 0x2326a0u: goto label_2326a0;
        case 0x2326a4u: goto label_2326a4;
        case 0x2326a8u: goto label_2326a8;
        case 0x2326acu: goto label_2326ac;
        case 0x2326b0u: goto label_2326b0;
        case 0x2326b4u: goto label_2326b4;
        case 0x2326b8u: goto label_2326b8;
        case 0x2326bcu: goto label_2326bc;
        case 0x2326c0u: goto label_2326c0;
        case 0x2326c4u: goto label_2326c4;
        case 0x2326c8u: goto label_2326c8;
        case 0x2326ccu: goto label_2326cc;
        case 0x2326d0u: goto label_2326d0;
        case 0x2326d4u: goto label_2326d4;
        case 0x2326d8u: goto label_2326d8;
        case 0x2326dcu: goto label_2326dc;
        case 0x2326e0u: goto label_2326e0;
        case 0x2326e4u: goto label_2326e4;
        case 0x2326e8u: goto label_2326e8;
        case 0x2326ecu: goto label_2326ec;
        case 0x2326f0u: goto label_2326f0;
        case 0x2326f4u: goto label_2326f4;
        case 0x2326f8u: goto label_2326f8;
        case 0x2326fcu: goto label_2326fc;
        case 0x232700u: goto label_232700;
        case 0x232704u: goto label_232704;
        case 0x232708u: goto label_232708;
        case 0x23270cu: goto label_23270c;
        case 0x232710u: goto label_232710;
        case 0x232714u: goto label_232714;
        case 0x232718u: goto label_232718;
        case 0x23271cu: goto label_23271c;
        case 0x232720u: goto label_232720;
        case 0x232724u: goto label_232724;
        case 0x232728u: goto label_232728;
        case 0x23272cu: goto label_23272c;
        case 0x232730u: goto label_232730;
        case 0x232734u: goto label_232734;
        case 0x232738u: goto label_232738;
        case 0x23273cu: goto label_23273c;
        case 0x232740u: goto label_232740;
        case 0x232744u: goto label_232744;
        case 0x232748u: goto label_232748;
        case 0x23274cu: goto label_23274c;
        case 0x232750u: goto label_232750;
        case 0x232754u: goto label_232754;
        case 0x232758u: goto label_232758;
        case 0x23275cu: goto label_23275c;
        case 0x232760u: goto label_232760;
        case 0x232764u: goto label_232764;
        case 0x232768u: goto label_232768;
        case 0x23276cu: goto label_23276c;
        case 0x232770u: goto label_232770;
        case 0x232774u: goto label_232774;
        case 0x232778u: goto label_232778;
        case 0x23277cu: goto label_23277c;
        default: break;
    }

    ctx->pc = 0x2320c8u;

label_2320c8:
    // 0x2320c8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2320c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_2320cc:
    // 0x2320cc: 0xffb20100  sd          $s2, 0x100($sp)
    ctx->pc = 0x2320ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 18));
label_2320d0:
    // 0x2320d0: 0xffb30108  sd          $s3, 0x108($sp)
    ctx->pc = 0x2320d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 19));
label_2320d4:
    // 0x2320d4: 0xffb40110  sd          $s4, 0x110($sp)
    ctx->pc = 0x2320d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 20));
label_2320d8:
    // 0x2320d8: 0x24920154  addiu       $s2, $a0, 0x154
    ctx->pc = 0x2320d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
label_2320dc:
    // 0x2320dc: 0xffb50118  sd          $s5, 0x118($sp)
    ctx->pc = 0x2320dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 21));
label_2320e0:
    // 0x2320e0: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x2320e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_2320e4:
    // 0x2320e4: 0xffbe0130  sd          $fp, 0x130($sp)
    ctx->pc = 0x2320e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 30));
label_2320e8:
    // 0x2320e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2320e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2320ec:
    // 0x2320ec: 0xffb70128  sd          $s7, 0x128($sp)
    ctx->pc = 0x2320ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 23));
label_2320f0:
    // 0x2320f0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2320f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2320f4:
    // 0x2320f4: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x2320f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_2320f8:
    // 0x2320f8: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x2320f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2320fc:
    // 0x2320fc: 0xffb000f0  sd          $s0, 0xF0($sp)
    ctx->pc = 0x2320fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 16));
label_232100:
    // 0x232100: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x232100u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_232104:
    // 0x232104: 0xffb100f8  sd          $s1, 0xF8($sp)
    ctx->pc = 0x232104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 17));
label_232108:
    // 0x232108: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x232108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23210c:
    // 0x23210c: 0xffb60120  sd          $s6, 0x120($sp)
    ctx->pc = 0x23210cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 22));
label_232110:
    // 0x232110: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x232110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_232114:
    // 0x232114: 0xffbf0138  sd          $ra, 0x138($sp)
    ctx->pc = 0x232114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 31));
label_232118:
    // 0x232118: 0xc08d320  jal         func_234C80
label_23211c:
    if (ctx->pc == 0x23211Cu) {
        ctx->pc = 0x23211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232118u;
        // 0x23211c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232120u;
        goto label_232120;
    }
    ctx->pc = 0x232118u;
    SET_GPR_U32(ctx, 31, 0x232120u);
    ctx->pc = 0x23211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232118u;
    // 0x23211c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x232118u, 0x232120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232120u;
label_232120:
    // 0x232120: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x232120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_232124:
    // 0x232124: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x232124u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232128:
    // 0x232128: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x232128u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23212c:
    // 0x23212c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x23212cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_232130:
    // 0x232130: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_232134:
    if (ctx->pc == 0x232134u) {
        ctx->pc = 0x232134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232130u;
        // 0x232134: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232138u;
        goto label_232138;
    }
    ctx->pc = 0x232130u;
    {
        const bool branch_taken_0x232130 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x232134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232130u;
        // 0x232134: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232130) {
            ctx->pc = 0x232150u;
            goto label_232150;
        }
    }
    ctx->pc = 0x232138u;
label_232138:
    // 0x232138: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x232138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_23213c:
    // 0x23213c: 0x8faf00e0  lw          $t7, 0xE0($sp)
    ctx->pc = 0x23213cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_232140:
    // 0x232140: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x232140u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_232144:
    // 0x232144: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x232144u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_232148:
    // 0x232148: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_23214c:
    if (ctx->pc == 0x23214Cu) {
        ctx->pc = 0x23214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232148u;
        // 0x23214c: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x232150u;
        goto label_232150;
    }
    ctx->pc = 0x232148u;
    {
        const bool branch_taken_0x232148 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232148u;
        // 0x23214c: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232148) {
            ctx->pc = 0x232158u;
            goto label_232158;
        }
    }
    ctx->pc = 0x232150u;
label_232150:
    // 0x232150: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x232150u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232154:
    // 0x232154: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x232154u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_232158:
    // 0x232158: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_23215c:
    if (ctx->pc == 0x23215Cu) {
        ctx->pc = 0x23215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232158u;
        // 0x23215c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232160u;
        goto label_232160;
    }
    ctx->pc = 0x232158u;
    {
        const bool branch_taken_0x232158 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232158u;
        // 0x23215c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232158) {
            ctx->pc = 0x2321DCu;
            goto label_2321dc;
        }
    }
    ctx->pc = 0x232160u;
label_232160:
    // 0x232160: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x232160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_232164:
    // 0x232164: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x232164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_232168:
    // 0x232168: 0xc08f268  jal         func_23C9A0
label_23216c:
    if (ctx->pc == 0x23216Cu) {
        ctx->pc = 0x23216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232168u;
        // 0x23216c: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232170u;
        goto label_232170;
    }
    ctx->pc = 0x232168u;
    SET_GPR_U32(ctx, 31, 0x232170u);
    ctx->pc = 0x23216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232168u;
    // 0x23216c: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x232168u, 0x232170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232170u;
label_232170:
    // 0x232170: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x232170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_232174:
    // 0x232174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232178:
    // 0x232178: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x232178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_23217c:
    // 0x23217c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23217cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_232180:
    // 0x232180: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x232180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_232184:
    // 0x232184: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x232184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
label_232188:
    // 0x232188: 0x8fae0074  lw          $t6, 0x74($sp)
    ctx->pc = 0x232188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_23218c:
    // 0x23218c: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x23218cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_232190:
    // 0x232190: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x232190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
label_232194:
    // 0x232194: 0xafaf005c  sw          $t7, 0x5C($sp)
    ctx->pc = 0x232194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
label_232198:
    // 0x232198: 0x8fae007c  lw          $t6, 0x7C($sp)
    ctx->pc = 0x232198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_23219c:
    // 0x23219c: 0xc089e34  jal         func_2278D0
label_2321a0:
    if (ctx->pc == 0x2321A0u) {
        ctx->pc = 0x2321A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23219Cu;
        // 0x2321a0: 0xafae0060  sw          $t6, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321A4u;
        goto label_2321a4;
    }
    ctx->pc = 0x23219Cu;
    SET_GPR_U32(ctx, 31, 0x2321A4u);
    ctx->pc = 0x2321A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23219Cu;
    // 0x2321a0: 0xafae0060  sw          $t6, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x23219Cu, 0x2321A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321A4u;
label_2321a4:
    // 0x2321a4: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x2321a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2321a8:
    // 0x2321a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2321a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2321ac:
    // 0x2321ac: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x2321acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2321b0:
    // 0x2321b0: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x2321b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2321b4:
    // 0x2321b4: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x2321b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
label_2321b8:
    // 0x2321b8: 0xc08d330  jal         func_234CC0
label_2321bc:
    if (ctx->pc == 0x2321BCu) {
        ctx->pc = 0x2321BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321B8u;
        // 0x2321bc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321C0u;
        goto label_2321c0;
    }
    ctx->pc = 0x2321B8u;
    SET_GPR_U32(ctx, 31, 0x2321C0u);
    ctx->pc = 0x2321BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321B8u;
    // 0x2321bc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x2321B8u, 0x2321C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321C0u;
label_2321c0:
    // 0x2321c0: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x2321c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2321c4:
    // 0x2321c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2321c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2321c8:
    // 0x2321c8: 0xc08eed0  jal         func_23BB40
label_2321cc:
    if (ctx->pc == 0x2321CCu) {
        ctx->pc = 0x2321CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321C8u;
        // 0x2321cc: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321D0u;
        goto label_2321d0;
    }
    ctx->pc = 0x2321C8u;
    SET_GPR_U32(ctx, 31, 0x2321D0u);
    ctx->pc = 0x2321CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321C8u;
    // 0x2321cc: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2321C8u, 0x2321D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321D0u;
label_2321d0:
    // 0x2321d0: 0xc08eed0  jal         func_23BB40
label_2321d4:
    if (ctx->pc == 0x2321D4u) {
        ctx->pc = 0x2321D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321D0u;
        // 0x2321d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321D8u;
        goto label_2321d8;
    }
    ctx->pc = 0x2321D0u;
    SET_GPR_U32(ctx, 31, 0x2321D8u);
    ctx->pc = 0x2321D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321D0u;
    // 0x2321d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2321D0u, 0x2321D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321D8u;
label_2321d8:
    // 0x2321d8: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x2321d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2321dc:
    // 0x2321dc: 0x8da40024  lw          $a0, 0x24($t5)
    ctx->pc = 0x2321dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_2321e0:
    // 0x2321e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2321e4:
    if (ctx->pc == 0x2321E4u) {
        ctx->pc = 0x2321E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321E0u;
        // 0x2321e4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321E8u;
        goto label_2321e8;
    }
    ctx->pc = 0x2321E0u;
    {
        const bool branch_taken_0x2321e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2321E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321E0u;
        // 0x2321e4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2321e0) {
            ctx->pc = 0x2321F8u;
            goto label_2321f8;
        }
    }
    ctx->pc = 0x2321E8u;
label_2321e8:
    // 0x2321e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2321e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2321ec:
    // 0x2321ec: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2321ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2321f0:
    // 0x2321f0: 0x1e0f809  jalr        $t7
label_2321f4:
    if (ctx->pc == 0x2321F4u) {
        ctx->pc = 0x2321F8u;
        goto label_2321f8;
    }
    ctx->pc = 0x2321F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2321F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2321F0u, 0x2321F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2321F8u;
label_2321f8:
    // 0x2321f8: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x2321f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2321fc:
    // 0x2321fc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2321fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_232200:
    // 0x232200: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x232200u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232204:
    // 0x232204: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x232204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_232208:
    // 0x232208: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x232208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
label_23220c:
    // 0x23220c: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x23220cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_232210:
    // 0x232210: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x232210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_232214:
    // 0x232214: 0xc05af22  jal         func_16BC88
label_232218:
    if (ctx->pc == 0x232218u) {
        ctx->pc = 0x232218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232214u;
        // 0x232218: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23221Cu;
        goto label_23221c;
    }
    ctx->pc = 0x232214u;
    SET_GPR_U32(ctx, 31, 0x23221Cu);
    ctx->pc = 0x232218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232214u;
    // 0x232218: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x232214u, 0x23221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23221Cu;
label_23221c:
    // 0x23221c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23221cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_232220:
    // 0x232220: 0x144f0018  bne         $v0, $t7, . + 4 + (0x18 << 2)
label_232224:
    if (ctx->pc == 0x232224u) {
        ctx->pc = 0x232224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232220u;
        // 0x232224: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232228u;
        goto label_232228;
    }
    ctx->pc = 0x232220u;
    {
        const bool branch_taken_0x232220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x232224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232220u;
        // 0x232224: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232220) {
            ctx->pc = 0x232284u;
            goto label_232284;
        }
    }
    ctx->pc = 0x232228u;
label_232228:
    // 0x232228: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x232228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23222c:
    // 0x23222c: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x23222cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232230:
    // 0x232230: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x232230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_232234:
    // 0x232234: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x232234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_232238:
    // 0x232238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x232238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23223c:
    // 0x23223c: 0xc08d2a2  jal         func_234A88
label_232240:
    if (ctx->pc == 0x232240u) {
        ctx->pc = 0x232240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23223Cu;
        // 0x232240: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232244u;
        goto label_232244;
    }
    ctx->pc = 0x23223Cu;
    SET_GPR_U32(ctx, 31, 0x232244u);
    ctx->pc = 0x232240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23223Cu;
    // 0x232240: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x23223Cu, 0x232244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232244u;
label_232244:
    // 0x232244: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x232244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_232248:
    // 0x232248: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x232248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_23224c:
    // 0x23224c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23224cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232250:
    // 0x232250: 0xc08d2bc  jal         func_234AF0
label_232254:
    if (ctx->pc == 0x232254u) {
        ctx->pc = 0x232254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232250u;
        // 0x232254: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232258u;
        goto label_232258;
    }
    ctx->pc = 0x232250u;
    SET_GPR_U32(ctx, 31, 0x232258u);
    ctx->pc = 0x232254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232250u;
    // 0x232254: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x232250u, 0x232258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232258u;
label_232258:
    // 0x232258: 0x8fac00c0  lw          $t4, 0xC0($sp)
    ctx->pc = 0x232258u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_23225c:
    // 0x23225c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23225cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_232260:
    // 0x232260: 0x93af00c4  lbu         $t7, 0xC4($sp)
    ctx->pc = 0x232260u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 196)));
label_232264:
    // 0x232264: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x232264u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_232268:
    // 0x232268: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x232268u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_23226c:
    // 0x23226c: 0xa3af00b4  sb          $t7, 0xB4($sp)
    ctx->pc = 0x23226cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 180), (uint8_t)GPR_U32(ctx, 15));
label_232270:
    // 0x232270: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x232270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_232274:
    // 0x232274: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x232274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
label_232278:
    // 0x232278: 0xafac00b0  sw          $t4, 0xB0($sp)
    ctx->pc = 0x232278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 12));
label_23227c:
    // 0x23227c: 0xc08f056  jal         func_23C158
label_232280:
    if (ctx->pc == 0x232280u) {
        ctx->pc = 0x232280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23227Cu;
        // 0x232280: 0xafad0034  sw          $t5, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232284u;
        goto label_232284;
    }
    ctx->pc = 0x23227Cu;
    SET_GPR_U32(ctx, 31, 0x232284u);
    ctx->pc = 0x232280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23227Cu;
    // 0x232280: 0xafad0034  sw          $t5, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23227Cu, 0x232284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232284u;
label_232284:
    // 0x232284: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x232284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_232288:
    // 0x232288: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x232288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23228c:
    // 0x23228c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23228cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_232290:
    // 0x232290: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x232290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_232294:
    // 0x232294: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x232294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_232298:
    // 0x232298: 0x1e0f809  jalr        $t7
label_23229c:
    if (ctx->pc == 0x23229Cu) {
        ctx->pc = 0x23229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232298u;
        // 0x23229c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322A0u;
        goto label_2322a0;
    }
    ctx->pc = 0x232298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2322A0u);
        ctx->pc = 0x23229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232298u;
        // 0x23229c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232298u, 0x2322A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2322A0u;
label_2322a0:
    // 0x2322a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2322a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2322a4:
    // 0x2322a4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2322a8:
    if (ctx->pc == 0x2322A8u) {
        ctx->pc = 0x2322A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322A4u;
        // 0x2322a8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322ACu;
        goto label_2322ac;
    }
    ctx->pc = 0x2322A4u;
    {
        const bool branch_taken_0x2322a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2322A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322A4u;
        // 0x2322a8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322a4) {
            ctx->pc = 0x2322C4u;
            goto label_2322c4;
        }
    }
    ctx->pc = 0x2322ACu;
label_2322ac:
    // 0x2322ac: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x2322acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_2322b0:
    // 0x2322b0: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x2322b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_2322b4:
    // 0x2322b4: 0x24c68130  addiu       $a2, $a2, -0x7ED0
    ctx->pc = 0x2322b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934832));
label_2322b8:
    // 0x2322b8: 0xc07b2c6  jal         func_1ECB18
label_2322bc:
    if (ctx->pc == 0x2322BCu) {
        ctx->pc = 0x2322BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322B8u;
        // 0x2322bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322C0u;
        goto label_2322c0;
    }
    ctx->pc = 0x2322B8u;
    SET_GPR_U32(ctx, 31, 0x2322C0u);
    ctx->pc = 0x2322BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322B8u;
    // 0x2322bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2322B8u, 0x2322C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322C0u;
label_2322c0:
    // 0x2322c0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2322c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2322c4:
    // 0x2322c4: 0x12a00101  beqz        $s5, . + 4 + (0x101 << 2)
label_2322c8:
    if (ctx->pc == 0x2322C8u) {
        ctx->pc = 0x2322C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322C4u;
        // 0x2322c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322CCu;
        goto label_2322cc;
    }
    ctx->pc = 0x2322C4u;
    {
        const bool branch_taken_0x2322c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2322C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322C4u;
        // 0x2322c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322c4) {
            ctx->pc = 0x2326CCu;
            goto label_2326cc;
        }
    }
    ctx->pc = 0x2322CCu;
label_2322cc:
    // 0x2322cc: 0x16e00095  bnez        $s7, . + 4 + (0x95 << 2)
label_2322d0:
    if (ctx->pc == 0x2322D0u) {
        ctx->pc = 0x2322D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322CCu;
        // 0x2322d0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322D4u;
        goto label_2322d4;
    }
    ctx->pc = 0x2322CCu;
    {
        const bool branch_taken_0x2322cc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2322D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322CCu;
        // 0x2322d0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322cc) {
            ctx->pc = 0x232524u;
            goto label_232524;
        }
    }
    ctx->pc = 0x2322D4u;
label_2322d4:
    // 0x2322d4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2322d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2322d8:
    // 0x2322d8: 0xc089a4c  jal         func_226930
label_2322dc:
    if (ctx->pc == 0x2322DCu) {
        ctx->pc = 0x2322DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322D8u;
        // 0x2322dc: 0x26900138  addiu       $s0, $s4, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322E0u;
        goto label_2322e0;
    }
    ctx->pc = 0x2322D8u;
    SET_GPR_U32(ctx, 31, 0x2322E0u);
    ctx->pc = 0x2322DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322D8u;
    // 0x2322dc: 0x26900138  addiu       $s0, $s4, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2322D8u, 0x2322E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322E0u;
label_2322e0:
    // 0x2322e0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x2322e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2322e4:
    // 0x2322e4: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x2322e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2322e8:
    // 0x2322e8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2322e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2322ec:
    // 0x2322ec: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2322ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2322f0:
    // 0x2322f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2322f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2322f4:
    // 0x2322f4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2322f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2322f8:
    // 0x2322f8: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x2322f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_2322fc:
    // 0x2322fc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2322fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_232300:
    // 0x232300: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x232300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_232304:
    // 0x232304: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_232308:
    if (ctx->pc == 0x232308u) {
        ctx->pc = 0x232308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232304u;
        // 0x232308: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23230Cu;
        goto label_23230c;
    }
    ctx->pc = 0x232304u;
    {
        const bool branch_taken_0x232304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232304u;
        // 0x232308: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232304) {
            ctx->pc = 0x23231Cu;
            goto label_23231c;
        }
    }
    ctx->pc = 0x23230Cu;
label_23230c:
    // 0x23230c: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x23230cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_232310:
    // 0x232310: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x232310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_232314:
    // 0x232314: 0x1e0f809  jalr        $t7
label_232318:
    if (ctx->pc == 0x232318u) {
        ctx->pc = 0x23231Cu;
        goto label_23231c;
    }
    ctx->pc = 0x232314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23231Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232314u, 0x23231Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23231Cu;
label_23231c:
    // 0x23231c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23231cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_232320:
    // 0x232320: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x232320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_232324:
    // 0x232324: 0x508f007a  beql        $a0, $t7, . + 4 + (0x7A << 2)
label_232328:
    if (ctx->pc == 0x232328u) {
        ctx->pc = 0x232328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232324u;
        // 0x232328: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23232Cu;
        goto label_23232c;
    }
    ctx->pc = 0x232324u;
    {
        const bool branch_taken_0x232324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x232324) {
            ctx->pc = 0x232328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232324u;
            // 0x232328: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232510u;
            goto label_232510;
        }
    }
    ctx->pc = 0x23232Cu;
label_23232c:
    // 0x23232c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_232330:
    if (ctx->pc == 0x232330u) {
        ctx->pc = 0x232330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23232Cu;
        // 0x232330: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232334u;
        goto label_232334;
    }
    ctx->pc = 0x23232Cu;
    {
        const bool branch_taken_0x23232c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23232Cu;
        // 0x232330: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23232c) {
            ctx->pc = 0x232344u;
            goto label_232344;
        }
    }
    ctx->pc = 0x232334u;
label_232334:
    // 0x232334: 0xc089e34  jal         func_2278D0
label_232338:
    if (ctx->pc == 0x232338u) {
        ctx->pc = 0x232338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232334u;
        // 0x232338: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23233Cu;
        goto label_23233c;
    }
    ctx->pc = 0x232334u;
    SET_GPR_U32(ctx, 31, 0x23233Cu);
    ctx->pc = 0x232338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232334u;
    // 0x232338: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x232334u, 0x23233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23233Cu;
label_23233c:
    // 0x23233c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23233cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_232340:
    // 0x232340: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x232340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_232344:
    // 0x232344: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x232344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_232348:
    // 0x232348: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23234c:
    // 0x23234c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_232350:
    if (ctx->pc == 0x232350u) {
        ctx->pc = 0x232350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23234Cu;
        // 0x232350: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232354u;
        goto label_232354;
    }
    ctx->pc = 0x23234Cu;
    {
        const bool branch_taken_0x23234c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23234c) {
            ctx->pc = 0x232350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23234Cu;
            // 0x232350: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2323A4u;
            goto label_2323a4;
        }
    }
    ctx->pc = 0x232354u;
label_232354:
    // 0x232354: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232354u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232358:
    // 0x232358: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23235c:
    // 0x23235c: 0x1e0f809  jalr        $t7
label_232360:
    if (ctx->pc == 0x232360u) {
        ctx->pc = 0x232364u;
        goto label_232364;
    }
    ctx->pc = 0x23235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232364u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23235Cu, 0x232364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232364u;
label_232364:
    // 0x232364: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232368:
    // 0x232368: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23236c:
    // 0x23236c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23236cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232370:
    // 0x232370: 0x40f809  jalr        $v0
label_232374:
    if (ctx->pc == 0x232374u) {
        ctx->pc = 0x232378u;
        goto label_232378;
    }
    ctx->pc = 0x232370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232378u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232370u, 0x232378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232378u;
label_232378:
    // 0x232378: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23237c:
    if (ctx->pc == 0x23237Cu) {
        ctx->pc = 0x23237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232378u;
        // 0x23237c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232380u;
        goto label_232380;
    }
    ctx->pc = 0x232378u;
    {
        const bool branch_taken_0x232378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232378) {
            ctx->pc = 0x23237Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232378u;
            // 0x23237c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2323A0u;
            goto label_2323a0;
        }
    }
    ctx->pc = 0x232380u;
label_232380:
    // 0x232380: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232384:
    // 0x232384: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232388:
    if (ctx->pc == 0x232388u) {
        ctx->pc = 0x232388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232384u;
        // 0x232388: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23238Cu;
        goto label_23238c;
    }
    ctx->pc = 0x232384u;
    {
        const bool branch_taken_0x232384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232384) {
            ctx->pc = 0x232388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232384u;
            // 0x232388: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2323A0u;
            goto label_2323a0;
        }
    }
    ctx->pc = 0x23238Cu;
label_23238c:
    // 0x23238c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23238cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232390:
    // 0x232390: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232394:
    // 0x232394: 0x1e0f809  jalr        $t7
label_232398:
    if (ctx->pc == 0x232398u) {
        ctx->pc = 0x23239Cu;
        goto label_23239c;
    }
    ctx->pc = 0x232394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23239Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232394u, 0x23239Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23239Cu;
label_23239c:
    // 0x23239c: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x23239cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_2323a0:
    // 0x2323a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2323a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2323a4:
    // 0x2323a4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2323a8:
    if (ctx->pc == 0x2323A8u) {
        ctx->pc = 0x2323A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323A4u;
        // 0x2323a8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2323ACu;
        goto label_2323ac;
    }
    ctx->pc = 0x2323A4u;
    {
        const bool branch_taken_0x2323a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2323A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323A4u;
        // 0x2323a8: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2323a4) {
            ctx->pc = 0x2323BCu;
            goto label_2323bc;
        }
    }
    ctx->pc = 0x2323ACu;
label_2323ac:
    // 0x2323ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2323acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2323b0:
    // 0x2323b0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2323b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2323b4:
    // 0x2323b4: 0x1e0f809  jalr        $t7
label_2323b8:
    if (ctx->pc == 0x2323B8u) {
        ctx->pc = 0x2323BCu;
        goto label_2323bc;
    }
    ctx->pc = 0x2323B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2323BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2323B4u, 0x2323BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2323BCu;
label_2323bc:
    // 0x2323bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2323bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2323c0:
    // 0x2323c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2323c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2323c4:
    // 0x2323c4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2323c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2323c8:
    // 0x2323c8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2323c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2323cc:
    // 0x2323cc: 0xc08dbe8  jal         func_236FA0
label_2323d0:
    if (ctx->pc == 0x2323D0u) {
        ctx->pc = 0x2323D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323CCu;
        // 0x2323d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2323D4u;
        goto label_2323d4;
    }
    ctx->pc = 0x2323CCu;
    SET_GPR_U32(ctx, 31, 0x2323D4u);
    ctx->pc = 0x2323D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323CCu;
    // 0x2323d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x2323CCu, 0x2323D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323D4u;
label_2323d4:
    // 0x2323d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2323d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2323d8:
    // 0x2323d8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_2323dc:
    if (ctx->pc == 0x2323DCu) {
        ctx->pc = 0x2323DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323D8u;
        // 0x2323dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2323E0u;
        goto label_2323e0;
    }
    ctx->pc = 0x2323D8u;
    {
        const bool branch_taken_0x2323d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2323DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323D8u;
        // 0x2323dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2323d8) {
            ctx->pc = 0x23242Cu;
            goto label_23242c;
        }
    }
    ctx->pc = 0x2323E0u;
label_2323e0:
    // 0x2323e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2323e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2323e4:
    // 0x2323e4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2323e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2323e8:
    // 0x2323e8: 0x1e0f809  jalr        $t7
label_2323ec:
    if (ctx->pc == 0x2323ECu) {
        ctx->pc = 0x2323F0u;
        goto label_2323f0;
    }
    ctx->pc = 0x2323E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2323F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2323E8u, 0x2323F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2323F0u;
label_2323f0:
    // 0x2323f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2323f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2323f4:
    // 0x2323f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2323f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2323f8:
    // 0x2323f8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2323f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2323fc:
    // 0x2323fc: 0x40f809  jalr        $v0
label_232400:
    if (ctx->pc == 0x232400u) {
        ctx->pc = 0x232404u;
        goto label_232404;
    }
    ctx->pc = 0x2323FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232404u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2323FCu, 0x232404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232404u;
label_232404:
    // 0x232404: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232408:
    if (ctx->pc == 0x232408u) {
        ctx->pc = 0x232408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232404u;
        // 0x232408: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23240Cu;
        goto label_23240c;
    }
    ctx->pc = 0x232404u;
    {
        const bool branch_taken_0x232404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232404) {
            ctx->pc = 0x232408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232404u;
            // 0x232408: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23242Cu;
            goto label_23242c;
        }
    }
    ctx->pc = 0x23240Cu;
label_23240c:
    // 0x23240c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23240cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232410:
    // 0x232410: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232414:
    if (ctx->pc == 0x232414u) {
        ctx->pc = 0x232414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232410u;
        // 0x232414: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232418u;
        goto label_232418;
    }
    ctx->pc = 0x232410u;
    {
        const bool branch_taken_0x232410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232410) {
            ctx->pc = 0x232414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232410u;
            // 0x232414: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23242Cu;
            goto label_23242c;
        }
    }
    ctx->pc = 0x232418u;
label_232418:
    // 0x232418: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23241c:
    // 0x23241c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23241cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232420:
    // 0x232420: 0x1e0f809  jalr        $t7
label_232424:
    if (ctx->pc == 0x232424u) {
        ctx->pc = 0x232428u;
        goto label_232428;
    }
    ctx->pc = 0x232420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232428u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232420u, 0x232428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232428u;
label_232428:
    // 0x232428: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x232428u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_23242c:
    // 0x23242c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23242cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232430:
    // 0x232430: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_232434:
    if (ctx->pc == 0x232434u) {
        ctx->pc = 0x232434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232430u;
        // 0x232434: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232438u;
        goto label_232438;
    }
    ctx->pc = 0x232430u;
    {
        const bool branch_taken_0x232430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232430) {
            ctx->pc = 0x232434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232430u;
            // 0x232434: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232488u;
            goto label_232488;
        }
    }
    ctx->pc = 0x232438u;
label_232438:
    // 0x232438: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23243c:
    // 0x23243c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23243cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232440:
    // 0x232440: 0x1e0f809  jalr        $t7
label_232444:
    if (ctx->pc == 0x232444u) {
        ctx->pc = 0x232448u;
        goto label_232448;
    }
    ctx->pc = 0x232440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232440u, 0x232448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232448u;
label_232448:
    // 0x232448: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23244c:
    // 0x23244c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23244cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232450:
    // 0x232450: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232454:
    // 0x232454: 0x40f809  jalr        $v0
label_232458:
    if (ctx->pc == 0x232458u) {
        ctx->pc = 0x23245Cu;
        goto label_23245c;
    }
    ctx->pc = 0x232454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23245Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232454u, 0x23245Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23245Cu;
label_23245c:
    // 0x23245c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232460:
    if (ctx->pc == 0x232460u) {
        ctx->pc = 0x232460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23245Cu;
        // 0x232460: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232464u;
        goto label_232464;
    }
    ctx->pc = 0x23245Cu;
    {
        const bool branch_taken_0x23245c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23245c) {
            ctx->pc = 0x232460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23245Cu;
            // 0x232460: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232484u;
            goto label_232484;
        }
    }
    ctx->pc = 0x232464u;
label_232464:
    // 0x232464: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232468:
    // 0x232468: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23246c:
    if (ctx->pc == 0x23246Cu) {
        ctx->pc = 0x23246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232468u;
        // 0x23246c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232470u;
        goto label_232470;
    }
    ctx->pc = 0x232468u;
    {
        const bool branch_taken_0x232468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232468) {
            ctx->pc = 0x23246Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232468u;
            // 0x23246c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232484u;
            goto label_232484;
        }
    }
    ctx->pc = 0x232470u;
label_232470:
    // 0x232470: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232474:
    // 0x232474: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232478:
    // 0x232478: 0x1e0f809  jalr        $t7
label_23247c:
    if (ctx->pc == 0x23247Cu) {
        ctx->pc = 0x232480u;
        goto label_232480;
    }
    ctx->pc = 0x232478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232480u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232478u, 0x232480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232480u;
label_232480:
    // 0x232480: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x232480u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_232484:
    // 0x232484: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232488:
    // 0x232488: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23248c:
    if (ctx->pc == 0x23248Cu) {
        ctx->pc = 0x23248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232488u;
        // 0x23248c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232490u;
        goto label_232490;
    }
    ctx->pc = 0x232488u;
    {
        const bool branch_taken_0x232488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232488u;
        // 0x23248c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232488) {
            ctx->pc = 0x2324E0u;
            goto label_2324e0;
        }
    }
    ctx->pc = 0x232490u;
label_232490:
    // 0x232490: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232490u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232494:
    // 0x232494: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232498:
    // 0x232498: 0x1e0f809  jalr        $t7
label_23249c:
    if (ctx->pc == 0x23249Cu) {
        ctx->pc = 0x2324A0u;
        goto label_2324a0;
    }
    ctx->pc = 0x232498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2324A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232498u, 0x2324A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2324A0u;
label_2324a0:
    // 0x2324a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2324a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2324a4:
    // 0x2324a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2324a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2324a8:
    // 0x2324a8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2324a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2324ac:
    // 0x2324ac: 0x40f809  jalr        $v0
label_2324b0:
    if (ctx->pc == 0x2324B0u) {
        ctx->pc = 0x2324B4u;
        goto label_2324b4;
    }
    ctx->pc = 0x2324ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2324B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2324ACu, 0x2324B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2324B4u;
label_2324b4:
    // 0x2324b4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2324b8:
    if (ctx->pc == 0x2324B8u) {
        ctx->pc = 0x2324B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324B4u;
        // 0x2324b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2324BCu;
        goto label_2324bc;
    }
    ctx->pc = 0x2324B4u;
    {
        const bool branch_taken_0x2324b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2324b4) {
            ctx->pc = 0x2324B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2324B4u;
            // 0x2324b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2324DCu;
            goto label_2324dc;
        }
    }
    ctx->pc = 0x2324BCu;
label_2324bc:
    // 0x2324bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2324bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2324c0:
    // 0x2324c0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2324c4:
    if (ctx->pc == 0x2324C4u) {
        ctx->pc = 0x2324C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324C0u;
        // 0x2324c4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2324C8u;
        goto label_2324c8;
    }
    ctx->pc = 0x2324C0u;
    {
        const bool branch_taken_0x2324c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2324c0) {
            ctx->pc = 0x2324C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2324C0u;
            // 0x2324c4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2324DCu;
            goto label_2324dc;
        }
    }
    ctx->pc = 0x2324C8u;
label_2324c8:
    // 0x2324c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2324c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2324cc:
    // 0x2324cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2324ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2324d0:
    // 0x2324d0: 0x1e0f809  jalr        $t7
label_2324d4:
    if (ctx->pc == 0x2324D4u) {
        ctx->pc = 0x2324D8u;
        goto label_2324d8;
    }
    ctx->pc = 0x2324D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2324D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2324D0u, 0x2324D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2324D8u;
label_2324d8:
    // 0x2324d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2324d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2324dc:
    // 0x2324dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2324dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2324e0:
    // 0x2324e0: 0xdfb000f0  ld          $s0, 0xF0($sp)
    ctx->pc = 0x2324e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_2324e4:
    // 0x2324e4: 0xdfb100f8  ld          $s1, 0xF8($sp)
    ctx->pc = 0x2324e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 248)));
label_2324e8:
    // 0x2324e8: 0xdfb20100  ld          $s2, 0x100($sp)
    ctx->pc = 0x2324e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_2324ec:
    // 0x2324ec: 0xdfb30108  ld          $s3, 0x108($sp)
    ctx->pc = 0x2324ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 264)));
label_2324f0:
    // 0x2324f0: 0xdfb40110  ld          $s4, 0x110($sp)
    ctx->pc = 0x2324f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_2324f4:
    // 0x2324f4: 0xdfb50118  ld          $s5, 0x118($sp)
    ctx->pc = 0x2324f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_2324f8:
    // 0x2324f8: 0xdfb60120  ld          $s6, 0x120($sp)
    ctx->pc = 0x2324f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_2324fc:
    // 0x2324fc: 0xdfb70128  ld          $s7, 0x128($sp)
    ctx->pc = 0x2324fcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_232500:
    // 0x232500: 0xdfbe0130  ld          $fp, 0x130($sp)
    ctx->pc = 0x232500u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_232504:
    // 0x232504: 0xdfbf0138  ld          $ra, 0x138($sp)
    ctx->pc = 0x232504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_232508:
    // 0x232508: 0x3e00008  jr          $ra
label_23250c:
    if (ctx->pc == 0x23250Cu) {
        ctx->pc = 0x23250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232508u;
        // 0x23250c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232510u;
        goto label_232510;
    }
    ctx->pc = 0x232508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232508u;
        // 0x23250c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232510u;
label_232510:
    // 0x232510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232514:
    // 0x232514: 0xc08d52c  jal         func_2354B0
label_232518:
    if (ctx->pc == 0x232518u) {
        ctx->pc = 0x232518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232514u;
        // 0x232518: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23251Cu;
        goto label_23251c;
    }
    ctx->pc = 0x232514u;
    SET_GPR_U32(ctx, 31, 0x23251Cu);
    ctx->pc = 0x232518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232514u;
    // 0x232518: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x232514u, 0x23251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23251Cu;
label_23251c:
    // 0x23251c: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
label_232520:
    if (ctx->pc == 0x232520u) {
        ctx->pc = 0x232520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23251Cu;
        // 0x232520: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232524u;
        goto label_232524;
    }
    ctx->pc = 0x23251Cu;
    {
        const bool branch_taken_0x23251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23251Cu;
        // 0x232520: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23251c) {
            ctx->pc = 0x23234Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23234c;
        }
    }
    ctx->pc = 0x232524u;
label_232524:
    // 0x232524: 0xc089a4c  jal         func_226930
label_232528:
    if (ctx->pc == 0x232528u) {
        ctx->pc = 0x232528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232524u;
        // 0x232528: 0x27b000d0  addiu       $s0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23252Cu;
        goto label_23252c;
    }
    ctx->pc = 0x232524u;
    SET_GPR_U32(ctx, 31, 0x23252Cu);
    ctx->pc = 0x232528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232524u;
    // 0x232528: 0x27b000d0  addiu       $s0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x232524u, 0x23252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23252Cu;
label_23252c:
    // 0x23252c: 0x26930138  addiu       $s3, $s4, 0x138
    ctx->pc = 0x23252cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
label_232530:
    // 0x232530: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x232530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_232534:
    // 0x232534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x232534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_232538:
    // 0x232538: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x232538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_23253c:
    // 0x23253c: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x23253cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_232540:
    // 0x232540: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x232540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_232544:
    // 0x232544: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x232544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_232548:
    // 0x232548: 0xc08d2a2  jal         func_234A88
label_23254c:
    if (ctx->pc == 0x23254Cu) {
        ctx->pc = 0x23254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232548u;
        // 0x23254c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232550u;
        goto label_232550;
    }
    ctx->pc = 0x232548u;
    SET_GPR_U32(ctx, 31, 0x232550u);
    ctx->pc = 0x23254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232548u;
    // 0x23254c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x232548u, 0x232550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232550u;
label_232550:
    // 0x232550: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x232550u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232554:
    // 0x232554: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x232554u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_232558:
    // 0x232558: 0xa24f000c  sb          $t7, 0xC($s2)
    ctx->pc = 0x232558u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 15));
label_23255c:
    // 0x23255c: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x23255cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_232560:
    // 0x232560: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x232560u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_232564:
    // 0x232564: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x232564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232568:
    // 0x232568: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x232568u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23256c:
    // 0x23256c: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x23256cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_232570:
    // 0x232570: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x232570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_232574:
    // 0x232574: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x232574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_232578:
    // 0x232578: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x232578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_23257c:
    // 0x23257c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23257cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_232580:
    // 0x232580: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x232580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_232584:
    // 0x232584: 0xc08d516  jal         func_235458
label_232588:
    if (ctx->pc == 0x232588u) {
        ctx->pc = 0x232588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232584u;
        // 0x232588: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23258Cu;
        goto label_23258c;
    }
    ctx->pc = 0x232584u;
    SET_GPR_U32(ctx, 31, 0x23258Cu);
    ctx->pc = 0x232588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232584u;
    // 0x232588: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x232584u, 0x23258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23258Cu;
label_23258c:
    // 0x23258c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_232590:
    if (ctx->pc == 0x232590u) {
        ctx->pc = 0x232590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23258Cu;
        // 0x232590: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232594u;
        goto label_232594;
    }
    ctx->pc = 0x23258Cu;
    {
        const bool branch_taken_0x23258c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x232590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23258Cu;
        // 0x232590: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23258c) {
            ctx->pc = 0x2325A4u;
            goto label_2325a4;
        }
    }
    ctx->pc = 0x232594u;
label_232594:
    // 0x232594: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x232594u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_232598:
    // 0x232598: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x232598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23259c:
    // 0x23259c: 0x1e0f809  jalr        $t7
label_2325a0:
    if (ctx->pc == 0x2325A0u) {
        ctx->pc = 0x2325A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23259Cu;
        // 0x2325a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325A4u;
        goto label_2325a4;
    }
    ctx->pc = 0x23259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2325A4u);
        ctx->pc = 0x2325A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23259Cu;
        // 0x2325a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23259Cu, 0x2325A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2325A4u;
label_2325a4:
    // 0x2325a4: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2325a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2325a8:
    // 0x2325a8: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x2325a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2325ac:
    // 0x2325ac: 0x508f0042  beql        $a0, $t7, . + 4 + (0x42 << 2)
label_2325b0:
    if (ctx->pc == 0x2325B0u) {
        ctx->pc = 0x2325B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325ACu;
        // 0x2325b0: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325B4u;
        goto label_2325b4;
    }
    ctx->pc = 0x2325ACu;
    {
        const bool branch_taken_0x2325ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x2325ac) {
            ctx->pc = 0x2325B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2325ACu;
            // 0x2325b0: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2326B8u;
            goto label_2326b8;
        }
    }
    ctx->pc = 0x2325B4u;
label_2325b4:
    // 0x2325b4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2325b8:
    if (ctx->pc == 0x2325B8u) {
        ctx->pc = 0x2325B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325B4u;
        // 0x2325b8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325BCu;
        goto label_2325bc;
    }
    ctx->pc = 0x2325B4u;
    {
        const bool branch_taken_0x2325b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2325B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325B4u;
        // 0x2325b8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2325b4) {
            ctx->pc = 0x2325CCu;
            goto label_2325cc;
        }
    }
    ctx->pc = 0x2325BCu;
label_2325bc:
    // 0x2325bc: 0xc089e34  jal         func_2278D0
label_2325c0:
    if (ctx->pc == 0x2325C0u) {
        ctx->pc = 0x2325C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325BCu;
        // 0x2325c0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325C4u;
        goto label_2325c4;
    }
    ctx->pc = 0x2325BCu;
    SET_GPR_U32(ctx, 31, 0x2325C4u);
    ctx->pc = 0x2325C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2325BCu;
    // 0x2325c0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2325BCu, 0x2325C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2325C4u;
label_2325c4:
    // 0x2325c4: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2325c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2325c8:
    // 0x2325c8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x2325c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2325cc:
    // 0x2325cc: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x2325ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_2325d0:
    // 0x2325d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2325d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2325d4:
    // 0x2325d4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2325d8:
    if (ctx->pc == 0x2325D8u) {
        ctx->pc = 0x2325D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325D4u;
        // 0x2325d8: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325DCu;
        goto label_2325dc;
    }
    ctx->pc = 0x2325D4u;
    {
        const bool branch_taken_0x2325d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2325d4) {
            ctx->pc = 0x2325D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2325D4u;
            // 0x2325d8: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23262Cu;
            goto label_23262c;
        }
    }
    ctx->pc = 0x2325DCu;
label_2325dc:
    // 0x2325dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2325dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2325e0:
    // 0x2325e0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2325e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2325e4:
    // 0x2325e4: 0x1e0f809  jalr        $t7
label_2325e8:
    if (ctx->pc == 0x2325E8u) {
        ctx->pc = 0x2325ECu;
        goto label_2325ec;
    }
    ctx->pc = 0x2325E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2325ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2325E4u, 0x2325ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2325ECu;
label_2325ec:
    // 0x2325ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2325ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2325f0:
    // 0x2325f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2325f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2325f4:
    // 0x2325f4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2325f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2325f8:
    // 0x2325f8: 0x40f809  jalr        $v0
label_2325fc:
    if (ctx->pc == 0x2325FCu) {
        ctx->pc = 0x232600u;
        goto label_232600;
    }
    ctx->pc = 0x2325F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232600u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2325F8u, 0x232600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232600u;
label_232600:
    // 0x232600: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232604:
    if (ctx->pc == 0x232604u) {
        ctx->pc = 0x232604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232600u;
        // 0x232604: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232608u;
        goto label_232608;
    }
    ctx->pc = 0x232600u;
    {
        const bool branch_taken_0x232600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232600) {
            ctx->pc = 0x232604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232600u;
            // 0x232604: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232628u;
            goto label_232628;
        }
    }
    ctx->pc = 0x232608u;
label_232608:
    // 0x232608: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x232608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23260c:
    // 0x23260c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232610:
    if (ctx->pc == 0x232610u) {
        ctx->pc = 0x232610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23260Cu;
        // 0x232610: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232614u;
        goto label_232614;
    }
    ctx->pc = 0x23260Cu;
    {
        const bool branch_taken_0x23260c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23260c) {
            ctx->pc = 0x232610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23260Cu;
            // 0x232610: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232628u;
            goto label_232628;
        }
    }
    ctx->pc = 0x232614u;
label_232614:
    // 0x232614: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232618:
    // 0x232618: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23261c:
    // 0x23261c: 0x1e0f809  jalr        $t7
label_232620:
    if (ctx->pc == 0x232620u) {
        ctx->pc = 0x232624u;
        goto label_232624;
    }
    ctx->pc = 0x23261Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232624u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23261Cu, 0x232624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232624u;
label_232624:
    // 0x232624: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x232624u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_232628:
    // 0x232628: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x232628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_23262c:
    // 0x23262c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x23262cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_232630:
    // 0x232630: 0xc089f48  jal         func_227D20
label_232634:
    if (ctx->pc == 0x232634u) {
        ctx->pc = 0x232634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232630u;
        // 0x232634: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232638u;
        goto label_232638;
    }
    ctx->pc = 0x232630u;
    SET_GPR_U32(ctx, 31, 0x232638u);
    ctx->pc = 0x232634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232630u;
    // 0x232634: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x232630u, 0x232638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232638u;
label_232638:
    // 0x232638: 0xc089a4c  jal         func_226930
label_23263c:
    if (ctx->pc == 0x23263Cu) {
        ctx->pc = 0x23263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232638u;
        // 0x23263c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232640u;
        goto label_232640;
    }
    ctx->pc = 0x232638u;
    SET_GPR_U32(ctx, 31, 0x232640u);
    ctx->pc = 0x23263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232638u;
    // 0x23263c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x232638u, 0x232640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232640u;
label_232640:
    // 0x232640: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x232640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_232644:
    // 0x232644: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x232644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_232648:
    // 0x232648: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x232648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_23264c:
    // 0x23264c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x23264cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232650:
    // 0x232650: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x232650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_232654:
    // 0x232654: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x232654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_232658:
    // 0x232658: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x232658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_23265c:
    // 0x23265c: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x23265cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_232660:
    // 0x232660: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x232660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
label_232664:
    // 0x232664: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x232664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_232668:
    // 0x232668: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23266c:
    if (ctx->pc == 0x23266Cu) {
        ctx->pc = 0x23266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232668u;
        // 0x23266c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232670u;
        goto label_232670;
    }
    ctx->pc = 0x232668u;
    {
        const bool branch_taken_0x232668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232668u;
        // 0x23266c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232668) {
            ctx->pc = 0x232680u;
            goto label_232680;
        }
    }
    ctx->pc = 0x232670u;
label_232670:
    // 0x232670: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x232670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_232674:
    // 0x232674: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x232674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_232678:
    // 0x232678: 0x1e0f809  jalr        $t7
label_23267c:
    if (ctx->pc == 0x23267Cu) {
        ctx->pc = 0x232680u;
        goto label_232680;
    }
    ctx->pc = 0x232678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232680u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232678u, 0x232680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232680u;
label_232680:
    // 0x232680: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x232680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_232684:
    // 0x232684: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x232684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_232688:
    // 0x232688: 0x508f0009  beql        $a0, $t7, . + 4 + (0x9 << 2)
label_23268c:
    if (ctx->pc == 0x23268Cu) {
        ctx->pc = 0x23268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232688u;
        // 0x23268c: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232690u;
        goto label_232690;
    }
    ctx->pc = 0x232688u;
    {
        const bool branch_taken_0x232688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x232688) {
            ctx->pc = 0x23268Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232688u;
            // 0x23268c: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2326B0u;
            goto label_2326b0;
        }
    }
    ctx->pc = 0x232690u;
label_232690:
    // 0x232690: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_232694:
    if (ctx->pc == 0x232694u) {
        ctx->pc = 0x232694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232690u;
        // 0x232694: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232698u;
        goto label_232698;
    }
    ctx->pc = 0x232690u;
    {
        const bool branch_taken_0x232690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232690u;
        // 0x232694: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232690) {
            ctx->pc = 0x2326A8u;
            goto label_2326a8;
        }
    }
    ctx->pc = 0x232698u;
label_232698:
    // 0x232698: 0xc089e34  jal         func_2278D0
label_23269c:
    if (ctx->pc == 0x23269Cu) {
        ctx->pc = 0x23269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232698u;
        // 0x23269c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2326A0u;
        goto label_2326a0;
    }
    ctx->pc = 0x232698u;
    SET_GPR_U32(ctx, 31, 0x2326A0u);
    ctx->pc = 0x23269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232698u;
    // 0x23269c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x232698u, 0x2326A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326A0u;
label_2326a0:
    // 0x2326a0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2326a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2326a4:
    // 0x2326a4: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x2326a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2326a8:
    // 0x2326a8: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
label_2326ac:
    if (ctx->pc == 0x2326ACu) {
        ctx->pc = 0x2326ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326A8u;
        // 0x2326ac: 0xae6f0008  sw          $t7, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2326B0u;
        goto label_2326b0;
    }
    ctx->pc = 0x2326A8u;
    {
        const bool branch_taken_0x2326a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2326ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326A8u;
        // 0x2326ac: 0xae6f0008  sw          $t7, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326a8) {
            ctx->pc = 0x232348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232348;
        }
    }
    ctx->pc = 0x2326B0u;
label_2326b0:
    // 0x2326b0: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_2326b4:
    if (ctx->pc == 0x2326B4u) {
        ctx->pc = 0x2326B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326B0u;
        // 0x2326b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2326B8u;
        goto label_2326b8;
    }
    ctx->pc = 0x2326B0u;
    {
        const bool branch_taken_0x2326b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2326B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326B0u;
        // 0x2326b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326b0) {
            ctx->pc = 0x232514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232514;
        }
    }
    ctx->pc = 0x2326B8u;
label_2326b8:
    // 0x2326b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2326b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2326bc:
    // 0x2326bc: 0xc08d52c  jal         func_2354B0
label_2326c0:
    if (ctx->pc == 0x2326C0u) {
        ctx->pc = 0x2326C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326BCu;
        // 0x2326c0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2326C4u;
        goto label_2326c4;
    }
    ctx->pc = 0x2326BCu;
    SET_GPR_U32(ctx, 31, 0x2326C4u);
    ctx->pc = 0x2326C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326BCu;
    // 0x2326c0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x2326BCu, 0x2326C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326C4u;
label_2326c4:
    // 0x2326c4: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_2326c8:
    if (ctx->pc == 0x2326C8u) {
        ctx->pc = 0x2326C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326C4u;
        // 0x2326c8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2326CCu;
        goto label_2326cc;
    }
    ctx->pc = 0x2326C4u;
    {
        const bool branch_taken_0x2326c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2326C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326C4u;
        // 0x2326c8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326c4) {
            ctx->pc = 0x2325D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2325d4;
        }
    }
    ctx->pc = 0x2326CCu;
label_2326cc:
    // 0x2326cc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2326d0:
    if (ctx->pc == 0x2326D0u) {
        ctx->pc = 0x2326D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326CCu;
        // 0x2326d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2326D4u;
        goto label_2326d4;
    }
    ctx->pc = 0x2326CCu;
    {
        const bool branch_taken_0x2326cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2326cc) {
            ctx->pc = 0x2326D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2326CCu;
            // 0x2326d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232724u;
            goto label_232724;
        }
    }
    ctx->pc = 0x2326D4u;
label_2326d4:
    // 0x2326d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2326d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2326d8:
    // 0x2326d8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2326d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2326dc:
    // 0x2326dc: 0x1e0f809  jalr        $t7
label_2326e0:
    if (ctx->pc == 0x2326E0u) {
        ctx->pc = 0x2326E4u;
        goto label_2326e4;
    }
    ctx->pc = 0x2326DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2326E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2326DCu, 0x2326E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2326E4u;
label_2326e4:
    // 0x2326e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2326e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2326e8:
    // 0x2326e8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2326e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2326ec:
    // 0x2326ec: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2326ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2326f0:
    // 0x2326f0: 0x40f809  jalr        $v0
label_2326f4:
    if (ctx->pc == 0x2326F4u) {
        ctx->pc = 0x2326F8u;
        goto label_2326f8;
    }
    ctx->pc = 0x2326F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2326F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2326F0u, 0x2326F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2326F8u;
label_2326f8:
    // 0x2326f8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2326fc:
    if (ctx->pc == 0x2326FCu) {
        ctx->pc = 0x2326FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326F8u;
        // 0x2326fc: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232700u;
        goto label_232700;
    }
    ctx->pc = 0x2326F8u;
    {
        const bool branch_taken_0x2326f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2326f8) {
            ctx->pc = 0x2326FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2326F8u;
            // 0x2326fc: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232720u;
            goto label_232720;
        }
    }
    ctx->pc = 0x232700u;
label_232700:
    // 0x232700: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232704:
    // 0x232704: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232708:
    if (ctx->pc == 0x232708u) {
        ctx->pc = 0x232708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232704u;
        // 0x232708: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23270Cu;
        goto label_23270c;
    }
    ctx->pc = 0x232704u;
    {
        const bool branch_taken_0x232704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232704) {
            ctx->pc = 0x232708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232704u;
            // 0x232708: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232720u;
            goto label_232720;
        }
    }
    ctx->pc = 0x23270Cu;
label_23270c:
    // 0x23270c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23270cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232710:
    // 0x232710: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232714:
    // 0x232714: 0x1e0f809  jalr        $t7
label_232718:
    if (ctx->pc == 0x232718u) {
        ctx->pc = 0x23271Cu;
        goto label_23271c;
    }
    ctx->pc = 0x232714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23271Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232714u, 0x23271Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23271Cu;
label_23271c:
    // 0x23271c: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x23271cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_232720:
    // 0x232720: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232724:
    // 0x232724: 0x1080ff6e  beqz        $a0, . + 4 + (-0x92 << 2)
label_232728:
    if (ctx->pc == 0x232728u) {
        ctx->pc = 0x232728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232724u;
        // 0x232728: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23272Cu;
        goto label_23272c;
    }
    ctx->pc = 0x232724u;
    {
        const bool branch_taken_0x232724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232724u;
        // 0x232728: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232724) {
            ctx->pc = 0x2324E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2324e0;
        }
    }
    ctx->pc = 0x23272Cu;
label_23272c:
    // 0x23272c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23272cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232730:
    // 0x232730: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232734:
    // 0x232734: 0x1e0f809  jalr        $t7
label_232738:
    if (ctx->pc == 0x232738u) {
        ctx->pc = 0x23273Cu;
        goto label_23273c;
    }
    ctx->pc = 0x232734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23273Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232734u, 0x23273Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23273Cu;
label_23273c:
    // 0x23273c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23273cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232740:
    // 0x232740: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232744:
    // 0x232744: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232748:
    // 0x232748: 0x40f809  jalr        $v0
label_23274c:
    if (ctx->pc == 0x23274Cu) {
        ctx->pc = 0x232750u;
        goto label_232750;
    }
    ctx->pc = 0x232748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232750u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232748u, 0x232750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232750u;
label_232750:
    // 0x232750: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_232754:
    if (ctx->pc == 0x232754u) {
        ctx->pc = 0x232754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232750u;
        // 0x232754: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232758u;
        goto label_232758;
    }
    ctx->pc = 0x232750u;
    {
        const bool branch_taken_0x232750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232750) {
            ctx->pc = 0x232754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232750u;
            // 0x232754: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232778u;
            goto label_232778;
        }
    }
    ctx->pc = 0x232758u;
label_232758:
    // 0x232758: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23275c:
    // 0x23275c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_232760:
    if (ctx->pc == 0x232760u) {
        ctx->pc = 0x232760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23275Cu;
        // 0x232760: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232764u;
        goto label_232764;
    }
    ctx->pc = 0x23275Cu;
    {
        const bool branch_taken_0x23275c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23275c) {
            ctx->pc = 0x232760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23275Cu;
            // 0x232760: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232778u;
            goto label_232778;
        }
    }
    ctx->pc = 0x232764u;
label_232764:
    // 0x232764: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232768:
    // 0x232768: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23276c:
    // 0x23276c: 0x1e0f809  jalr        $t7
label_232770:
    if (ctx->pc == 0x232770u) {
        ctx->pc = 0x232774u;
        goto label_232774;
    }
    ctx->pc = 0x23276Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232774u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23276Cu, 0x232774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232774u;
label_232774:
    // 0x232774: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x232774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_232778:
    // 0x232778: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
label_23277c:
    if (ctx->pc == 0x23277Cu) {
        ctx->pc = 0x23277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232778u;
        // 0x23277c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232780u;
        goto label_fallthrough_0x232778;
    }
    ctx->pc = 0x232778u;
    {
        const bool branch_taken_0x232778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232778u;
        // 0x23277c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232778) {
            ctx->pc = 0x2324E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2324e0;
        }
    }
label_fallthrough_0x232778:
    ctx->pc = 0x232780u;
}
