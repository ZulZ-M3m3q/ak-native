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

// Function: sub_00254080
// Address: 0x254080 - 0x254ce0
void sub_00254080_0x254080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254080_0x254080");
#endif

    switch (ctx->pc) {
        case 0x254080u: goto label_254080;
        case 0x254084u: goto label_254084;
        case 0x254088u: goto label_254088;
        case 0x25408cu: goto label_25408c;
        case 0x254090u: goto label_254090;
        case 0x254094u: goto label_254094;
        case 0x254098u: goto label_254098;
        case 0x25409cu: goto label_25409c;
        case 0x2540a0u: goto label_2540a0;
        case 0x2540a4u: goto label_2540a4;
        case 0x2540a8u: goto label_2540a8;
        case 0x2540acu: goto label_2540ac;
        case 0x2540b0u: goto label_2540b0;
        case 0x2540b4u: goto label_2540b4;
        case 0x2540b8u: goto label_2540b8;
        case 0x2540bcu: goto label_2540bc;
        case 0x2540c0u: goto label_2540c0;
        case 0x2540c4u: goto label_2540c4;
        case 0x2540c8u: goto label_2540c8;
        case 0x2540ccu: goto label_2540cc;
        case 0x2540d0u: goto label_2540d0;
        case 0x2540d4u: goto label_2540d4;
        case 0x2540d8u: goto label_2540d8;
        case 0x2540dcu: goto label_2540dc;
        case 0x2540e0u: goto label_2540e0;
        case 0x2540e4u: goto label_2540e4;
        case 0x2540e8u: goto label_2540e8;
        case 0x2540ecu: goto label_2540ec;
        case 0x2540f0u: goto label_2540f0;
        case 0x2540f4u: goto label_2540f4;
        case 0x2540f8u: goto label_2540f8;
        case 0x2540fcu: goto label_2540fc;
        case 0x254100u: goto label_254100;
        case 0x254104u: goto label_254104;
        case 0x254108u: goto label_254108;
        case 0x25410cu: goto label_25410c;
        case 0x254110u: goto label_254110;
        case 0x254114u: goto label_254114;
        case 0x254118u: goto label_254118;
        case 0x25411cu: goto label_25411c;
        case 0x254120u: goto label_254120;
        case 0x254124u: goto label_254124;
        case 0x254128u: goto label_254128;
        case 0x25412cu: goto label_25412c;
        case 0x254130u: goto label_254130;
        case 0x254134u: goto label_254134;
        case 0x254138u: goto label_254138;
        case 0x25413cu: goto label_25413c;
        case 0x254140u: goto label_254140;
        case 0x254144u: goto label_254144;
        case 0x254148u: goto label_254148;
        case 0x25414cu: goto label_25414c;
        case 0x254150u: goto label_254150;
        case 0x254154u: goto label_254154;
        case 0x254158u: goto label_254158;
        case 0x25415cu: goto label_25415c;
        case 0x254160u: goto label_254160;
        case 0x254164u: goto label_254164;
        case 0x254168u: goto label_254168;
        case 0x25416cu: goto label_25416c;
        case 0x254170u: goto label_254170;
        case 0x254174u: goto label_254174;
        case 0x254178u: goto label_254178;
        case 0x25417cu: goto label_25417c;
        case 0x254180u: goto label_254180;
        case 0x254184u: goto label_254184;
        case 0x254188u: goto label_254188;
        case 0x25418cu: goto label_25418c;
        case 0x254190u: goto label_254190;
        case 0x254194u: goto label_254194;
        case 0x254198u: goto label_254198;
        case 0x25419cu: goto label_25419c;
        case 0x2541a0u: goto label_2541a0;
        case 0x2541a4u: goto label_2541a4;
        case 0x2541a8u: goto label_2541a8;
        case 0x2541acu: goto label_2541ac;
        case 0x2541b0u: goto label_2541b0;
        case 0x2541b4u: goto label_2541b4;
        case 0x2541b8u: goto label_2541b8;
        case 0x2541bcu: goto label_2541bc;
        case 0x2541c0u: goto label_2541c0;
        case 0x2541c4u: goto label_2541c4;
        case 0x2541c8u: goto label_2541c8;
        case 0x2541ccu: goto label_2541cc;
        case 0x2541d0u: goto label_2541d0;
        case 0x2541d4u: goto label_2541d4;
        case 0x2541d8u: goto label_2541d8;
        case 0x2541dcu: goto label_2541dc;
        case 0x2541e0u: goto label_2541e0;
        case 0x2541e4u: goto label_2541e4;
        case 0x2541e8u: goto label_2541e8;
        case 0x2541ecu: goto label_2541ec;
        case 0x2541f0u: goto label_2541f0;
        case 0x2541f4u: goto label_2541f4;
        case 0x2541f8u: goto label_2541f8;
        case 0x2541fcu: goto label_2541fc;
        case 0x254200u: goto label_254200;
        case 0x254204u: goto label_254204;
        case 0x254208u: goto label_254208;
        case 0x25420cu: goto label_25420c;
        case 0x254210u: goto label_254210;
        case 0x254214u: goto label_254214;
        case 0x254218u: goto label_254218;
        case 0x25421cu: goto label_25421c;
        case 0x254220u: goto label_254220;
        case 0x254224u: goto label_254224;
        case 0x254228u: goto label_254228;
        case 0x25422cu: goto label_25422c;
        case 0x254230u: goto label_254230;
        case 0x254234u: goto label_254234;
        case 0x254238u: goto label_254238;
        case 0x25423cu: goto label_25423c;
        case 0x254240u: goto label_254240;
        case 0x254244u: goto label_254244;
        case 0x254248u: goto label_254248;
        case 0x25424cu: goto label_25424c;
        case 0x254250u: goto label_254250;
        case 0x254254u: goto label_254254;
        case 0x254258u: goto label_254258;
        case 0x25425cu: goto label_25425c;
        case 0x254260u: goto label_254260;
        case 0x254264u: goto label_254264;
        case 0x254268u: goto label_254268;
        case 0x25426cu: goto label_25426c;
        case 0x254270u: goto label_254270;
        case 0x254274u: goto label_254274;
        case 0x254278u: goto label_254278;
        case 0x25427cu: goto label_25427c;
        case 0x254280u: goto label_254280;
        case 0x254284u: goto label_254284;
        case 0x254288u: goto label_254288;
        case 0x25428cu: goto label_25428c;
        case 0x254290u: goto label_254290;
        case 0x254294u: goto label_254294;
        case 0x254298u: goto label_254298;
        case 0x25429cu: goto label_25429c;
        case 0x2542a0u: goto label_2542a0;
        case 0x2542a4u: goto label_2542a4;
        case 0x2542a8u: goto label_2542a8;
        case 0x2542acu: goto label_2542ac;
        case 0x2542b0u: goto label_2542b0;
        case 0x2542b4u: goto label_2542b4;
        case 0x2542b8u: goto label_2542b8;
        case 0x2542bcu: goto label_2542bc;
        case 0x2542c0u: goto label_2542c0;
        case 0x2542c4u: goto label_2542c4;
        case 0x2542c8u: goto label_2542c8;
        case 0x2542ccu: goto label_2542cc;
        case 0x2542d0u: goto label_2542d0;
        case 0x2542d4u: goto label_2542d4;
        case 0x2542d8u: goto label_2542d8;
        case 0x2542dcu: goto label_2542dc;
        case 0x2542e0u: goto label_2542e0;
        case 0x2542e4u: goto label_2542e4;
        case 0x2542e8u: goto label_2542e8;
        case 0x2542ecu: goto label_2542ec;
        case 0x2542f0u: goto label_2542f0;
        case 0x2542f4u: goto label_2542f4;
        case 0x2542f8u: goto label_2542f8;
        case 0x2542fcu: goto label_2542fc;
        case 0x254300u: goto label_254300;
        case 0x254304u: goto label_254304;
        case 0x254308u: goto label_254308;
        case 0x25430cu: goto label_25430c;
        case 0x254310u: goto label_254310;
        case 0x254314u: goto label_254314;
        case 0x254318u: goto label_254318;
        case 0x25431cu: goto label_25431c;
        case 0x254320u: goto label_254320;
        case 0x254324u: goto label_254324;
        case 0x254328u: goto label_254328;
        case 0x25432cu: goto label_25432c;
        case 0x254330u: goto label_254330;
        case 0x254334u: goto label_254334;
        case 0x254338u: goto label_254338;
        case 0x25433cu: goto label_25433c;
        case 0x254340u: goto label_254340;
        case 0x254344u: goto label_254344;
        case 0x254348u: goto label_254348;
        case 0x25434cu: goto label_25434c;
        case 0x254350u: goto label_254350;
        case 0x254354u: goto label_254354;
        case 0x254358u: goto label_254358;
        case 0x25435cu: goto label_25435c;
        case 0x254360u: goto label_254360;
        case 0x254364u: goto label_254364;
        case 0x254368u: goto label_254368;
        case 0x25436cu: goto label_25436c;
        case 0x254370u: goto label_254370;
        case 0x254374u: goto label_254374;
        case 0x254378u: goto label_254378;
        case 0x25437cu: goto label_25437c;
        case 0x254380u: goto label_254380;
        case 0x254384u: goto label_254384;
        case 0x254388u: goto label_254388;
        case 0x25438cu: goto label_25438c;
        case 0x254390u: goto label_254390;
        case 0x254394u: goto label_254394;
        case 0x254398u: goto label_254398;
        case 0x25439cu: goto label_25439c;
        case 0x2543a0u: goto label_2543a0;
        case 0x2543a4u: goto label_2543a4;
        case 0x2543a8u: goto label_2543a8;
        case 0x2543acu: goto label_2543ac;
        case 0x2543b0u: goto label_2543b0;
        case 0x2543b4u: goto label_2543b4;
        case 0x2543b8u: goto label_2543b8;
        case 0x2543bcu: goto label_2543bc;
        case 0x2543c0u: goto label_2543c0;
        case 0x2543c4u: goto label_2543c4;
        case 0x2543c8u: goto label_2543c8;
        case 0x2543ccu: goto label_2543cc;
        case 0x2543d0u: goto label_2543d0;
        case 0x2543d4u: goto label_2543d4;
        case 0x2543d8u: goto label_2543d8;
        case 0x2543dcu: goto label_2543dc;
        case 0x2543e0u: goto label_2543e0;
        case 0x2543e4u: goto label_2543e4;
        case 0x2543e8u: goto label_2543e8;
        case 0x2543ecu: goto label_2543ec;
        case 0x2543f0u: goto label_2543f0;
        case 0x2543f4u: goto label_2543f4;
        case 0x2543f8u: goto label_2543f8;
        case 0x2543fcu: goto label_2543fc;
        case 0x254400u: goto label_254400;
        case 0x254404u: goto label_254404;
        case 0x254408u: goto label_254408;
        case 0x25440cu: goto label_25440c;
        case 0x254410u: goto label_254410;
        case 0x254414u: goto label_254414;
        case 0x254418u: goto label_254418;
        case 0x25441cu: goto label_25441c;
        case 0x254420u: goto label_254420;
        case 0x254424u: goto label_254424;
        case 0x254428u: goto label_254428;
        case 0x25442cu: goto label_25442c;
        case 0x254430u: goto label_254430;
        case 0x254434u: goto label_254434;
        case 0x254438u: goto label_254438;
        case 0x25443cu: goto label_25443c;
        case 0x254440u: goto label_254440;
        case 0x254444u: goto label_254444;
        case 0x254448u: goto label_254448;
        case 0x25444cu: goto label_25444c;
        case 0x254450u: goto label_254450;
        case 0x254454u: goto label_254454;
        case 0x254458u: goto label_254458;
        case 0x25445cu: goto label_25445c;
        case 0x254460u: goto label_254460;
        case 0x254464u: goto label_254464;
        case 0x254468u: goto label_254468;
        case 0x25446cu: goto label_25446c;
        case 0x254470u: goto label_254470;
        case 0x254474u: goto label_254474;
        case 0x254478u: goto label_254478;
        case 0x25447cu: goto label_25447c;
        case 0x254480u: goto label_254480;
        case 0x254484u: goto label_254484;
        case 0x254488u: goto label_254488;
        case 0x25448cu: goto label_25448c;
        case 0x254490u: goto label_254490;
        case 0x254494u: goto label_254494;
        case 0x254498u: goto label_254498;
        case 0x25449cu: goto label_25449c;
        case 0x2544a0u: goto label_2544a0;
        case 0x2544a4u: goto label_2544a4;
        case 0x2544a8u: goto label_2544a8;
        case 0x2544acu: goto label_2544ac;
        case 0x2544b0u: goto label_2544b0;
        case 0x2544b4u: goto label_2544b4;
        case 0x2544b8u: goto label_2544b8;
        case 0x2544bcu: goto label_2544bc;
        case 0x2544c0u: goto label_2544c0;
        case 0x2544c4u: goto label_2544c4;
        case 0x2544c8u: goto label_2544c8;
        case 0x2544ccu: goto label_2544cc;
        case 0x2544d0u: goto label_2544d0;
        case 0x2544d4u: goto label_2544d4;
        case 0x2544d8u: goto label_2544d8;
        case 0x2544dcu: goto label_2544dc;
        case 0x2544e0u: goto label_2544e0;
        case 0x2544e4u: goto label_2544e4;
        case 0x2544e8u: goto label_2544e8;
        case 0x2544ecu: goto label_2544ec;
        case 0x2544f0u: goto label_2544f0;
        case 0x2544f4u: goto label_2544f4;
        case 0x2544f8u: goto label_2544f8;
        case 0x2544fcu: goto label_2544fc;
        case 0x254500u: goto label_254500;
        case 0x254504u: goto label_254504;
        case 0x254508u: goto label_254508;
        case 0x25450cu: goto label_25450c;
        case 0x254510u: goto label_254510;
        case 0x254514u: goto label_254514;
        case 0x254518u: goto label_254518;
        case 0x25451cu: goto label_25451c;
        case 0x254520u: goto label_254520;
        case 0x254524u: goto label_254524;
        case 0x254528u: goto label_254528;
        case 0x25452cu: goto label_25452c;
        case 0x254530u: goto label_254530;
        case 0x254534u: goto label_254534;
        case 0x254538u: goto label_254538;
        case 0x25453cu: goto label_25453c;
        case 0x254540u: goto label_254540;
        case 0x254544u: goto label_254544;
        case 0x254548u: goto label_254548;
        case 0x25454cu: goto label_25454c;
        case 0x254550u: goto label_254550;
        case 0x254554u: goto label_254554;
        case 0x254558u: goto label_254558;
        case 0x25455cu: goto label_25455c;
        case 0x254560u: goto label_254560;
        case 0x254564u: goto label_254564;
        case 0x254568u: goto label_254568;
        case 0x25456cu: goto label_25456c;
        case 0x254570u: goto label_254570;
        case 0x254574u: goto label_254574;
        case 0x254578u: goto label_254578;
        case 0x25457cu: goto label_25457c;
        case 0x254580u: goto label_254580;
        case 0x254584u: goto label_254584;
        case 0x254588u: goto label_254588;
        case 0x25458cu: goto label_25458c;
        case 0x254590u: goto label_254590;
        case 0x254594u: goto label_254594;
        case 0x254598u: goto label_254598;
        case 0x25459cu: goto label_25459c;
        case 0x2545a0u: goto label_2545a0;
        case 0x2545a4u: goto label_2545a4;
        case 0x2545a8u: goto label_2545a8;
        case 0x2545acu: goto label_2545ac;
        case 0x2545b0u: goto label_2545b0;
        case 0x2545b4u: goto label_2545b4;
        case 0x2545b8u: goto label_2545b8;
        case 0x2545bcu: goto label_2545bc;
        case 0x2545c0u: goto label_2545c0;
        case 0x2545c4u: goto label_2545c4;
        case 0x2545c8u: goto label_2545c8;
        case 0x2545ccu: goto label_2545cc;
        case 0x2545d0u: goto label_2545d0;
        case 0x2545d4u: goto label_2545d4;
        case 0x2545d8u: goto label_2545d8;
        case 0x2545dcu: goto label_2545dc;
        case 0x2545e0u: goto label_2545e0;
        case 0x2545e4u: goto label_2545e4;
        case 0x2545e8u: goto label_2545e8;
        case 0x2545ecu: goto label_2545ec;
        case 0x2545f0u: goto label_2545f0;
        case 0x2545f4u: goto label_2545f4;
        case 0x2545f8u: goto label_2545f8;
        case 0x2545fcu: goto label_2545fc;
        case 0x254600u: goto label_254600;
        case 0x254604u: goto label_254604;
        case 0x254608u: goto label_254608;
        case 0x25460cu: goto label_25460c;
        case 0x254610u: goto label_254610;
        case 0x254614u: goto label_254614;
        case 0x254618u: goto label_254618;
        case 0x25461cu: goto label_25461c;
        case 0x254620u: goto label_254620;
        case 0x254624u: goto label_254624;
        case 0x254628u: goto label_254628;
        case 0x25462cu: goto label_25462c;
        case 0x254630u: goto label_254630;
        case 0x254634u: goto label_254634;
        case 0x254638u: goto label_254638;
        case 0x25463cu: goto label_25463c;
        case 0x254640u: goto label_254640;
        case 0x254644u: goto label_254644;
        case 0x254648u: goto label_254648;
        case 0x25464cu: goto label_25464c;
        case 0x254650u: goto label_254650;
        case 0x254654u: goto label_254654;
        case 0x254658u: goto label_254658;
        case 0x25465cu: goto label_25465c;
        case 0x254660u: goto label_254660;
        case 0x254664u: goto label_254664;
        case 0x254668u: goto label_254668;
        case 0x25466cu: goto label_25466c;
        case 0x254670u: goto label_254670;
        case 0x254674u: goto label_254674;
        case 0x254678u: goto label_254678;
        case 0x25467cu: goto label_25467c;
        case 0x254680u: goto label_254680;
        case 0x254684u: goto label_254684;
        case 0x254688u: goto label_254688;
        case 0x25468cu: goto label_25468c;
        case 0x254690u: goto label_254690;
        case 0x254694u: goto label_254694;
        case 0x254698u: goto label_254698;
        case 0x25469cu: goto label_25469c;
        case 0x2546a0u: goto label_2546a0;
        case 0x2546a4u: goto label_2546a4;
        case 0x2546a8u: goto label_2546a8;
        case 0x2546acu: goto label_2546ac;
        case 0x2546b0u: goto label_2546b0;
        case 0x2546b4u: goto label_2546b4;
        case 0x2546b8u: goto label_2546b8;
        case 0x2546bcu: goto label_2546bc;
        case 0x2546c0u: goto label_2546c0;
        case 0x2546c4u: goto label_2546c4;
        case 0x2546c8u: goto label_2546c8;
        case 0x2546ccu: goto label_2546cc;
        case 0x2546d0u: goto label_2546d0;
        case 0x2546d4u: goto label_2546d4;
        case 0x2546d8u: goto label_2546d8;
        case 0x2546dcu: goto label_2546dc;
        case 0x2546e0u: goto label_2546e0;
        case 0x2546e4u: goto label_2546e4;
        case 0x2546e8u: goto label_2546e8;
        case 0x2546ecu: goto label_2546ec;
        case 0x2546f0u: goto label_2546f0;
        case 0x2546f4u: goto label_2546f4;
        case 0x2546f8u: goto label_2546f8;
        case 0x2546fcu: goto label_2546fc;
        case 0x254700u: goto label_254700;
        case 0x254704u: goto label_254704;
        case 0x254708u: goto label_254708;
        case 0x25470cu: goto label_25470c;
        case 0x254710u: goto label_254710;
        case 0x254714u: goto label_254714;
        case 0x254718u: goto label_254718;
        case 0x25471cu: goto label_25471c;
        case 0x254720u: goto label_254720;
        case 0x254724u: goto label_254724;
        case 0x254728u: goto label_254728;
        case 0x25472cu: goto label_25472c;
        case 0x254730u: goto label_254730;
        case 0x254734u: goto label_254734;
        case 0x254738u: goto label_254738;
        case 0x25473cu: goto label_25473c;
        case 0x254740u: goto label_254740;
        case 0x254744u: goto label_254744;
        case 0x254748u: goto label_254748;
        case 0x25474cu: goto label_25474c;
        case 0x254750u: goto label_254750;
        case 0x254754u: goto label_254754;
        case 0x254758u: goto label_254758;
        case 0x25475cu: goto label_25475c;
        case 0x254760u: goto label_254760;
        case 0x254764u: goto label_254764;
        case 0x254768u: goto label_254768;
        case 0x25476cu: goto label_25476c;
        case 0x254770u: goto label_254770;
        case 0x254774u: goto label_254774;
        case 0x254778u: goto label_254778;
        case 0x25477cu: goto label_25477c;
        case 0x254780u: goto label_254780;
        case 0x254784u: goto label_254784;
        case 0x254788u: goto label_254788;
        case 0x25478cu: goto label_25478c;
        case 0x254790u: goto label_254790;
        case 0x254794u: goto label_254794;
        case 0x254798u: goto label_254798;
        case 0x25479cu: goto label_25479c;
        case 0x2547a0u: goto label_2547a0;
        case 0x2547a4u: goto label_2547a4;
        case 0x2547a8u: goto label_2547a8;
        case 0x2547acu: goto label_2547ac;
        case 0x2547b0u: goto label_2547b0;
        case 0x2547b4u: goto label_2547b4;
        case 0x2547b8u: goto label_2547b8;
        case 0x2547bcu: goto label_2547bc;
        case 0x2547c0u: goto label_2547c0;
        case 0x2547c4u: goto label_2547c4;
        case 0x2547c8u: goto label_2547c8;
        case 0x2547ccu: goto label_2547cc;
        case 0x2547d0u: goto label_2547d0;
        case 0x2547d4u: goto label_2547d4;
        case 0x2547d8u: goto label_2547d8;
        case 0x2547dcu: goto label_2547dc;
        case 0x2547e0u: goto label_2547e0;
        case 0x2547e4u: goto label_2547e4;
        case 0x2547e8u: goto label_2547e8;
        case 0x2547ecu: goto label_2547ec;
        case 0x2547f0u: goto label_2547f0;
        case 0x2547f4u: goto label_2547f4;
        case 0x2547f8u: goto label_2547f8;
        case 0x2547fcu: goto label_2547fc;
        case 0x254800u: goto label_254800;
        case 0x254804u: goto label_254804;
        case 0x254808u: goto label_254808;
        case 0x25480cu: goto label_25480c;
        case 0x254810u: goto label_254810;
        case 0x254814u: goto label_254814;
        case 0x254818u: goto label_254818;
        case 0x25481cu: goto label_25481c;
        case 0x254820u: goto label_254820;
        case 0x254824u: goto label_254824;
        case 0x254828u: goto label_254828;
        case 0x25482cu: goto label_25482c;
        case 0x254830u: goto label_254830;
        case 0x254834u: goto label_254834;
        case 0x254838u: goto label_254838;
        case 0x25483cu: goto label_25483c;
        case 0x254840u: goto label_254840;
        case 0x254844u: goto label_254844;
        case 0x254848u: goto label_254848;
        case 0x25484cu: goto label_25484c;
        case 0x254850u: goto label_254850;
        case 0x254854u: goto label_254854;
        case 0x254858u: goto label_254858;
        case 0x25485cu: goto label_25485c;
        case 0x254860u: goto label_254860;
        case 0x254864u: goto label_254864;
        case 0x254868u: goto label_254868;
        case 0x25486cu: goto label_25486c;
        case 0x254870u: goto label_254870;
        case 0x254874u: goto label_254874;
        case 0x254878u: goto label_254878;
        case 0x25487cu: goto label_25487c;
        case 0x254880u: goto label_254880;
        case 0x254884u: goto label_254884;
        case 0x254888u: goto label_254888;
        case 0x25488cu: goto label_25488c;
        case 0x254890u: goto label_254890;
        case 0x254894u: goto label_254894;
        case 0x254898u: goto label_254898;
        case 0x25489cu: goto label_25489c;
        case 0x2548a0u: goto label_2548a0;
        case 0x2548a4u: goto label_2548a4;
        case 0x2548a8u: goto label_2548a8;
        case 0x2548acu: goto label_2548ac;
        case 0x2548b0u: goto label_2548b0;
        case 0x2548b4u: goto label_2548b4;
        case 0x2548b8u: goto label_2548b8;
        case 0x2548bcu: goto label_2548bc;
        case 0x2548c0u: goto label_2548c0;
        case 0x2548c4u: goto label_2548c4;
        case 0x2548c8u: goto label_2548c8;
        case 0x2548ccu: goto label_2548cc;
        case 0x2548d0u: goto label_2548d0;
        case 0x2548d4u: goto label_2548d4;
        case 0x2548d8u: goto label_2548d8;
        case 0x2548dcu: goto label_2548dc;
        case 0x2548e0u: goto label_2548e0;
        case 0x2548e4u: goto label_2548e4;
        case 0x2548e8u: goto label_2548e8;
        case 0x2548ecu: goto label_2548ec;
        case 0x2548f0u: goto label_2548f0;
        case 0x2548f4u: goto label_2548f4;
        case 0x2548f8u: goto label_2548f8;
        case 0x2548fcu: goto label_2548fc;
        case 0x254900u: goto label_254900;
        case 0x254904u: goto label_254904;
        case 0x254908u: goto label_254908;
        case 0x25490cu: goto label_25490c;
        case 0x254910u: goto label_254910;
        case 0x254914u: goto label_254914;
        case 0x254918u: goto label_254918;
        case 0x25491cu: goto label_25491c;
        case 0x254920u: goto label_254920;
        case 0x254924u: goto label_254924;
        case 0x254928u: goto label_254928;
        case 0x25492cu: goto label_25492c;
        case 0x254930u: goto label_254930;
        case 0x254934u: goto label_254934;
        case 0x254938u: goto label_254938;
        case 0x25493cu: goto label_25493c;
        case 0x254940u: goto label_254940;
        case 0x254944u: goto label_254944;
        case 0x254948u: goto label_254948;
        case 0x25494cu: goto label_25494c;
        case 0x254950u: goto label_254950;
        case 0x254954u: goto label_254954;
        case 0x254958u: goto label_254958;
        case 0x25495cu: goto label_25495c;
        case 0x254960u: goto label_254960;
        case 0x254964u: goto label_254964;
        case 0x254968u: goto label_254968;
        case 0x25496cu: goto label_25496c;
        case 0x254970u: goto label_254970;
        case 0x254974u: goto label_254974;
        case 0x254978u: goto label_254978;
        case 0x25497cu: goto label_25497c;
        case 0x254980u: goto label_254980;
        case 0x254984u: goto label_254984;
        case 0x254988u: goto label_254988;
        case 0x25498cu: goto label_25498c;
        case 0x254990u: goto label_254990;
        case 0x254994u: goto label_254994;
        case 0x254998u: goto label_254998;
        case 0x25499cu: goto label_25499c;
        case 0x2549a0u: goto label_2549a0;
        case 0x2549a4u: goto label_2549a4;
        case 0x2549a8u: goto label_2549a8;
        case 0x2549acu: goto label_2549ac;
        case 0x2549b0u: goto label_2549b0;
        case 0x2549b4u: goto label_2549b4;
        case 0x2549b8u: goto label_2549b8;
        case 0x2549bcu: goto label_2549bc;
        case 0x2549c0u: goto label_2549c0;
        case 0x2549c4u: goto label_2549c4;
        case 0x2549c8u: goto label_2549c8;
        case 0x2549ccu: goto label_2549cc;
        case 0x2549d0u: goto label_2549d0;
        case 0x2549d4u: goto label_2549d4;
        case 0x2549d8u: goto label_2549d8;
        case 0x2549dcu: goto label_2549dc;
        case 0x2549e0u: goto label_2549e0;
        case 0x2549e4u: goto label_2549e4;
        case 0x2549e8u: goto label_2549e8;
        case 0x2549ecu: goto label_2549ec;
        case 0x2549f0u: goto label_2549f0;
        case 0x2549f4u: goto label_2549f4;
        case 0x2549f8u: goto label_2549f8;
        case 0x2549fcu: goto label_2549fc;
        case 0x254a00u: goto label_254a00;
        case 0x254a04u: goto label_254a04;
        case 0x254a08u: goto label_254a08;
        case 0x254a0cu: goto label_254a0c;
        case 0x254a10u: goto label_254a10;
        case 0x254a14u: goto label_254a14;
        case 0x254a18u: goto label_254a18;
        case 0x254a1cu: goto label_254a1c;
        case 0x254a20u: goto label_254a20;
        case 0x254a24u: goto label_254a24;
        case 0x254a28u: goto label_254a28;
        case 0x254a2cu: goto label_254a2c;
        case 0x254a30u: goto label_254a30;
        case 0x254a34u: goto label_254a34;
        case 0x254a38u: goto label_254a38;
        case 0x254a3cu: goto label_254a3c;
        case 0x254a40u: goto label_254a40;
        case 0x254a44u: goto label_254a44;
        case 0x254a48u: goto label_254a48;
        case 0x254a4cu: goto label_254a4c;
        case 0x254a50u: goto label_254a50;
        case 0x254a54u: goto label_254a54;
        case 0x254a58u: goto label_254a58;
        case 0x254a5cu: goto label_254a5c;
        case 0x254a60u: goto label_254a60;
        case 0x254a64u: goto label_254a64;
        case 0x254a68u: goto label_254a68;
        case 0x254a6cu: goto label_254a6c;
        case 0x254a70u: goto label_254a70;
        case 0x254a74u: goto label_254a74;
        case 0x254a78u: goto label_254a78;
        case 0x254a7cu: goto label_254a7c;
        case 0x254a80u: goto label_254a80;
        case 0x254a84u: goto label_254a84;
        case 0x254a88u: goto label_254a88;
        case 0x254a8cu: goto label_254a8c;
        case 0x254a90u: goto label_254a90;
        case 0x254a94u: goto label_254a94;
        case 0x254a98u: goto label_254a98;
        case 0x254a9cu: goto label_254a9c;
        case 0x254aa0u: goto label_254aa0;
        case 0x254aa4u: goto label_254aa4;
        case 0x254aa8u: goto label_254aa8;
        case 0x254aacu: goto label_254aac;
        case 0x254ab0u: goto label_254ab0;
        case 0x254ab4u: goto label_254ab4;
        case 0x254ab8u: goto label_254ab8;
        case 0x254abcu: goto label_254abc;
        case 0x254ac0u: goto label_254ac0;
        case 0x254ac4u: goto label_254ac4;
        case 0x254ac8u: goto label_254ac8;
        case 0x254accu: goto label_254acc;
        case 0x254ad0u: goto label_254ad0;
        case 0x254ad4u: goto label_254ad4;
        case 0x254ad8u: goto label_254ad8;
        case 0x254adcu: goto label_254adc;
        case 0x254ae0u: goto label_254ae0;
        case 0x254ae4u: goto label_254ae4;
        case 0x254ae8u: goto label_254ae8;
        case 0x254aecu: goto label_254aec;
        case 0x254af0u: goto label_254af0;
        case 0x254af4u: goto label_254af4;
        case 0x254af8u: goto label_254af8;
        case 0x254afcu: goto label_254afc;
        case 0x254b00u: goto label_254b00;
        case 0x254b04u: goto label_254b04;
        case 0x254b08u: goto label_254b08;
        case 0x254b0cu: goto label_254b0c;
        case 0x254b10u: goto label_254b10;
        case 0x254b14u: goto label_254b14;
        case 0x254b18u: goto label_254b18;
        case 0x254b1cu: goto label_254b1c;
        case 0x254b20u: goto label_254b20;
        case 0x254b24u: goto label_254b24;
        case 0x254b28u: goto label_254b28;
        case 0x254b2cu: goto label_254b2c;
        case 0x254b30u: goto label_254b30;
        case 0x254b34u: goto label_254b34;
        case 0x254b38u: goto label_254b38;
        case 0x254b3cu: goto label_254b3c;
        case 0x254b40u: goto label_254b40;
        case 0x254b44u: goto label_254b44;
        case 0x254b48u: goto label_254b48;
        case 0x254b4cu: goto label_254b4c;
        case 0x254b50u: goto label_254b50;
        case 0x254b54u: goto label_254b54;
        case 0x254b58u: goto label_254b58;
        case 0x254b5cu: goto label_254b5c;
        case 0x254b60u: goto label_254b60;
        case 0x254b64u: goto label_254b64;
        case 0x254b68u: goto label_254b68;
        case 0x254b6cu: goto label_254b6c;
        case 0x254b70u: goto label_254b70;
        case 0x254b74u: goto label_254b74;
        case 0x254b78u: goto label_254b78;
        case 0x254b7cu: goto label_254b7c;
        case 0x254b80u: goto label_254b80;
        case 0x254b84u: goto label_254b84;
        case 0x254b88u: goto label_254b88;
        case 0x254b8cu: goto label_254b8c;
        case 0x254b90u: goto label_254b90;
        case 0x254b94u: goto label_254b94;
        case 0x254b98u: goto label_254b98;
        case 0x254b9cu: goto label_254b9c;
        case 0x254ba0u: goto label_254ba0;
        case 0x254ba4u: goto label_254ba4;
        case 0x254ba8u: goto label_254ba8;
        case 0x254bacu: goto label_254bac;
        case 0x254bb0u: goto label_254bb0;
        case 0x254bb4u: goto label_254bb4;
        case 0x254bb8u: goto label_254bb8;
        case 0x254bbcu: goto label_254bbc;
        case 0x254bc0u: goto label_254bc0;
        case 0x254bc4u: goto label_254bc4;
        case 0x254bc8u: goto label_254bc8;
        case 0x254bccu: goto label_254bcc;
        case 0x254bd0u: goto label_254bd0;
        case 0x254bd4u: goto label_254bd4;
        case 0x254bd8u: goto label_254bd8;
        case 0x254bdcu: goto label_254bdc;
        case 0x254be0u: goto label_254be0;
        case 0x254be4u: goto label_254be4;
        case 0x254be8u: goto label_254be8;
        case 0x254becu: goto label_254bec;
        case 0x254bf0u: goto label_254bf0;
        case 0x254bf4u: goto label_254bf4;
        case 0x254bf8u: goto label_254bf8;
        case 0x254bfcu: goto label_254bfc;
        case 0x254c00u: goto label_254c00;
        case 0x254c04u: goto label_254c04;
        case 0x254c08u: goto label_254c08;
        case 0x254c0cu: goto label_254c0c;
        case 0x254c10u: goto label_254c10;
        case 0x254c14u: goto label_254c14;
        case 0x254c18u: goto label_254c18;
        case 0x254c1cu: goto label_254c1c;
        case 0x254c20u: goto label_254c20;
        case 0x254c24u: goto label_254c24;
        case 0x254c28u: goto label_254c28;
        case 0x254c2cu: goto label_254c2c;
        case 0x254c30u: goto label_254c30;
        case 0x254c34u: goto label_254c34;
        case 0x254c38u: goto label_254c38;
        case 0x254c3cu: goto label_254c3c;
        case 0x254c40u: goto label_254c40;
        case 0x254c44u: goto label_254c44;
        case 0x254c48u: goto label_254c48;
        case 0x254c4cu: goto label_254c4c;
        case 0x254c50u: goto label_254c50;
        case 0x254c54u: goto label_254c54;
        case 0x254c58u: goto label_254c58;
        case 0x254c5cu: goto label_254c5c;
        case 0x254c60u: goto label_254c60;
        case 0x254c64u: goto label_254c64;
        case 0x254c68u: goto label_254c68;
        case 0x254c6cu: goto label_254c6c;
        case 0x254c70u: goto label_254c70;
        case 0x254c74u: goto label_254c74;
        case 0x254c78u: goto label_254c78;
        case 0x254c7cu: goto label_254c7c;
        case 0x254c80u: goto label_254c80;
        case 0x254c84u: goto label_254c84;
        case 0x254c88u: goto label_254c88;
        case 0x254c8cu: goto label_254c8c;
        case 0x254c90u: goto label_254c90;
        case 0x254c94u: goto label_254c94;
        case 0x254c98u: goto label_254c98;
        case 0x254c9cu: goto label_254c9c;
        case 0x254ca0u: goto label_254ca0;
        case 0x254ca4u: goto label_254ca4;
        case 0x254ca8u: goto label_254ca8;
        case 0x254cacu: goto label_254cac;
        case 0x254cb0u: goto label_254cb0;
        case 0x254cb4u: goto label_254cb4;
        case 0x254cb8u: goto label_254cb8;
        case 0x254cbcu: goto label_254cbc;
        case 0x254cc0u: goto label_254cc0;
        case 0x254cc4u: goto label_254cc4;
        case 0x254cc8u: goto label_254cc8;
        case 0x254cccu: goto label_254ccc;
        case 0x254cd0u: goto label_254cd0;
        case 0x254cd4u: goto label_254cd4;
        case 0x254cd8u: goto label_254cd8;
        case 0x254cdcu: goto label_254cdc;
        default: break;
    }

    ctx->pc = 0x254080u;

label_254080:
    // 0x254080: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x254080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_254084:
    // 0x254084: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x254084u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
label_254088:
    // 0x254088: 0xffbe0150  sd          $fp, 0x150($sp)
    ctx->pc = 0x254088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 30));
label_25408c:
    // 0x25408c: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x25408cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
label_254090:
    // 0x254090: 0xffb50138  sd          $s5, 0x138($sp)
    ctx->pc = 0x254090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 21));
label_254094:
    // 0x254094: 0x250500a8  addiu       $a1, $t0, 0xA8
    ctx->pc = 0x254094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_254098:
    // 0x254098: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x254098u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25409c:
    // 0x25409c: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x25409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
label_2540a0:
    // 0x2540a0: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x2540a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
label_2540a4:
    // 0x2540a4: 0x27d50010  addiu       $s5, $fp, 0x10
    ctx->pc = 0x2540a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_2540a8:
    // 0x2540a8: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x2540a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
label_2540ac:
    // 0x2540ac: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x2540acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2540b0:
    // 0x2540b0: 0xafc400c0  sw          $a0, 0xC0($fp)
    ctx->pc = 0x2540b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 192), GPR_U32(ctx, 4));
label_2540b4:
    // 0x2540b4: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x2540b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_2540b8:
    // 0x2540b8: 0xffb60140  sd          $s6, 0x140($sp)
    ctx->pc = 0x2540b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 22));
label_2540bc:
    // 0x2540bc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2540bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2540c0:
    // 0x2540c0: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x2540c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
label_2540c4:
    // 0x2540c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2540c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2540c8:
    // 0x2540c8: 0xffb40130  sd          $s4, 0x130($sp)
    ctx->pc = 0x2540c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 20));
label_2540cc:
    // 0x2540cc: 0xffb70148  sd          $s7, 0x148($sp)
    ctx->pc = 0x2540ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 23));
label_2540d0:
    // 0x2540d0: 0xffbf0158  sd          $ra, 0x158($sp)
    ctx->pc = 0x2540d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 31));
label_2540d4:
    // 0x2540d4: 0xffc60000  sd          $a2, 0x0($fp)
    ctx->pc = 0x2540d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 6));
label_2540d8:
    // 0x2540d8: 0xc07b692  jal         func_1EDA48
label_2540dc:
    if (ctx->pc == 0x2540DCu) {
        ctx->pc = 0x2540DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540D8u;
        // 0x2540dc: 0xafc900c4  sw          $t1, 0xC4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 196), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2540E0u;
        goto label_2540e0;
    }
    ctx->pc = 0x2540D8u;
    SET_GPR_U32(ctx, 31, 0x2540E0u);
    ctx->pc = 0x2540DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2540D8u;
    // 0x2540dc: 0xafc900c4  sw          $t1, 0xC4($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 196), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x2540D8u, 0x2540E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2540E0u;
label_2540e0:
    // 0x2540e0: 0x8e760004  lw          $s6, 0x4($s3)
    ctx->pc = 0x2540e0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2540e4:
    // 0x2540e4: 0xc097460  jal         func_25D180
label_2540e8:
    if (ctx->pc == 0x2540E8u) {
        ctx->pc = 0x2540E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540E4u;
        // 0x2540e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2540ECu;
        goto label_2540ec;
    }
    ctx->pc = 0x2540E4u;
    SET_GPR_U32(ctx, 31, 0x2540ECu);
    ctx->pc = 0x2540E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2540E4u;
    // 0x2540e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D180u, 0x2540E4u, 0x2540ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2540ECu;
label_2540ec:
    // 0x2540ec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2540ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2540f0:
    // 0x2540f0: 0xc09747c  jal         func_25D1F0
label_2540f4:
    if (ctx->pc == 0x2540F4u) {
        ctx->pc = 0x2540F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540F0u;
        // 0x2540f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2540F8u;
        goto label_2540f8;
    }
    ctx->pc = 0x2540F0u;
    SET_GPR_U32(ctx, 31, 0x2540F8u);
    ctx->pc = 0x2540F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2540F0u;
    // 0x2540f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D1F0u, 0x2540F0u, 0x2540F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2540F8u;
label_2540f8:
    // 0x2540f8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2540f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2540fc:
    // 0x2540fc: 0xc07bb68  jal         func_1EEDA0
label_254100:
    if (ctx->pc == 0x254100u) {
        ctx->pc = 0x254100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540FCu;
        // 0x254100: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254104u;
        goto label_254104;
    }
    ctx->pc = 0x2540FCu;
    SET_GPR_U32(ctx, 31, 0x254104u);
    ctx->pc = 0x254100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2540FCu;
    // 0x254100: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x2540FCu, 0x254104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254104u;
label_254104:
    // 0x254104: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x254104u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_254108:
    // 0x254108: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x254108u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25410c:
    // 0x25410c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x25410cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
label_254110:
    // 0x254110: 0xafc200c8  sw          $v0, 0xC8($fp)
    ctx->pc = 0x254110u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 200), GPR_U32(ctx, 2));
label_254114:
    // 0x254114: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x254114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_254118:
    // 0x254118: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x254118u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_25411c:
    // 0x25411c: 0x8e2dfff4  lw          $t5, -0xC($s1)
    ctx->pc = 0x25411cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967284)));
label_254120:
    // 0x254120: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x254120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_254124:
    // 0x254124: 0xafcc0030  sw          $t4, 0x30($fp)
    ctx->pc = 0x254124u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 12));
label_254128:
    // 0x254128: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x254128u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_25412c:
    // 0x25412c: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x25412cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
label_254130:
    // 0x254130: 0x22d6821  addu        $t5, $s1, $t5
    ctx->pc = 0x254130u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 13)));
label_254134:
    // 0x254134: 0x8fcc00c8  lw          $t4, 0xC8($fp)
    ctx->pc = 0x254134u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_254138:
    // 0x254138: 0xafd100cc  sw          $s1, 0xCC($fp)
    ctx->pc = 0x254138u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 204), GPR_U32(ctx, 17));
label_25413c:
    // 0x25413c: 0xafcd00d0  sw          $t5, 0xD0($fp)
    ctx->pc = 0x25413cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 208), GPR_U32(ctx, 13));
label_254140:
    // 0x254140: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x254140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_254144:
    // 0x254144: 0x8fc400c8  lw          $a0, 0xC8($fp)
    ctx->pc = 0x254144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_254148:
    // 0x254148: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x254148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25414c:
    // 0x25414c: 0x40f809  jalr        $v0
label_254150:
    if (ctx->pc == 0x254150u) {
        ctx->pc = 0x254150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25414Cu;
        // 0x254150: 0x82300000  lb          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254154u;
        goto label_254154;
    }
    ctx->pc = 0x25414Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x254154u);
        ctx->pc = 0x254150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25414Cu;
        // 0x254150: 0x82300000  lb          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25414Cu, 0x254154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x254154u;
label_254154:
    // 0x254154: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x254154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_254158:
    // 0x254158: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x254158u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25415c:
    // 0x25415c: 0x1202021d  beq         $s0, $v0, . + 4 + (0x21D << 2)
label_254160:
    if (ctx->pc == 0x254160u) {
        ctx->pc = 0x254164u;
        goto label_254164;
    }
    ctx->pc = 0x25415Cu;
    {
        const bool branch_taken_0x25415c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x25415c) {
            ctx->pc = 0x2549D4u;
            goto label_2549d4;
        }
    }
    ctx->pc = 0x254164u;
label_254164:
    // 0x254164: 0x52400218  beql        $s2, $zero, . + 4 + (0x218 << 2)
label_254168:
    if (ctx->pc == 0x254168u) {
        ctx->pc = 0x254168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254164u;
        // 0x254168: 0x8eee0000  lw          $t6, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25416Cu;
        goto label_25416c;
    }
    ctx->pc = 0x254164u;
    {
        const bool branch_taken_0x254164 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x254164) {
            ctx->pc = 0x254168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254164u;
            // 0x254168: 0x8eee0000  lw          $t6, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2549C8u;
            goto label_2549c8;
        }
    }
    ctx->pc = 0x25416Cu;
label_25416c:
    // 0x25416c: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x25416cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_254170:
    // 0x254170: 0x27c40050  addiu       $a0, $fp, 0x50
    ctx->pc = 0x254170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
label_254174:
    // 0x254174: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x254174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_254178:
    // 0x254178: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x254178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_25417c:
    // 0x25417c: 0x1e0f809  jalr        $t7
label_254180:
    if (ctx->pc == 0x254180u) {
        ctx->pc = 0x254184u;
        goto label_254184;
    }
    ctx->pc = 0x25417Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x254184u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25417Cu, 0x254184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x254184u;
label_254184:
    // 0x254184: 0x8bcd0053  lwl         $t5, 0x53($fp)
    ctx->pc = 0x254184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 83); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
label_254188:
    // 0x254188: 0x9bcd0050  lwr         $t5, 0x50($fp)
    ctx->pc = 0x254188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 80); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
label_25418c:
    // 0x25418c: 0xabcd0023  swl         $t5, 0x23($fp)
    ctx->pc = 0x25418cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_254190:
    // 0x254190: 0xbbcd0020  swr         $t5, 0x20($fp)
    ctx->pc = 0x254190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_254194:
    // 0x254194: 0x12400206  beqz        $s2, . + 4 + (0x206 << 2)
label_254198:
    if (ctx->pc == 0x254198u) {
        ctx->pc = 0x254198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254194u;
        // 0x254198: 0x27d00030  addiu       $s0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25419Cu;
        goto label_25419c;
    }
    ctx->pc = 0x254194u;
    {
        const bool branch_taken_0x254194 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x254198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254194u;
        // 0x254198: 0x27d00030  addiu       $s0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254194) {
            ctx->pc = 0x2549B0u;
            goto label_2549b0;
        }
    }
    ctx->pc = 0x25419Cu;
label_25419c:
    // 0x25419c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25419cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2541a0:
    // 0x2541a0: 0xc094902  jal         func_252408
label_2541a4:
    if (ctx->pc == 0x2541A4u) {
        ctx->pc = 0x2541A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541A0u;
        // 0x2541a4: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2541A8u;
        goto label_2541a8;
    }
    ctx->pc = 0x2541A0u;
    SET_GPR_U32(ctx, 31, 0x2541A8u);
    ctx->pc = 0x2541A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2541A0u;
    // 0x2541a4: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252408u, 0x2541A0u, 0x2541A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2541A8u;
label_2541a8:
    // 0x2541a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2541a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2541ac:
    // 0x2541ac: 0xc093aa8  jal         func_24EAA0
label_2541b0:
    if (ctx->pc == 0x2541B0u) {
        ctx->pc = 0x2541B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541ACu;
        // 0x2541b0: 0x27c50060  addiu       $a1, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2541B4u;
        goto label_2541b4;
    }
    ctx->pc = 0x2541ACu;
    SET_GPR_U32(ctx, 31, 0x2541B4u);
    ctx->pc = 0x2541B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2541ACu;
    // 0x2541b0: 0x27c50060  addiu       $a1, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x2541ACu, 0x2541B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2541B4u;
label_2541b4:
    // 0x2541b4: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x2541b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_2541b8:
    // 0x2541b8: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x2541b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_2541bc:
    // 0x2541bc: 0xc093508  jal         func_24D420
label_2541c0:
    if (ctx->pc == 0x2541C0u) {
        ctx->pc = 0x2541C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541BCu;
        // 0x2541c0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2541C4u;
        goto label_2541c4;
    }
    ctx->pc = 0x2541BCu;
    SET_GPR_U32(ctx, 31, 0x2541C4u);
    ctx->pc = 0x2541C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2541BCu;
    // 0x2541c0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2541BCu, 0x2541C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2541C4u;
label_2541c4:
    // 0x2541c4: 0x8fce00d0  lw          $t6, 0xD0($fp)
    ctx->pc = 0x2541c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
label_2541c8:
    // 0x2541c8: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x2541c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_2541cc:
    // 0x2541cc: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_2541d0:
    if (ctx->pc == 0x2541D0u) {
        ctx->pc = 0x2541D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541CCu;
        // 0x2541d0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2541D4u;
        goto label_2541d4;
    }
    ctx->pc = 0x2541CCu;
    {
        const bool branch_taken_0x2541cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2541D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2541CCu;
        // 0x2541d0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2541cc) {
            ctx->pc = 0x254220u;
            goto label_254220;
        }
    }
    ctx->pc = 0x2541D4u;
label_2541d4:
    // 0x2541d4: 0x8fcf00c8  lw          $t7, 0xC8($fp)
    ctx->pc = 0x2541d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_2541d8:
    // 0x2541d8: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x2541d8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_2541dc:
    // 0x2541dc: 0x8ded0018  lw          $t5, 0x18($t7)
    ctx->pc = 0x2541dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_2541e0:
    // 0x2541e0: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x2541e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_2541e4:
    // 0x2541e4: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x2541e4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
label_2541e8:
    // 0x2541e8: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x2541e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
label_2541ec:
    // 0x2541ec: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_2541f0:
    if (ctx->pc == 0x2541F0u) {
        ctx->pc = 0x2541F4u;
        goto label_2541f4;
    }
    ctx->pc = 0x2541ECu;
    {
        const bool branch_taken_0x2541ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2541ec) {
            ctx->pc = 0x254220u;
            goto label_254220;
        }
    }
    ctx->pc = 0x2541F4u;
label_2541f4:
    // 0x2541f4: 0x8fcc00d0  lw          $t4, 0xD0($fp)
    ctx->pc = 0x2541f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
label_2541f8:
    // 0x2541f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2541f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2541fc:
    // 0x2541fc: 0x20c782b  sltu        $t7, $s0, $t4
    ctx->pc = 0x2541fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
label_254200:
    // 0x254200: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_254204:
    if (ctx->pc == 0x254204u) {
        ctx->pc = 0x254208u;
        goto label_254208;
    }
    ctx->pc = 0x254200u;
    {
        const bool branch_taken_0x254200 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x254200) {
            ctx->pc = 0x254220u;
            goto label_254220;
        }
    }
    ctx->pc = 0x254208u;
label_254208:
    // 0x254208: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x254208u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_25420c:
    // 0x25420c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x25420cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_254210:
    // 0x254210: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x254210u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_254214:
    // 0x254214: 0x31ce0004  andi        $t6, $t6, 0x4
    ctx->pc = 0x254214u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_254218:
    // 0x254218: 0x55c0fff8  bnel        $t6, $zero, . + 4 + (-0x8 << 2)
label_25421c:
    if (ctx->pc == 0x25421Cu) {
        ctx->pc = 0x25421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254218u;
        // 0x25421c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254220u;
        goto label_254220;
    }
    ctx->pc = 0x254218u;
    {
        const bool branch_taken_0x254218 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x254218) {
            ctx->pc = 0x25421Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254218u;
            // 0x25421c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2541FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2541fc;
        }
    }
    ctx->pc = 0x254220u;
label_254220:
    // 0x254220: 0x12300109  beq         $s1, $s0, . + 4 + (0x109 << 2)
label_254224:
    if (ctx->pc == 0x254224u) {
        ctx->pc = 0x254224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254220u;
        // 0x254224: 0xafd000d0  sw          $s0, 0xD0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 208), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254228u;
        goto label_254228;
    }
    ctx->pc = 0x254220u;
    {
        const bool branch_taken_0x254220 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x254224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254220u;
        // 0x254224: 0xafd000d0  sw          $s0, 0xD0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 208), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254220) {
            ctx->pc = 0x254648u;
            goto label_254648;
        }
    }
    ctx->pc = 0x254228u;
label_254228:
    // 0x254228: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x254228u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_25422c:
    // 0x25422c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x25422cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
label_254230:
    // 0x254230: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x254230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_254234:
    // 0x254234: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x254234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_254238:
    // 0x254238: 0xafcd0070  sw          $t5, 0x70($fp)
    ctx->pc = 0x254238u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 13));
label_25423c:
    // 0x25423c: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x25423cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_254240:
    // 0x254240: 0xafcd0060  sw          $t5, 0x60($fp)
    ctx->pc = 0x254240u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 13));
label_254244:
    // 0x254244: 0x124001d4  beqz        $s2, . + 4 + (0x1D4 << 2)
label_254248:
    if (ctx->pc == 0x254248u) {
        ctx->pc = 0x254248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254244u;
        // 0x254248: 0xadee0008  sw          $t6, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25424Cu;
        goto label_25424c;
    }
    ctx->pc = 0x254244u;
    {
        const bool branch_taken_0x254244 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x254248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254244u;
        // 0x254248: 0xadee0008  sw          $t6, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254244) {
            ctx->pc = 0x254998u;
            goto label_254998;
        }
    }
    ctx->pc = 0x25424Cu;
label_25424c:
    // 0x25424c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25424cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_254250:
    // 0x254250: 0xc0948f6  jal         func_2523D8
label_254254:
    if (ctx->pc == 0x254254u) {
        ctx->pc = 0x254254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254250u;
        // 0x254254: 0x27c40080  addiu       $a0, $fp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254258u;
        goto label_254258;
    }
    ctx->pc = 0x254250u;
    SET_GPR_U32(ctx, 31, 0x254258u);
    ctx->pc = 0x254254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254250u;
    // 0x254254: 0x27c40080  addiu       $a0, $fp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2523D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2523D8u, 0x254250u, 0x254258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254258u;
label_254258:
    // 0x254258: 0x524001cd  beql        $s2, $zero, . + 4 + (0x1CD << 2)
label_25425c:
    if (ctx->pc == 0x25425Cu) {
        ctx->pc = 0x25425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254258u;
        // 0x25425c: 0x8eef0000  lw          $t7, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254260u;
        goto label_254260;
    }
    ctx->pc = 0x254258u;
    {
        const bool branch_taken_0x254258 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x254258) {
            ctx->pc = 0x25425Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254258u;
            // 0x25425c: 0x8eef0000  lw          $t7, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254990u;
            goto label_254990;
        }
    }
    ctx->pc = 0x254260u;
label_254260:
    // 0x254260: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x254260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_254264:
    // 0x254264: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x254264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_254268:
    // 0x254268: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x254268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_25426c:
    // 0x25426c: 0x40f809  jalr        $v0
label_254270:
    if (ctx->pc == 0x254270u) {
        ctx->pc = 0x254274u;
        goto label_254274;
    }
    ctx->pc = 0x25426Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x254274u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25426Cu, 0x254274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x254274u;
label_254274:
    // 0x254274: 0xafc200d4  sw          $v0, 0xD4($fp)
    ctx->pc = 0x254274u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 212), GPR_U32(ctx, 2));
label_254278:
    // 0x254278: 0x8fcd00d4  lw          $t5, 0xD4($fp)
    ctx->pc = 0x254278u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 212)));
label_25427c:
    // 0x25427c: 0x19a00034  blez        $t5, . + 4 + (0x34 << 2)
label_254280:
    if (ctx->pc == 0x254280u) {
        ctx->pc = 0x254280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25427Cu;
        // 0x254280: 0x8fcf00d0  lw          $t7, 0xD0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254284u;
        goto label_254284;
    }
    ctx->pc = 0x25427Cu;
    {
        const bool branch_taken_0x25427c = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x254280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25427Cu;
        // 0x254280: 0x8fcf00d0  lw          $t7, 0xD0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25427c) {
            ctx->pc = 0x254350u;
            goto label_254350;
        }
    }
    ctx->pc = 0x254284u;
label_254284:
    // 0x254284: 0x524001c0  beql        $s2, $zero, . + 4 + (0x1C0 << 2)
label_254288:
    if (ctx->pc == 0x254288u) {
        ctx->pc = 0x254288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254284u;
        // 0x254288: 0x8eef0000  lw          $t7, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25428Cu;
        goto label_25428c;
    }
    ctx->pc = 0x254284u;
    {
        const bool branch_taken_0x254284 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x254284) {
            ctx->pc = 0x254288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254284u;
            // 0x254288: 0x8eef0000  lw          $t7, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254988u;
            goto label_254988;
        }
    }
    ctx->pc = 0x25428Cu;
label_25428c:
    // 0x25428c: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x25428cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_254290:
    // 0x254290: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x254290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_254294:
    // 0x254294: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x254294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_254298:
    // 0x254298: 0x40f809  jalr        $v0
label_25429c:
    if (ctx->pc == 0x25429Cu) {
        ctx->pc = 0x2542A0u;
        goto label_2542a0;
    }
    ctx->pc = 0x254298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2542A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254298u, 0x2542A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2542A0u;
label_2542a0:
    // 0x2542a0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2542a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2542a4:
    // 0x2542a4: 0x8fcc00d4  lw          $t4, 0xD4($fp)
    ctx->pc = 0x2542a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 212)));
label_2542a8:
    // 0x2542a8: 0x2117023  subu        $t6, $s0, $s1
    ctx->pc = 0x2542a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_2542ac:
    // 0x2542ac: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2542acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_2542b0:
    // 0x2542b0: 0xafc200d8  sw          $v0, 0xD8($fp)
    ctx->pc = 0x2542b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 216), GPR_U32(ctx, 2));
label_2542b4:
    // 0x2542b4: 0x1cc782a  slt         $t7, $t6, $t4
    ctx->pc = 0x2542b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
label_2542b8:
    // 0x2542b8: 0x15e0017f  bnez        $t7, . + 4 + (0x17F << 2)
label_2542bc:
    if (ctx->pc == 0x2542BCu) {
        ctx->pc = 0x2542BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542B8u;
        // 0x2542bc: 0xafce00dc  sw          $t6, 0xDC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 220), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2542C0u;
        goto label_2542c0;
    }
    ctx->pc = 0x2542B8u;
    {
        const bool branch_taken_0x2542b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2542BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542B8u;
        // 0x2542bc: 0xafce00dc  sw          $t6, 0xDC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 220), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2542b8) {
            ctx->pc = 0x2548B8u;
            goto label_2548b8;
        }
    }
    ctx->pc = 0x2542C0u;
label_2542c0:
    // 0x2542c0: 0x20c6823  subu        $t5, $s0, $t4
    ctx->pc = 0x2542c0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
label_2542c4:
    // 0x2542c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2542c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2542c8:
    // 0x2542c8: 0xafcd00e0  sw          $t5, 0xE0($fp)
    ctx->pc = 0x2542c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 224), GPR_U32(ctx, 13));
label_2542cc:
    // 0x2542cc: 0x27d00070  addiu       $s0, $fp, 0x70
    ctx->pc = 0x2542ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_2542d0:
    // 0x2542d0: 0x27c40090  addiu       $a0, $fp, 0x90
    ctx->pc = 0x2542d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_2542d4:
    // 0x2542d4: 0x27c70040  addiu       $a3, $fp, 0x40
    ctx->pc = 0x2542d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_2542d8:
    // 0x2542d8: 0xc0942c0  jal         func_250B00
label_2542dc:
    if (ctx->pc == 0x2542DCu) {
        ctx->pc = 0x2542DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542D8u;
        // 0x2542dc: 0x8fc500e0  lw          $a1, 0xE0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2542E0u;
        goto label_2542e0;
    }
    ctx->pc = 0x2542D8u;
    SET_GPR_U32(ctx, 31, 0x2542E0u);
    ctx->pc = 0x2542DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542D8u;
    // 0x2542dc: 0x8fc500e0  lw          $a1, 0xE0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250B00u, 0x2542D8u, 0x2542E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542E0u;
label_2542e0:
    // 0x2542e0: 0x27c50090  addiu       $a1, $fp, 0x90
    ctx->pc = 0x2542e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_2542e4:
    // 0x2542e4: 0xc093aa8  jal         func_24EAA0
label_2542e8:
    if (ctx->pc == 0x2542E8u) {
        ctx->pc = 0x2542E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542E4u;
        // 0x2542e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2542ECu;
        goto label_2542ec;
    }
    ctx->pc = 0x2542E4u;
    SET_GPR_U32(ctx, 31, 0x2542ECu);
    ctx->pc = 0x2542E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542E4u;
    // 0x2542e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x2542E4u, 0x2542ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542ECu;
label_2542ec:
    // 0x2542ec: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x2542ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_2542f0:
    // 0x2542f0: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x2542f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_2542f4:
    // 0x2542f4: 0xc093508  jal         func_24D420
label_2542f8:
    if (ctx->pc == 0x2542F8u) {
        ctx->pc = 0x2542F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542F4u;
        // 0x2542f8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2542FCu;
        goto label_2542fc;
    }
    ctx->pc = 0x2542F4u;
    SET_GPR_U32(ctx, 31, 0x2542FCu);
    ctx->pc = 0x2542F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542F4u;
    // 0x2542f8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2542F4u, 0x2542FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542FCu;
label_2542fc:
    // 0x2542fc: 0x8fc50070  lw          $a1, 0x70($fp)
    ctx->pc = 0x2542fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254300:
    // 0x254300: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x254300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_254304:
    // 0x254304: 0x5e20004  bltzl       $t7, . + 4 + (0x4 << 2)
label_254308:
    if (ctx->pc == 0x254308u) {
        ctx->pc = 0x254308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254304u;
        // 0x254308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25430Cu;
        goto label_25430c;
    }
    ctx->pc = 0x254304u;
    {
        const bool branch_taken_0x254304 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x254304) {
            ctx->pc = 0x254308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254304u;
            // 0x254308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254318u;
            goto label_254318;
        }
    }
    ctx->pc = 0x25430Cu;
label_25430c:
    // 0x25430c: 0xc093578  jal         func_24D5E0
label_254310:
    if (ctx->pc == 0x254310u) {
        ctx->pc = 0x254310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25430Cu;
        // 0x254310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254314u;
        goto label_254314;
    }
    ctx->pc = 0x25430Cu;
    SET_GPR_U32(ctx, 31, 0x254314u);
    ctx->pc = 0x254310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25430Cu;
    // 0x254310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x25430Cu, 0x254314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254314u;
label_254314:
    // 0x254314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_254318:
    // 0x254318: 0xc0934c2  jal         func_24D308
label_25431c:
    if (ctx->pc == 0x25431Cu) {
        ctx->pc = 0x25431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254318u;
        // 0x25431c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254320u;
        goto label_254320;
    }
    ctx->pc = 0x254318u;
    SET_GPR_U32(ctx, 31, 0x254320u);
    ctx->pc = 0x25431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254318u;
    // 0x25431c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x254318u, 0x254320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254320u;
label_254320:
    // 0x254320: 0x8fc800d8  lw          $t0, 0xD8($fp)
    ctx->pc = 0x254320u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 216)));
label_254324:
    // 0x254324: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x254324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_254328:
    // 0x254328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25432c:
    // 0x25432c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25432cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_254330:
    // 0x254330: 0xc093dc6  jal         func_24F718
label_254334:
    if (ctx->pc == 0x254334u) {
        ctx->pc = 0x254334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254330u;
        // 0x254334: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254338u;
        goto label_254338;
    }
    ctx->pc = 0x254330u;
    SET_GPR_U32(ctx, 31, 0x254338u);
    ctx->pc = 0x254334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254330u;
    // 0x254334: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x254330u, 0x254338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254338u;
label_254338:
    // 0x254338: 0x8fce00e0  lw          $t6, 0xE0($fp)
    ctx->pc = 0x254338u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 224)));
label_25433c:
    // 0x25433c: 0xafce00d0  sw          $t6, 0xD0($fp)
    ctx->pc = 0x25433cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 208), GPR_U32(ctx, 14));
label_254340:
    // 0x254340: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x254340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254344:
    // 0x254344: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x254344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_254348:
    // 0x254348: 0xadeefffc  sw          $t6, -0x4($t7)
    ctx->pc = 0x254348u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
label_25434c:
    // 0x25434c: 0x8fcf00d0  lw          $t7, 0xD0($fp)
    ctx->pc = 0x25434cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
label_254350:
    // 0x254350: 0x522f0049  beql        $s1, $t7, . + 4 + (0x49 << 2)
label_254354:
    if (ctx->pc == 0x254354u) {
        ctx->pc = 0x254354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254350u;
        // 0x254354: 0x8fcf0070  lw          $t7, 0x70($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254358u;
        goto label_254358;
    }
    ctx->pc = 0x254350u;
    {
        const bool branch_taken_0x254350 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x254350) {
            ctx->pc = 0x254354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254350u;
            // 0x254354: 0x8fcf0070  lw          $t7, 0x70($fp) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254478u;
            goto label_254478;
        }
    }
    ctx->pc = 0x254358u;
label_254358:
    // 0x254358: 0x12400151  beqz        $s2, . + 4 + (0x151 << 2)
label_25435c:
    if (ctx->pc == 0x25435Cu) {
        ctx->pc = 0x25435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254358u;
        // 0x25435c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254360u;
        goto label_254360;
    }
    ctx->pc = 0x254358u;
    {
        const bool branch_taken_0x254358 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254358u;
        // 0x25435c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254358) {
            ctx->pc = 0x2548A0u;
            goto label_2548a0;
        }
    }
    ctx->pc = 0x254360u;
label_254360:
    // 0x254360: 0xc0948ea  jal         func_2523A8
label_254364:
    if (ctx->pc == 0x254364u) {
        ctx->pc = 0x254364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254360u;
        // 0x254364: 0x27c400b0  addiu       $a0, $fp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254368u;
        goto label_254368;
    }
    ctx->pc = 0x254360u;
    SET_GPR_U32(ctx, 31, 0x254368u);
    ctx->pc = 0x254364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254360u;
    // 0x254364: 0x27c400b0  addiu       $a0, $fp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2523A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2523A8u, 0x254360u, 0x254368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254368u;
label_254368:
    // 0x254368: 0x8fcf00b0  lw          $t7, 0xB0($fp)
    ctx->pc = 0x254368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
label_25436c:
    // 0x25436c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x25436cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_254370:
    // 0x254370: 0x11c0013b  beqz        $t6, . + 4 + (0x13B << 2)
label_254374:
    if (ctx->pc == 0x254374u) {
        ctx->pc = 0x254374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254370u;
        // 0x254374: 0x8fc600d0  lw          $a2, 0xD0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254378u;
        goto label_254378;
    }
    ctx->pc = 0x254370u;
    {
        const bool branch_taken_0x254370 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x254374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254370u;
        // 0x254374: 0x8fc600d0  lw          $a2, 0xD0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254370) {
            ctx->pc = 0x254860u;
            goto label_254860;
        }
    }
    ctx->pc = 0x254378u;
label_254378:
    // 0x254378: 0x52400137  beql        $s2, $zero, . + 4 + (0x137 << 2)
label_25437c:
    if (ctx->pc == 0x25437Cu) {
        ctx->pc = 0x25437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254378u;
        // 0x25437c: 0x8eef0000  lw          $t7, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254380u;
        goto label_254380;
    }
    ctx->pc = 0x254378u;
    {
        const bool branch_taken_0x254378 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x254378) {
            ctx->pc = 0x25437Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254378u;
            // 0x25437c: 0x8eef0000  lw          $t7, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254858u;
            goto label_254858;
        }
    }
    ctx->pc = 0x254380u;
label_254380:
    // 0x254380: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x254380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_254384:
    // 0x254384: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x254384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_254388:
    // 0x254388: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x254388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_25438c:
    // 0x25438c: 0x40f809  jalr        $v0
label_254390:
    if (ctx->pc == 0x254390u) {
        ctx->pc = 0x254394u;
        goto label_254394;
    }
    ctx->pc = 0x25438Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x254394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25438Cu, 0x254394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x254394u;
label_254394:
    // 0x254394: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x254394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_254398:
    // 0x254398: 0x8fce00b0  lw          $t6, 0xB0($fp)
    ctx->pc = 0x254398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
label_25439c:
    // 0x25439c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x25439cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_2543a0:
    // 0x2543a0: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x2543a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2543a4:
    // 0x2543a4: 0x8fc900d0  lw          $t1, 0xD0($fp)
    ctx->pc = 0x2543a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 208)));
label_2543a8:
    // 0x2543a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2543a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2543ac:
    // 0x2543ac: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2543acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2543b0:
    // 0x2543b0: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x2543b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_2543b4:
    // 0x2543b4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2543b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2543b8:
    // 0x2543b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2543b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2543bc:
    // 0x2543bc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x2543bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2543c0:
    // 0x2543c0: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x2543c0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_2543c4:
    // 0x2543c4: 0x8fc700b0  lw          $a3, 0xB0($fp)
    ctx->pc = 0x2543c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
label_2543c8:
    // 0x2543c8: 0x8ceffff4  lw          $t7, -0xC($a3)
    ctx->pc = 0x2543c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967284)));
label_2543cc:
    // 0x2543cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2543ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2543d0:
    // 0x2543d0: 0xc097bde  jal         func_25EF78
label_2543d4:
    if (ctx->pc == 0x2543D4u) {
        ctx->pc = 0x2543D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2543D0u;
        // 0x2543d4: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2543D8u;
        goto label_2543d8;
    }
    ctx->pc = 0x2543D0u;
    SET_GPR_U32(ctx, 31, 0x2543D8u);
    ctx->pc = 0x2543D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2543D0u;
    // 0x2543d4: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EF78u, 0x2543D0u, 0x2543D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2543D8u;
label_2543d8:
    // 0x2543d8: 0x8fc50070  lw          $a1, 0x70($fp)
    ctx->pc = 0x2543d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_2543dc:
    // 0x2543dc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2543dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_2543e0:
    // 0x2543e0: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x2543e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
label_2543e4:
    // 0x2543e4: 0x5d9023  subu        $s2, $v0, $sp
    ctx->pc = 0x2543e4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_2543e8:
    // 0x2543e8: 0x8cb4fff4  lw          $s4, -0xC($a1)
    ctx->pc = 0x2543e8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
label_2543ec:
    // 0x2543ec: 0x27d00070  addiu       $s0, $fp, 0x70
    ctx->pc = 0x2543ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_2543f0:
    // 0x2543f0: 0x1d27023  subu        $t6, $t6, $s2
    ctx->pc = 0x2543f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
label_2543f4:
    // 0x2543f4: 0x1d4702b  sltu        $t6, $t6, $s4
    ctx->pc = 0x2543f4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_2543f8:
    // 0x2543f8: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_2543fc:
    if (ctx->pc == 0x2543FCu) {
        ctx->pc = 0x2543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2543F8u;
        // 0x2543fc: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254400u;
        goto label_254400;
    }
    ctx->pc = 0x2543F8u;
    {
        const bool branch_taken_0x2543f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2543F8u;
        // 0x2543fc: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2543f8) {
            ctx->pc = 0x254410u;
            goto label_254410;
        }
    }
    ctx->pc = 0x254400u;
label_254400:
    // 0x254400: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x254400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_254404:
    // 0x254404: 0xc07a8bc  jal         func_1EA2F0
label_254408:
    if (ctx->pc == 0x254408u) {
        ctx->pc = 0x254408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254404u;
        // 0x254408: 0x24843db0  addiu       $a0, $a0, 0x3DB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25440Cu;
        goto label_25440c;
    }
    ctx->pc = 0x254404u;
    SET_GPR_U32(ctx, 31, 0x25440Cu);
    ctx->pc = 0x254408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254404u;
    // 0x254408: 0x24843db0  addiu       $a0, $a0, 0x3DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x254404u, 0x25440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25440Cu;
label_25440c:
    // 0x25440c: 0x8fc50070  lw          $a1, 0x70($fp)
    ctx->pc = 0x25440cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254410:
    // 0x254410: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x254410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_254414:
    // 0x254414: 0x1de0000a  bgtz        $t7, . + 4 + (0xA << 2)
label_254418:
    if (ctx->pc == 0x254418u) {
        ctx->pc = 0x254418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254414u;
        // 0x254418: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25441Cu;
        goto label_25441c;
    }
    ctx->pc = 0x254414u;
    {
        const bool branch_taken_0x254414 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x254418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254414u;
        // 0x254418: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254414) {
            ctx->pc = 0x254440u;
            goto label_254440;
        }
    }
    ctx->pc = 0x25441Cu;
label_25441c:
    // 0x25441c: 0x3a5782b  sltu        $t7, $sp, $a1
    ctx->pc = 0x25441cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 29) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_254420:
    // 0x254420: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x254420u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_254424:
    // 0x254424: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_254428:
    if (ctx->pc == 0x254428u) {
        ctx->pc = 0x254428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254424u;
        // 0x254428: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25442Cu;
        goto label_25442c;
    }
    ctx->pc = 0x254424u;
    {
        const bool branch_taken_0x254424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x254424) {
            ctx->pc = 0x254428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254424u;
            // 0x254428: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254444u;
            goto label_254444;
        }
    }
    ctx->pc = 0x25442Cu;
label_25442c:
    // 0x25442c: 0xb47821  addu        $t7, $a1, $s4
    ctx->pc = 0x25442cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_254430:
    // 0x254430: 0x1fd782b  sltu        $t7, $t7, $sp
    ctx->pc = 0x254430u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 29)) ? 1 : 0);
label_254434:
    // 0x254434: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x254434u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_254438:
    // 0x254438: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_25443c:
    if (ctx->pc == 0x25443Cu) {
        ctx->pc = 0x25443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254438u;
        // 0x25443c: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x254440u;
        goto label_254440;
    }
    ctx->pc = 0x254438u;
    {
        const bool branch_taken_0x254438 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254438u;
        // 0x25443c: 0x31cf00ff  andi        $t7, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x254438) {
            ctx->pc = 0x254448u;
            goto label_254448;
        }
    }
    ctx->pc = 0x254440u;
label_254440:
    // 0x254440: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x254440u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_254444:
    // 0x254444: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x254444u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_254448:
    // 0x254448: 0x11e000e5  beqz        $t7, . + 4 + (0xE5 << 2)
label_25444c:
    if (ctx->pc == 0x25444Cu) {
        ctx->pc = 0x25444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254448u;
        // 0x25444c: 0x2324021  addu        $t0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254450u;
        goto label_254450;
    }
    ctx->pc = 0x254448u;
    {
        const bool branch_taken_0x254448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254448u;
        // 0x25444c: 0x2324021  addu        $t0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254448) {
            ctx->pc = 0x2547E0u;
            goto label_2547e0;
        }
    }
    ctx->pc = 0x254450u;
label_254450:
    // 0x254450: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x254450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_254454:
    // 0x254454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_254458:
    // 0x254458: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x254458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25445c:
    // 0x25445c: 0xc09444e  jal         func_251138
label_254460:
    if (ctx->pc == 0x254460u) {
        ctx->pc = 0x254460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25445Cu;
        // 0x254460: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254464u;
        goto label_254464;
    }
    ctx->pc = 0x25445Cu;
    SET_GPR_U32(ctx, 31, 0x254464u);
    ctx->pc = 0x254460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25445Cu;
    // 0x254460: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x25445Cu, 0x254464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254464u;
label_254464:
    // 0x254464: 0x8fc400b0  lw          $a0, 0xB0($fp)
    ctx->pc = 0x254464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
label_254468:
    // 0x254468: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_25446c:
    // 0x25446c: 0xc093508  jal         func_24D420
label_254470:
    if (ctx->pc == 0x254470u) {
        ctx->pc = 0x254470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25446Cu;
        // 0x254470: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254474u;
        goto label_254474;
    }
    ctx->pc = 0x25446Cu;
    SET_GPR_U32(ctx, 31, 0x254474u);
    ctx->pc = 0x254470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25446Cu;
    // 0x254470: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25446Cu, 0x254474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254474u;
label_254474:
    // 0x254474: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x254474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254478:
    // 0x254478: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x254478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_25447c:
    // 0x25447c: 0x8decfff4  lw          $t4, -0xC($t7)
    ctx->pc = 0x25447cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_254480:
    // 0x254480: 0x8e6d0008  lw          $t5, 0x8($s3)
    ctx->pc = 0x254480u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_254484:
    // 0x254484: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x254484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_254488:
    // 0x254488: 0x31b700b0  andi        $s7, $t5, 0xB0
    ctx->pc = 0x254488u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)176);
label_25448c:
    // 0x25448c: 0x31ae0200  andi        $t6, $t5, 0x200
    ctx->pc = 0x25448cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)512);
label_254490:
    // 0x254490: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_254494:
    if (ctx->pc == 0x254494u) {
        ctx->pc = 0x254494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254490u;
        // 0x254494: 0x18f8021  addu        $s0, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254498u;
        goto label_254498;
    }
    ctx->pc = 0x254490u;
    {
        const bool branch_taken_0x254490 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x254494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254490u;
        // 0x254494: 0x18f8021  addu        $s0, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254490) {
            ctx->pc = 0x2544A4u;
            goto label_2544a4;
        }
    }
    ctx->pc = 0x254498u;
label_254498:
    // 0x254498: 0x8fcf0080  lw          $t7, 0x80($fp)
    ctx->pc = 0x254498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
label_25449c:
    // 0x25449c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x25449cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2544a0:
    // 0x2544a0: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x2544a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2544a4:
    // 0x2544a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2544a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2544a8:
    // 0x2544a8: 0x3aee0010  xori        $t6, $s7, 0x10
    ctx->pc = 0x2544a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)16);
label_2544ac:
    // 0x2544ac: 0x216782b  sltu        $t7, $s0, $s6
    ctx->pc = 0x2544acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_2544b0:
    // 0x2544b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2544b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2544b4:
    // 0x2544b4: 0x1ee900a  movz        $s2, $t7, $t6
    ctx->pc = 0x2544b4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
label_2544b8:
    // 0x2544b8: 0x27cc0020  addiu       $t4, $fp, 0x20
    ctx->pc = 0x2544b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_2544bc:
    // 0x2544bc: 0x1947821  addu        $t7, $t4, $s4
    ctx->pc = 0x2544bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 20)));
label_2544c0:
    // 0x2544c0: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x2544c0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_2544c4:
    // 0x2544c4: 0x2dee0005  sltiu       $t6, $t7, 0x5
    ctx->pc = 0x2544c4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_2544c8:
    // 0x2544c8: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_2544cc:
    if (ctx->pc == 0x2544CCu) {
        ctx->pc = 0x2544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544C8u;
        // 0x2544cc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2544D0u;
        goto label_2544d0;
    }
    ctx->pc = 0x2544C8u;
    {
        const bool branch_taken_0x2544c8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544C8u;
        // 0x2544cc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2544c8) {
            ctx->pc = 0x254504u;
            goto label_254504;
        }
    }
    ctx->pc = 0x2544D0u;
label_2544d0:
    // 0x2544d0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x2544d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_2544d4:
    // 0x2544d4: 0x25ce3dc8  addiu       $t6, $t6, 0x3DC8
    ctx->pc = 0x2544d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15816));
label_2544d8:
    // 0x2544d8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2544d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2544dc:
    // 0x2544dc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x2544dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2544e0:
    // 0x2544e0: 0x1a00008  jr          $t5
label_2544e4:
    if (ctx->pc == 0x2544E4u) {
        ctx->pc = 0x2544E8u;
        goto label_2544e8;
    }
    ctx->pc = 0x2544E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2544E8u: goto label_2544e8;
            case 0x2546ECu: goto label_2546ec;
            case 0x25472Cu: goto label_25472c;
            case 0x2547A0u: goto label_2547a0;
            case 0x2547D4u: goto label_2547d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2544E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2544E8u;
label_2544e8:
    // 0x2544e8: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x2544e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2544ec:
    // 0x2544ec: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x2544ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
label_2544f0:
    // 0x2544f0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2544f4:
    if (ctx->pc == 0x2544F4u) {
        ctx->pc = 0x2544F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544F0u;
        // 0x2544f4: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2544F8u;
        goto label_2544f8;
    }
    ctx->pc = 0x2544F0u;
    {
        const bool branch_taken_0x2544f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2544F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2544F0u;
        // 0x2544f4: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2544f0) {
            ctx->pc = 0x254504u;
            goto label_254504;
        }
    }
    ctx->pc = 0x2544F8u;
label_2544f8:
    // 0x2544f8: 0x27c50080  addiu       $a1, $fp, 0x80
    ctx->pc = 0x2544f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
label_2544fc:
    // 0x2544fc: 0xc0939e4  jal         func_24E790
label_254500:
    if (ctx->pc == 0x254500u) {
        ctx->pc = 0x254504u;
        goto label_254504;
    }
    ctx->pc = 0x2544FCu;
    SET_GPR_U32(ctx, 31, 0x254504u);
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x2544FCu, 0x254504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254504u;
label_254504:
    // 0x254504: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x254504u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_254508:
    // 0x254508: 0x2a8f0004  slti        $t7, $s4, 0x4
    ctx->pc = 0x254508u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
label_25450c:
    // 0x25450c: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
label_254510:
    if (ctx->pc == 0x254510u) {
        ctx->pc = 0x254510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25450Cu;
        // 0x254510: 0x27cc0020  addiu       $t4, $fp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254514u;
        goto label_254514;
    }
    ctx->pc = 0x25450Cu;
    {
        const bool branch_taken_0x25450c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x254510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25450Cu;
        // 0x254510: 0x27cc0020  addiu       $t4, $fp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25450c) {
            ctx->pc = 0x2544BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2544bc;
        }
    }
    ctx->pc = 0x254514u;
label_254514:
    // 0x254514: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x254514u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_254518:
    // 0x254518: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x254518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_25451c:
    // 0x25451c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x25451cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_254520:
    // 0x254520: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
label_254524:
    if (ctx->pc == 0x254524u) {
        ctx->pc = 0x254524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254520u;
        // 0x254524: 0x258efff4  addiu       $t6, $t4, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254528u;
        goto label_254528;
    }
    ctx->pc = 0x254520u;
    {
        const bool branch_taken_0x254520 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x254524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254520u;
        // 0x254524: 0x258efff4  addiu       $t6, $t4, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254520) {
            ctx->pc = 0x254590u;
            goto label_254590;
        }
    }
    ctx->pc = 0x254528u;
label_254528:
    // 0x254528: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x254528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_25452c:
    // 0x25452c: 0x5e20005  bltzl       $t7, . + 4 + (0x5 << 2)
label_254530:
    if (ctx->pc == 0x254530u) {
        ctx->pc = 0x254530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25452Cu;
        // 0x254530: 0x8d8ffffc  lw          $t7, -0x4($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254534u;
        goto label_254534;
    }
    ctx->pc = 0x25452Cu;
    {
        const bool branch_taken_0x25452c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x25452c) {
            ctx->pc = 0x254530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25452Cu;
            // 0x254530: 0x8d8ffffc  lw          $t7, -0x4($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254544u;
            goto label_254544;
        }
    }
    ctx->pc = 0x254534u;
label_254534:
    // 0x254534: 0xc093578  jal         func_24D5E0
label_254538:
    if (ctx->pc == 0x254538u) {
        ctx->pc = 0x254538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254534u;
        // 0x254538: 0x27c40030  addiu       $a0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25453Cu;
        goto label_25453c;
    }
    ctx->pc = 0x254534u;
    SET_GPR_U32(ctx, 31, 0x25453Cu);
    ctx->pc = 0x254538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254534u;
    // 0x254538: 0x27c40030  addiu       $a0, $fp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x254534u, 0x25453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25453Cu;
label_25453c:
    // 0x25453c: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x25453cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_254540:
    // 0x254540: 0x8d8ffffc  lw          $t7, -0x4($t4)
    ctx->pc = 0x254540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_254544:
    // 0x254544: 0x5e00004  bltz        $t7, . + 4 + (0x4 << 2)
label_254548:
    if (ctx->pc == 0x254548u) {
        ctx->pc = 0x254548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254544u;
        // 0x254548: 0x25900001  addiu       $s0, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25454Cu;
        goto label_25454c;
    }
    ctx->pc = 0x254544u;
    {
        const bool branch_taken_0x254544 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x254548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254544u;
        // 0x254548: 0x25900001  addiu       $s0, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254544) {
            ctx->pc = 0x254558u;
            goto label_254558;
        }
    }
    ctx->pc = 0x25454Cu;
label_25454c:
    // 0x25454c: 0xc093578  jal         func_24D5E0
label_254550:
    if (ctx->pc == 0x254550u) {
        ctx->pc = 0x254550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25454Cu;
        // 0x254550: 0x27c40030  addiu       $a0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254554u;
        goto label_254554;
    }
    ctx->pc = 0x25454Cu;
    SET_GPR_U32(ctx, 31, 0x254554u);
    ctx->pc = 0x254550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25454Cu;
    // 0x254550: 0x27c40030  addiu       $a0, $fp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x25454Cu, 0x254554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254554u;
label_254554:
    // 0x254554: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x254554u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_254558:
    // 0x254558: 0x8d86fff4  lw          $a2, -0xC($t4)
    ctx->pc = 0x254558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_25455c:
    // 0x25455c: 0x27d10090  addiu       $s1, $fp, 0x90
    ctx->pc = 0x25455cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_254560:
    // 0x254560: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x254560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_254564:
    // 0x254564: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254568:
    // 0x254568: 0x1863021  addu        $a2, $t4, $a2
    ctx->pc = 0x254568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
label_25456c:
    // 0x25456c: 0xc0942e8  jal         func_250BA0
label_254570:
    if (ctx->pc == 0x254570u) {
        ctx->pc = 0x254570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25456Cu;
        // 0x254570: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254574u;
        goto label_254574;
    }
    ctx->pc = 0x25456Cu;
    SET_GPR_U32(ctx, 31, 0x254574u);
    ctx->pc = 0x254570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25456Cu;
    // 0x254570: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250BA0u, 0x25456Cu, 0x254574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254574u;
label_254574:
    // 0x254574: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x254574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254578:
    // 0x254578: 0xc0939e4  jal         func_24E790
label_25457c:
    if (ctx->pc == 0x25457Cu) {
        ctx->pc = 0x25457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254578u;
        // 0x25457c: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254580u;
        goto label_254580;
    }
    ctx->pc = 0x254578u;
    SET_GPR_U32(ctx, 31, 0x254580u);
    ctx->pc = 0x25457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254578u;
    // 0x25457c: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x254578u, 0x254580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254580u;
label_254580:
    // 0x254580: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254584:
    // 0x254584: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254588:
    // 0x254588: 0xc093508  jal         func_24D420
label_25458c:
    if (ctx->pc == 0x25458Cu) {
        ctx->pc = 0x25458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254588u;
        // 0x25458c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254590u;
        goto label_254590;
    }
    ctx->pc = 0x254588u;
    SET_GPR_U32(ctx, 31, 0x254590u);
    ctx->pc = 0x25458Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254588u;
    // 0x25458c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254588u, 0x254590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254590u;
label_254590:
    // 0x254590: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x254590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_254594:
    // 0x254594: 0x8df0fff4  lw          $s0, -0xC($t7)
    ctx->pc = 0x254594u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_254598:
    // 0x254598: 0x216702b  sltu        $t6, $s0, $s6
    ctx->pc = 0x254598u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_25459c:
    // 0x25459c: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
label_2545a0:
    if (ctx->pc == 0x2545A0u) {
        ctx->pc = 0x2545A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25459Cu;
        // 0x2545a0: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545A4u;
        goto label_2545a4;
    }
    ctx->pc = 0x25459Cu;
    {
        const bool branch_taken_0x25459c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2545A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25459Cu;
        // 0x2545a0: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25459c) {
            ctx->pc = 0x2545BCu;
            goto label_2545bc;
        }
    }
    ctx->pc = 0x2545A4u;
label_2545a4:
    // 0x2545a4: 0x16ef0042  bne         $s7, $t7, . + 4 + (0x42 << 2)
label_2545a8:
    if (ctx->pc == 0x2545A8u) {
        ctx->pc = 0x2545A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545A4u;
        // 0x2545a8: 0x8fc600c4  lw          $a2, 0xC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545ACu;
        goto label_2545ac;
    }
    ctx->pc = 0x2545A4u;
    {
        const bool branch_taken_0x2545a4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 15));
        ctx->pc = 0x2545A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545A4u;
        // 0x2545a8: 0x8fc600c4  lw          $a2, 0xC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2545a4) {
            ctx->pc = 0x2546B0u;
            goto label_2546b0;
        }
    }
    ctx->pc = 0x2545ACu;
label_2545ac:
    // 0x2545ac: 0x2d02823  subu        $a1, $s6, $s0
    ctx->pc = 0x2545acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_2545b0:
    // 0x2545b0: 0xc093a6c  jal         func_24E9B0
label_2545b4:
    if (ctx->pc == 0x2545B4u) {
        ctx->pc = 0x2545B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545B0u;
        // 0x2545b4: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545B8u;
        goto label_2545b8;
    }
    ctx->pc = 0x2545B0u;
    SET_GPR_U32(ctx, 31, 0x2545B8u);
    ctx->pc = 0x2545B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545B0u;
    // 0x2545b4: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2545B0u, 0x2545B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2545B8u;
label_2545b8:
    // 0x2545b8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x2545b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2545bc:
    // 0x2545bc: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_2545c0:
    if (ctx->pc == 0x2545C0u) {
        ctx->pc = 0x2545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545BCu;
        // 0x2545c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545C4u;
        goto label_2545c4;
    }
    ctx->pc = 0x2545BCu;
    {
        const bool branch_taken_0x2545bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545BCu;
        // 0x2545c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2545bc) {
            ctx->pc = 0x254618u;
            goto label_254618;
        }
    }
    ctx->pc = 0x2545C4u;
label_2545c4:
    // 0x2545c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2545c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2545c8:
    // 0x2545c8: 0x8fcd0060  lw          $t5, 0x60($fp)
    ctx->pc = 0x2545c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_2545cc:
    // 0x2545cc: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x2545ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
label_2545d0:
    // 0x2545d0: 0x5e20005  bltzl       $t7, . + 4 + (0x5 << 2)
label_2545d4:
    if (ctx->pc == 0x2545D4u) {
        ctx->pc = 0x2545D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545D0u;
        // 0x2545d4: 0x1b17821  addu        $t7, $t5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545D8u;
        goto label_2545d8;
    }
    ctx->pc = 0x2545D0u;
    {
        const bool branch_taken_0x2545d0 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2545d0) {
            ctx->pc = 0x2545D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2545D0u;
            // 0x2545d4: 0x1b17821  addu        $t7, $t5, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2545E8u;
            goto label_2545e8;
        }
    }
    ctx->pc = 0x2545D8u;
label_2545d8:
    // 0x2545d8: 0xc093578  jal         func_24D5E0
label_2545dc:
    if (ctx->pc == 0x2545DCu) {
        ctx->pc = 0x2545DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545D8u;
        // 0x2545dc: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545E0u;
        goto label_2545e0;
    }
    ctx->pc = 0x2545D8u;
    SET_GPR_U32(ctx, 31, 0x2545E0u);
    ctx->pc = 0x2545DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545D8u;
    // 0x2545dc: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x2545D8u, 0x2545E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2545E0u;
label_2545e0:
    // 0x2545e0: 0x8fcd0060  lw          $t5, 0x60($fp)
    ctx->pc = 0x2545e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_2545e4:
    // 0x2545e4: 0x1b17821  addu        $t7, $t5, $s1
    ctx->pc = 0x2545e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
label_2545e8:
    // 0x2545e8: 0x93ce0004  lbu         $t6, 0x4($fp)
    ctx->pc = 0x2545e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
label_2545ec:
    // 0x2545ec: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
label_2545f0:
    if (ctx->pc == 0x2545F0u) {
        ctx->pc = 0x2545F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545ECu;
        // 0x2545f0: 0x81e50000  lb          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545F4u;
        goto label_2545f4;
    }
    ctx->pc = 0x2545ECu;
    {
        const bool branch_taken_0x2545ec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2545F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545ECu;
        // 0x2545f0: 0x81e50000  lb          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2545ec) {
            ctx->pc = 0x254608u;
            goto label_254608;
        }
    }
    ctx->pc = 0x2545F4u;
label_2545f4:
    // 0x2545f4: 0xc0980dc  jal         func_260370
label_2545f8:
    if (ctx->pc == 0x2545F8u) {
        ctx->pc = 0x2545F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2545F4u;
        // 0x2545f8: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2545FCu;
        goto label_2545fc;
    }
    ctx->pc = 0x2545F4u;
    SET_GPR_U32(ctx, 31, 0x2545FCu);
    ctx->pc = 0x2545F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545F4u;
    // 0x2545f8: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x2545F4u, 0x2545FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2545FCu;
label_2545fc:
    // 0x2545fc: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2545fcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_254600:
    // 0x254600: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_254604:
    if (ctx->pc == 0x254604u) {
        ctx->pc = 0x254604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254600u;
        // 0x254604: 0xa3d20004  sb          $s2, 0x4($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254608u;
        goto label_254608;
    }
    ctx->pc = 0x254600u;
    {
        const bool branch_taken_0x254600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254600) {
            ctx->pc = 0x254604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254600u;
            // 0x254604: 0xa3d20004  sb          $s2, 0x4($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254608u;
            goto label_254608;
        }
    }
    ctx->pc = 0x254608u;
label_254608:
    // 0x254608: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_25460c:
    // 0x25460c: 0x230782b  sltu        $t7, $s1, $s0
    ctx->pc = 0x25460cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_254610:
    // 0x254610: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
label_254614:
    if (ctx->pc == 0x254614u) {
        ctx->pc = 0x254614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254610u;
        // 0x254614: 0x8fcd0060  lw          $t5, 0x60($fp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254618u;
        goto label_254618;
    }
    ctx->pc = 0x254610u;
    {
        const bool branch_taken_0x254610 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x254614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254610u;
        // 0x254614: 0x8fcd0060  lw          $t5, 0x60($fp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254610) {
            ctx->pc = 0x2545CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2545cc;
        }
    }
    ctx->pc = 0x254618u;
label_254618:
    // 0x254618: 0x8fc40080  lw          $a0, 0x80($fp)
    ctx->pc = 0x254618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
label_25461c:
    // 0x25461c: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x25461cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254620:
    // 0x254620: 0xc093508  jal         func_24D420
label_254624:
    if (ctx->pc == 0x254624u) {
        ctx->pc = 0x254624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254620u;
        // 0x254624: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254628u;
        goto label_254628;
    }
    ctx->pc = 0x254620u;
    SET_GPR_U32(ctx, 31, 0x254628u);
    ctx->pc = 0x254624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254620u;
    // 0x254624: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254620u, 0x254628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254628u;
label_254628:
    // 0x254628: 0x8fc40070  lw          $a0, 0x70($fp)
    ctx->pc = 0x254628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_25462c:
    // 0x25462c: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x25462cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254630:
    // 0x254630: 0xc093508  jal         func_24D420
label_254634:
    if (ctx->pc == 0x254634u) {
        ctx->pc = 0x254634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254630u;
        // 0x254634: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254638u;
        goto label_254638;
    }
    ctx->pc = 0x254630u;
    SET_GPR_U32(ctx, 31, 0x254638u);
    ctx->pc = 0x254634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254630u;
    // 0x254634: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254630u, 0x254638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254638u;
label_254638:
    // 0x254638: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x254638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_25463c:
    // 0x25463c: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x25463cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254640:
    // 0x254640: 0xc093508  jal         func_24D420
label_254644:
    if (ctx->pc == 0x254644u) {
        ctx->pc = 0x254644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254640u;
        // 0x254644: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254648u;
        goto label_254648;
    }
    ctx->pc = 0x254640u;
    SET_GPR_U32(ctx, 31, 0x254648u);
    ctx->pc = 0x254644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254640u;
    // 0x254644: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254640u, 0x254648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254648u;
label_254648:
    // 0x254648: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x254648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_25464c:
    // 0x25464c: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x25464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254650:
    // 0x254650: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x254650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_254654:
    // 0x254654: 0x8fcc00c0  lw          $t4, 0xC0($fp)
    ctx->pc = 0x254654u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 192)));
label_254658:
    // 0x254658: 0x8fc40030  lw          $a0, 0x30($fp)
    ctx->pc = 0x254658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_25465c:
    // 0x25465c: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x25465cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_254660:
    // 0x254660: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x254660u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_254664:
    // 0x254664: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x254664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_254668:
    // 0x254668: 0xc093508  jal         func_24D420
label_25466c:
    if (ctx->pc == 0x25466Cu) {
        ctx->pc = 0x25466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254668u;
        // 0x25466c: 0xad8e0004  sw          $t6, 0x4($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254670u;
        goto label_254670;
    }
    ctx->pc = 0x254668u;
    SET_GPR_U32(ctx, 31, 0x254670u);
    ctx->pc = 0x25466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254668u;
    // 0x25466c: 0xad8e0004  sw          $t6, 0x4($t4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254668u, 0x254670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254670u;
label_254670:
    // 0x254670: 0xc07b60a  jal         func_1ED828
label_254674:
    if (ctx->pc == 0x254674u) {
        ctx->pc = 0x254674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254670u;
        // 0x254674: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254678u;
        goto label_254678;
    }
    ctx->pc = 0x254670u;
    SET_GPR_U32(ctx, 31, 0x254678u);
    ctx->pc = 0x254674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254670u;
    // 0x254674: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x254670u, 0x254678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254678u;
label_254678:
    // 0x254678: 0x8fc200c0  lw          $v0, 0xC0($fp)
    ctx->pc = 0x254678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 192)));
label_25467c:
    // 0x25467c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x25467cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_254680:
    // 0x254680: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x254680u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_254684:
    // 0x254684: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x254684u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_254688:
    // 0x254688: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x254688u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_25468c:
    // 0x25468c: 0xdfb30128  ld          $s3, 0x128($sp)
    ctx->pc = 0x25468cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_254690:
    // 0x254690: 0xdfb40130  ld          $s4, 0x130($sp)
    ctx->pc = 0x254690u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_254694:
    // 0x254694: 0xdfb50138  ld          $s5, 0x138($sp)
    ctx->pc = 0x254694u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_254698:
    // 0x254698: 0xdfb60140  ld          $s6, 0x140($sp)
    ctx->pc = 0x254698u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_25469c:
    // 0x25469c: 0xdfb70148  ld          $s7, 0x148($sp)
    ctx->pc = 0x25469cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_2546a0:
    // 0x2546a0: 0xdfbe0150  ld          $fp, 0x150($sp)
    ctx->pc = 0x2546a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_2546a4:
    // 0x2546a4: 0xdfbf0158  ld          $ra, 0x158($sp)
    ctx->pc = 0x2546a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 344)));
label_2546a8:
    // 0x2546a8: 0x3e00008  jr          $ra
label_2546ac:
    if (ctx->pc == 0x2546ACu) {
        ctx->pc = 0x2546ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546A8u;
        // 0x2546ac: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2546B0u;
        goto label_2546b0;
    }
    ctx->pc = 0x2546A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2546ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546A8u;
        // 0x2546ac: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2546A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2546B0u;
label_2546b0:
    // 0x2546b0: 0x2d02823  subu        $a1, $s6, $s0
    ctx->pc = 0x2546b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_2546b4:
    // 0x2546b4: 0x27c40090  addiu       $a0, $fp, 0x90
    ctx->pc = 0x2546b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_2546b8:
    // 0x2546b8: 0xc093748  jal         func_24DD20
label_2546bc:
    if (ctx->pc == 0x2546BCu) {
        ctx->pc = 0x2546BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546B8u;
        // 0x2546bc: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2546C0u;
        goto label_2546c0;
    }
    ctx->pc = 0x2546B8u;
    SET_GPR_U32(ctx, 31, 0x2546C0u);
    ctx->pc = 0x2546BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546B8u;
    // 0x2546bc: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DD20u, 0x2546B8u, 0x2546C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546C0u;
label_2546c0:
    // 0x2546c0: 0x8fc60090  lw          $a2, 0x90($fp)
    ctx->pc = 0x2546c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_2546c4:
    // 0x2546c4: 0x27c40060  addiu       $a0, $fp, 0x60
    ctx->pc = 0x2546c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
label_2546c8:
    // 0x2546c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2546c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2546cc:
    // 0x2546cc: 0xc093b02  jal         func_24EC08
label_2546d0:
    if (ctx->pc == 0x2546D0u) {
        ctx->pc = 0x2546D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546CCu;
        // 0x2546d0: 0x8cc7fff4  lw          $a3, -0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2546D4u;
        goto label_2546d4;
    }
    ctx->pc = 0x2546CCu;
    SET_GPR_U32(ctx, 31, 0x2546D4u);
    ctx->pc = 0x2546D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546CCu;
    // 0x2546d0: 0x8cc7fff4  lw          $a3, -0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC08u, 0x2546CCu, 0x2546D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546D4u;
label_2546d4:
    // 0x2546d4: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x2546d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_2546d8:
    // 0x2546d8: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x2546d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_2546dc:
    // 0x2546dc: 0xc093508  jal         func_24D420
label_2546e0:
    if (ctx->pc == 0x2546E0u) {
        ctx->pc = 0x2546E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546DCu;
        // 0x2546e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2546E4u;
        goto label_2546e4;
    }
    ctx->pc = 0x2546DCu;
    SET_GPR_U32(ctx, 31, 0x2546E4u);
    ctx->pc = 0x2546E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2546DCu;
    // 0x2546e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2546DCu, 0x2546E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546E4u;
label_2546e4:
    // 0x2546e4: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
label_2546e8:
    if (ctx->pc == 0x2546E8u) {
        ctx->pc = 0x2546E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546E4u;
        // 0x2546e8: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2546ECu;
        goto label_2546ec;
    }
    ctx->pc = 0x2546E4u;
    {
        const bool branch_taken_0x2546e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2546E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546E4u;
        // 0x2546e8: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2546e4) {
            ctx->pc = 0x2545BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2545bc;
        }
    }
    ctx->pc = 0x2546ECu;
label_2546ec:
    // 0x2546ec: 0x1240ff85  beqz        $s2, . + 4 + (-0x7B << 2)
label_2546f0:
    if (ctx->pc == 0x2546F0u) {
        ctx->pc = 0x2546F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546ECu;
        // 0x2546f0: 0x27d10090  addiu       $s1, $fp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2546F4u;
        goto label_2546f4;
    }
    ctx->pc = 0x2546ECu;
    {
        const bool branch_taken_0x2546ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2546F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546ECu;
        // 0x2546f0: 0x27d10090  addiu       $s1, $fp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2546ec) {
            ctx->pc = 0x254504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254504;
        }
    }
    ctx->pc = 0x2546F4u;
label_2546f4:
    // 0x2546f4: 0x8fc600c4  lw          $a2, 0xC4($fp)
    ctx->pc = 0x2546f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 196)));
label_2546f8:
    // 0x2546f8: 0x2d02823  subu        $a1, $s6, $s0
    ctx->pc = 0x2546f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_2546fc:
    // 0x2546fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2546fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254700:
    // 0x254700: 0xc093748  jal         func_24DD20
label_254704:
    if (ctx->pc == 0x254704u) {
        ctx->pc = 0x254704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254700u;
        // 0x254704: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254708u;
        goto label_254708;
    }
    ctx->pc = 0x254700u;
    SET_GPR_U32(ctx, 31, 0x254708u);
    ctx->pc = 0x254704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254700u;
    // 0x254704: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DD20u, 0x254700u, 0x254708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254708u;
label_254708:
    // 0x254708: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x254708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25470c:
    // 0x25470c: 0xc0939e4  jal         func_24E790
label_254710:
    if (ctx->pc == 0x254710u) {
        ctx->pc = 0x254710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25470Cu;
        // 0x254710: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254714u;
        goto label_254714;
    }
    ctx->pc = 0x25470Cu;
    SET_GPR_U32(ctx, 31, 0x254714u);
    ctx->pc = 0x254710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25470Cu;
    // 0x254710: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x25470Cu, 0x254714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254714u;
label_254714:
    // 0x254714: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254718:
    // 0x254718: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_25471c:
    // 0x25471c: 0xc093508  jal         func_24D420
label_254720:
    if (ctx->pc == 0x254720u) {
        ctx->pc = 0x254720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25471Cu;
        // 0x254720: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254724u;
        goto label_254724;
    }
    ctx->pc = 0x25471Cu;
    SET_GPR_U32(ctx, 31, 0x254724u);
    ctx->pc = 0x254720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25471Cu;
    // 0x254720: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25471Cu, 0x254724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254724u;
label_254724:
    // 0x254724: 0x1000ff78  b           . + 4 + (-0x88 << 2)
label_254728:
    if (ctx->pc == 0x254728u) {
        ctx->pc = 0x254728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254724u;
        // 0x254728: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25472Cu;
        goto label_25472c;
    }
    ctx->pc = 0x254724u;
    {
        const bool branch_taken_0x254724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254724u;
        // 0x254728: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254724) {
            ctx->pc = 0x254508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254508;
        }
    }
    ctx->pc = 0x25472Cu;
label_25472c:
    // 0x25472c: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_254730:
    if (ctx->pc == 0x254730u) {
        ctx->pc = 0x254730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25472Cu;
        // 0x254730: 0x27d10090  addiu       $s1, $fp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254734u;
        goto label_254734;
    }
    ctx->pc = 0x25472Cu;
    {
        const bool branch_taken_0x25472c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x254730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25472Cu;
        // 0x254730: 0x27d10090  addiu       $s1, $fp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25472c) {
            ctx->pc = 0x25476Cu;
            goto label_25476c;
        }
    }
    ctx->pc = 0x254734u;
label_254734:
    // 0x254734: 0x8fc600c4  lw          $a2, 0xC4($fp)
    ctx->pc = 0x254734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 196)));
label_254738:
    // 0x254738: 0x2d02823  subu        $a1, $s6, $s0
    ctx->pc = 0x254738u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_25473c:
    // 0x25473c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25473cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254740:
    // 0x254740: 0xc093748  jal         func_24DD20
label_254744:
    if (ctx->pc == 0x254744u) {
        ctx->pc = 0x254744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254740u;
        // 0x254744: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254748u;
        goto label_254748;
    }
    ctx->pc = 0x254740u;
    SET_GPR_U32(ctx, 31, 0x254748u);
    ctx->pc = 0x254744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254740u;
    // 0x254744: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DD20u, 0x254740u, 0x254748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254748u;
label_254748:
    // 0x254748: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x254748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25474c:
    // 0x25474c: 0xc0939e4  jal         func_24E790
label_254750:
    if (ctx->pc == 0x254750u) {
        ctx->pc = 0x254750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25474Cu;
        // 0x254750: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254754u;
        goto label_254754;
    }
    ctx->pc = 0x25474Cu;
    SET_GPR_U32(ctx, 31, 0x254754u);
    ctx->pc = 0x254750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25474Cu;
    // 0x254750: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x25474Cu, 0x254754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254754u;
label_254754:
    // 0x254754: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254758:
    // 0x254758: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_25475c:
    // 0x25475c: 0xc093508  jal         func_24D420
label_254760:
    if (ctx->pc == 0x254760u) {
        ctx->pc = 0x254760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25475Cu;
        // 0x254760: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254764u;
        goto label_254764;
    }
    ctx->pc = 0x25475Cu;
    SET_GPR_U32(ctx, 31, 0x254764u);
    ctx->pc = 0x254760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25475Cu;
    // 0x254760: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25475Cu, 0x254764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254764u;
label_254764:
    // 0x254764: 0x1000ff68  b           . + 4 + (-0x98 << 2)
label_254768:
    if (ctx->pc == 0x254768u) {
        ctx->pc = 0x254768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254764u;
        // 0x254768: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25476Cu;
        goto label_25476c;
    }
    ctx->pc = 0x254764u;
    {
        const bool branch_taken_0x254764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254764u;
        // 0x254768: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254764) {
            ctx->pc = 0x254508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254508;
        }
    }
    ctx->pc = 0x25476Cu;
label_25476c:
    // 0x25476c: 0x8fcd00c8  lw          $t5, 0xC8($fp)
    ctx->pc = 0x25476cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_254770:
    // 0x254770: 0x8fc400c8  lw          $a0, 0xC8($fp)
    ctx->pc = 0x254770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_254774:
    // 0x254774: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x254774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_254778:
    // 0x254778: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x254778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25477c:
    // 0x25477c: 0x40f809  jalr        $v0
label_254780:
    if (ctx->pc == 0x254780u) {
        ctx->pc = 0x254780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25477Cu;
        // 0x254780: 0x8fc500c4  lw          $a1, 0xC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254784u;
        goto label_254784;
    }
    ctx->pc = 0x25477Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x254784u);
        ctx->pc = 0x254780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25477Cu;
        // 0x254780: 0x8fc500c4  lw          $a1, 0xC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25477Cu, 0x254784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x254784u;
label_254784:
    // 0x254784: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x254784u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_254788:
    // 0x254788: 0x27c40060  addiu       $a0, $fp, 0x60
    ctx->pc = 0x254788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
label_25478c:
    // 0x25478c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x25478cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_254790:
    // 0x254790: 0xc093a6c  jal         func_24E9B0
label_254794:
    if (ctx->pc == 0x254794u) {
        ctx->pc = 0x254794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254790u;
        // 0x254794: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254798u;
        goto label_254798;
    }
    ctx->pc = 0x254790u;
    SET_GPR_U32(ctx, 31, 0x254798u);
    ctx->pc = 0x254794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254790u;
    // 0x254794: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x254790u, 0x254798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254798u;
label_254798:
    // 0x254798: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
label_25479c:
    if (ctx->pc == 0x25479Cu) {
        ctx->pc = 0x25479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254798u;
        // 0x25479c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547A0u;
        goto label_2547a0;
    }
    ctx->pc = 0x254798u;
    {
        const bool branch_taken_0x254798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254798u;
        // 0x25479c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254798) {
            ctx->pc = 0x254508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254508;
        }
    }
    ctx->pc = 0x2547A0u;
label_2547a0:
    // 0x2547a0: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x2547a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_2547a4:
    // 0x2547a4: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x2547a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2547a8:
    // 0x2547a8: 0x11e0ff56  beqz        $t7, . + 4 + (-0xAA << 2)
label_2547ac:
    if (ctx->pc == 0x2547ACu) {
        ctx->pc = 0x2547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547A8u;
        // 0x2547ac: 0x258efff4  addiu       $t6, $t4, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547B0u;
        goto label_2547b0;
    }
    ctx->pc = 0x2547A8u;
    {
        const bool branch_taken_0x2547a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547A8u;
        // 0x2547ac: 0x258efff4  addiu       $t6, $t4, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2547a8) {
            ctx->pc = 0x254504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254504;
        }
    }
    ctx->pc = 0x2547B0u;
label_2547b0:
    // 0x2547b0: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x2547b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_2547b4:
    // 0x2547b4: 0x5e20005  bltzl       $t7, . + 4 + (0x5 << 2)
label_2547b8:
    if (ctx->pc == 0x2547B8u) {
        ctx->pc = 0x2547B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547B4u;
        // 0x2547b8: 0x81860000  lb          $a2, 0x0($t4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547BCu;
        goto label_2547bc;
    }
    ctx->pc = 0x2547B4u;
    {
        const bool branch_taken_0x2547b4 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2547b4) {
            ctx->pc = 0x2547B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2547B4u;
            // 0x2547b8: 0x81860000  lb          $a2, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2547CCu;
            goto label_2547cc;
        }
    }
    ctx->pc = 0x2547BCu;
label_2547bc:
    // 0x2547bc: 0xc093578  jal         func_24D5E0
label_2547c0:
    if (ctx->pc == 0x2547C0u) {
        ctx->pc = 0x2547C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547BCu;
        // 0x2547c0: 0x27c40030  addiu       $a0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547C4u;
        goto label_2547c4;
    }
    ctx->pc = 0x2547BCu;
    SET_GPR_U32(ctx, 31, 0x2547C4u);
    ctx->pc = 0x2547C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547BCu;
    // 0x2547c0: 0x27c40030  addiu       $a0, $fp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x2547BCu, 0x2547C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547C4u;
label_2547c4:
    // 0x2547c4: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x2547c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_2547c8:
    // 0x2547c8: 0x81860000  lb          $a2, 0x0($t4)
    ctx->pc = 0x2547c8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_2547cc:
    // 0x2547cc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_2547d0:
    if (ctx->pc == 0x2547D0u) {
        ctx->pc = 0x2547D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547CCu;
        // 0x2547d0: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547D4u;
        goto label_2547d4;
    }
    ctx->pc = 0x2547CCu;
    {
        const bool branch_taken_0x2547cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2547D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547CCu;
        // 0x2547d0: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2547cc) {
            ctx->pc = 0x254790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254790;
        }
    }
    ctx->pc = 0x2547D4u;
label_2547d4:
    // 0x2547d4: 0x27c40060  addiu       $a0, $fp, 0x60
    ctx->pc = 0x2547d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
label_2547d8:
    // 0x2547d8: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
label_2547dc:
    if (ctx->pc == 0x2547DCu) {
        ctx->pc = 0x2547DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547D8u;
        // 0x2547dc: 0x27c50070  addiu       $a1, $fp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547E0u;
        goto label_2547e0;
    }
    ctx->pc = 0x2547D8u;
    {
        const bool branch_taken_0x2547d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2547DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547D8u;
        // 0x2547dc: 0x27c50070  addiu       $a1, $fp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2547d8) {
            ctx->pc = 0x2544FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2544fc;
        }
    }
    ctx->pc = 0x2547E0u;
label_2547e0:
    // 0x2547e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2547e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2547e4:
    // 0x2547e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2547e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2547e8:
    // 0x2547e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2547e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2547ec:
    // 0x2547ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2547ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2547f0:
    // 0x2547f0: 0x22fa023  subu        $s4, $s1, $t7
    ctx->pc = 0x2547f0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_2547f4:
    // 0x2547f4: 0xc093516  jal         func_24D458
label_2547f8:
    if (ctx->pc == 0x2547F8u) {
        ctx->pc = 0x2547F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547F4u;
        // 0x2547f8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2547FCu;
        goto label_2547fc;
    }
    ctx->pc = 0x2547F4u;
    SET_GPR_U32(ctx, 31, 0x2547FCu);
    ctx->pc = 0x2547F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2547F4u;
    // 0x2547f8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x2547F4u, 0x2547FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2547FCu;
label_2547fc:
    // 0x2547fc: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x2547fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_254800:
    // 0x254800: 0x2342821  addu        $a1, $s1, $s4
    ctx->pc = 0x254800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_254804:
    // 0x254804: 0xb27021  addu        $t6, $a1, $s2
    ctx->pc = 0x254804u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
label_254808:
    // 0x254808: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x254808u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_25480c:
    // 0x25480c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_254810:
    if (ctx->pc == 0x254810u) {
        ctx->pc = 0x254810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25480Cu;
        // 0x254810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254814u;
        goto label_254814;
    }
    ctx->pc = 0x25480Cu;
    {
        const bool branch_taken_0x25480c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x254810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25480Cu;
        // 0x254810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25480c) {
            ctx->pc = 0x254828u;
            goto label_254828;
        }
    }
    ctx->pc = 0x254814u;
label_254814:
    // 0x254814: 0xb1782b  sltu        $t7, $a1, $s1
    ctx->pc = 0x254814u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_254818:
    // 0x254818: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_25481c:
    if (ctx->pc == 0x25481Cu) {
        ctx->pc = 0x25481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254818u;
        // 0x25481c: 0x2258023  subu        $s0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254820u;
        goto label_254820;
    }
    ctx->pc = 0x254818u;
    {
        const bool branch_taken_0x254818 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254818u;
        // 0x25481c: 0x2258023  subu        $s0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254818) {
            ctx->pc = 0x25483Cu;
            goto label_25483c;
        }
    }
    ctx->pc = 0x254820u;
label_254820:
    // 0x254820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254824:
    // 0x254824: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x254824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_254828:
    // 0x254828: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x254828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25482c:
    // 0x25482c: 0xc07ff43  jal         func_1FFD0C
label_254830:
    if (ctx->pc == 0x254830u) {
        ctx->pc = 0x254834u;
        goto label_254834;
    }
    ctx->pc = 0x25482Cu;
    SET_GPR_U32(ctx, 31, 0x254834u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x25482Cu, 0x254834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254834u;
label_254834:
    // 0x254834: 0x1000ff0c  b           . + 4 + (-0xF4 << 2)
label_254838:
    if (ctx->pc == 0x254838u) {
        ctx->pc = 0x254838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254834u;
        // 0x254838: 0x8fc400b0  lw          $a0, 0xB0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25483Cu;
        goto label_25483c;
    }
    ctx->pc = 0x254834u;
    {
        const bool branch_taken_0x254834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254834u;
        // 0x254838: 0x8fc400b0  lw          $a0, 0xB0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254834) {
            ctx->pc = 0x254468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254468;
        }
    }
    ctx->pc = 0x25483Cu;
label_25483c:
    // 0x25483c: 0xc07ff43  jal         func_1FFD0C
label_254840:
    if (ctx->pc == 0x254840u) {
        ctx->pc = 0x254840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25483Cu;
        // 0x254840: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254844u;
        goto label_254844;
    }
    ctx->pc = 0x25483Cu;
    SET_GPR_U32(ctx, 31, 0x254844u);
    ctx->pc = 0x254840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25483Cu;
    // 0x254840: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x25483Cu, 0x254844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254844u;
label_254844:
    // 0x254844: 0x2503023  subu        $a2, $s2, $s0
    ctx->pc = 0x254844u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_254848:
    // 0x254848: 0x2322821  addu        $a1, $s1, $s2
    ctx->pc = 0x254848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_25484c:
    // 0x25484c: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x25484cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_254850:
    // 0x254850: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_254854:
    if (ctx->pc == 0x254854u) {
        ctx->pc = 0x254854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254850u;
        // 0x254854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254858u;
        goto label_254858;
    }
    ctx->pc = 0x254850u;
    {
        const bool branch_taken_0x254850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254850u;
        // 0x254854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254850) {
            ctx->pc = 0x25482Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25482c;
        }
    }
    ctx->pc = 0x254858u;
label_254858:
    // 0x254858: 0x1000fecb  b           . + 4 + (-0x135 << 2)
label_25485c:
    if (ctx->pc == 0x25485Cu) {
        ctx->pc = 0x25485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254858u;
        // 0x25485c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254860u;
        goto label_254860;
    }
    ctx->pc = 0x254858u;
    {
        const bool branch_taken_0x254858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254858u;
        // 0x25485c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254858) {
            ctx->pc = 0x254388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254388;
        }
    }
    ctx->pc = 0x254860u;
label_254860:
    // 0x254860: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x254860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254864:
    // 0x254864: 0x27c40090  addiu       $a0, $fp, 0x90
    ctx->pc = 0x254864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_254868:
    // 0x254868: 0xc0942c0  jal         func_250B00
label_25486c:
    if (ctx->pc == 0x25486Cu) {
        ctx->pc = 0x25486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254868u;
        // 0x25486c: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254870u;
        goto label_254870;
    }
    ctx->pc = 0x254868u;
    SET_GPR_U32(ctx, 31, 0x254870u);
    ctx->pc = 0x25486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254868u;
    // 0x25486c: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250B00u, 0x254868u, 0x254870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254870u;
label_254870:
    // 0x254870: 0x8fc60090  lw          $a2, 0x90($fp)
    ctx->pc = 0x254870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254874:
    // 0x254874: 0x27c40070  addiu       $a0, $fp, 0x70
    ctx->pc = 0x254874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_254878:
    // 0x254878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25487c:
    // 0x25487c: 0xc093b02  jal         func_24EC08
label_254880:
    if (ctx->pc == 0x254880u) {
        ctx->pc = 0x254880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25487Cu;
        // 0x254880: 0x8cc7fff4  lw          $a3, -0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254884u;
        goto label_254884;
    }
    ctx->pc = 0x25487Cu;
    SET_GPR_U32(ctx, 31, 0x254884u);
    ctx->pc = 0x254880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25487Cu;
    // 0x254880: 0x8cc7fff4  lw          $a3, -0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EC08u, 0x25487Cu, 0x254884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254884u;
label_254884:
    // 0x254884: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254888:
    // 0x254888: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_25488c:
    // 0x25488c: 0xc093508  jal         func_24D420
label_254890:
    if (ctx->pc == 0x254890u) {
        ctx->pc = 0x254890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25488Cu;
        // 0x254890: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254894u;
        goto label_254894;
    }
    ctx->pc = 0x25488Cu;
    SET_GPR_U32(ctx, 31, 0x254894u);
    ctx->pc = 0x254890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25488Cu;
    // 0x254890: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25488Cu, 0x254894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254894u;
label_254894:
    // 0x254894: 0x1000fef4  b           . + 4 + (-0x10C << 2)
label_254898:
    if (ctx->pc == 0x254898u) {
        ctx->pc = 0x254898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254894u;
        // 0x254898: 0x8fc400b0  lw          $a0, 0xB0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25489Cu;
        goto label_25489c;
    }
    ctx->pc = 0x254894u;
    {
        const bool branch_taken_0x254894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254894u;
        // 0x254898: 0x8fc400b0  lw          $a0, 0xB0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254894) {
            ctx->pc = 0x254468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254468;
        }
    }
    ctx->pc = 0x25489Cu;
label_25489c:
    // 0x25489c: 0x0  nop
    ctx->pc = 0x25489cu;
    // NOP
label_2548a0:
    // 0x2548a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2548a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2548a4:
    // 0x2548a4: 0xc0946a4  jal         func_251A90
label_2548a8:
    if (ctx->pc == 0x2548A8u) {
        ctx->pc = 0x2548A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548A4u;
        // 0x2548a8: 0x27c400b0  addiu       $a0, $fp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2548ACu;
        goto label_2548ac;
    }
    ctx->pc = 0x2548A4u;
    SET_GPR_U32(ctx, 31, 0x2548ACu);
    ctx->pc = 0x2548A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548A4u;
    // 0x2548a8: 0x27c400b0  addiu       $a0, $fp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251A90u, 0x2548A4u, 0x2548ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548ACu;
label_2548ac:
    // 0x2548ac: 0x1000feaf  b           . + 4 + (-0x151 << 2)
label_2548b0:
    if (ctx->pc == 0x2548B0u) {
        ctx->pc = 0x2548B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548ACu;
        // 0x2548b0: 0x8fcf00b0  lw          $t7, 0xB0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2548B4u;
        goto label_2548b4;
    }
    ctx->pc = 0x2548ACu;
    {
        const bool branch_taken_0x2548ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2548B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548ACu;
        // 0x2548b0: 0x8fcf00b0  lw          $t7, 0xB0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2548ac) {
            ctx->pc = 0x25436Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25436c;
        }
    }
    ctx->pc = 0x2548B4u;
label_2548b4:
    // 0x2548b4: 0x0  nop
    ctx->pc = 0x2548b4u;
    // NOP
label_2548b8:
    // 0x2548b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2548b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2548bc:
    // 0x2548bc: 0x27c40090  addiu       $a0, $fp, 0x90
    ctx->pc = 0x2548bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_2548c0:
    // 0x2548c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2548c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2548c4:
    // 0x2548c4: 0xc0942c0  jal         func_250B00
label_2548c8:
    if (ctx->pc == 0x2548C8u) {
        ctx->pc = 0x2548C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548C4u;
        // 0x2548c8: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2548CCu;
        goto label_2548cc;
    }
    ctx->pc = 0x2548C4u;
    SET_GPR_U32(ctx, 31, 0x2548CCu);
    ctx->pc = 0x2548C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548C4u;
    // 0x2548c8: 0x27c700a0  addiu       $a3, $fp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250B00u, 0x2548C4u, 0x2548CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548CCu;
label_2548cc:
    // 0x2548cc: 0x27c50090  addiu       $a1, $fp, 0x90
    ctx->pc = 0x2548ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
label_2548d0:
    // 0x2548d0: 0xc093aa8  jal         func_24EAA0
label_2548d4:
    if (ctx->pc == 0x2548D4u) {
        ctx->pc = 0x2548D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548D0u;
        // 0x2548d4: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2548D8u;
        goto label_2548d8;
    }
    ctx->pc = 0x2548D0u;
    SET_GPR_U32(ctx, 31, 0x2548D8u);
    ctx->pc = 0x2548D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548D0u;
    // 0x2548d4: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x2548D0u, 0x2548D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548D8u;
label_2548d8:
    // 0x2548d8: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x2548d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_2548dc:
    // 0x2548dc: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x2548dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_2548e0:
    // 0x2548e0: 0xc093508  jal         func_24D420
label_2548e4:
    if (ctx->pc == 0x2548E4u) {
        ctx->pc = 0x2548E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548E0u;
        // 0x2548e4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2548E8u;
        goto label_2548e8;
    }
    ctx->pc = 0x2548E0u;
    SET_GPR_U32(ctx, 31, 0x2548E8u);
    ctx->pc = 0x2548E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548E0u;
    // 0x2548e4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2548E0u, 0x2548E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548E8u;
label_2548e8:
    // 0x2548e8: 0x8fcc00c8  lw          $t4, 0xC8($fp)
    ctx->pc = 0x2548e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_2548ec:
    // 0x2548ec: 0x8fcd00d4  lw          $t5, 0xD4($fp)
    ctx->pc = 0x2548ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 212)));
label_2548f0:
    // 0x2548f0: 0x8fce00dc  lw          $t6, 0xDC($fp)
    ctx->pc = 0x2548f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 220)));
label_2548f4:
    // 0x2548f4: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x2548f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_2548f8:
    // 0x2548f8: 0x1ae6823  subu        $t5, $t5, $t6
    ctx->pc = 0x2548f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_2548fc:
    // 0x2548fc: 0x8fc400c8  lw          $a0, 0xC8($fp)
    ctx->pc = 0x2548fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 200)));
label_254900:
    // 0x254900: 0xafcd00e4  sw          $t5, 0xE4($fp)
    ctx->pc = 0x254900u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 13));
label_254904:
    // 0x254904: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x254904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_254908:
    // 0x254908: 0x40f809  jalr        $v0
label_25490c:
    if (ctx->pc == 0x25490Cu) {
        ctx->pc = 0x25490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254908u;
        // 0x25490c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254910u;
        goto label_254910;
    }
    ctx->pc = 0x254908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x254910u);
        ctx->pc = 0x25490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254908u;
        // 0x25490c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254908u, 0x254910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x254910u;
label_254910:
    // 0x254910: 0x8fc50070  lw          $a1, 0x70($fp)
    ctx->pc = 0x254910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254914:
    // 0x254914: 0x28e00  sll         $s1, $v0, 24
    ctx->pc = 0x254914u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_254918:
    // 0x254918: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x254918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_25491c:
    // 0x25491c: 0x5e00004  bltz        $t7, . + 4 + (0x4 << 2)
label_254920:
    if (ctx->pc == 0x254920u) {
        ctx->pc = 0x254920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25491Cu;
        // 0x254920: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254924u;
        goto label_254924;
    }
    ctx->pc = 0x25491Cu;
    {
        const bool branch_taken_0x25491c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x254920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25491Cu;
        // 0x254920: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25491c) {
            ctx->pc = 0x254930u;
            goto label_254930;
        }
    }
    ctx->pc = 0x254924u;
label_254924:
    // 0x254924: 0xc093578  jal         func_24D5E0
label_254928:
    if (ctx->pc == 0x254928u) {
        ctx->pc = 0x254928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254924u;
        // 0x254928: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25492Cu;
        goto label_25492c;
    }
    ctx->pc = 0x254924u;
    SET_GPR_U32(ctx, 31, 0x25492Cu);
    ctx->pc = 0x254928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254924u;
    // 0x254928: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x254924u, 0x25492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25492Cu;
label_25492c:
    // 0x25492c: 0x8fc50070  lw          $a1, 0x70($fp)
    ctx->pc = 0x25492cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254930:
    // 0x254930: 0x8fc700e4  lw          $a3, 0xE4($fp)
    ctx->pc = 0x254930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
label_254934:
    // 0x254934: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x254934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254938:
    // 0x254938: 0x27c40070  addiu       $a0, $fp, 0x70
    ctx->pc = 0x254938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_25493c:
    // 0x25493c: 0xc093dc6  jal         func_24F718
label_254940:
    if (ctx->pc == 0x254940u) {
        ctx->pc = 0x254940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25493Cu;
        // 0x254940: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254944u;
        goto label_254944;
    }
    ctx->pc = 0x25493Cu;
    SET_GPR_U32(ctx, 31, 0x254944u);
    ctx->pc = 0x254940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25493Cu;
    // 0x254940: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x25493Cu, 0x254944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254944u;
label_254944:
    // 0x254944: 0x8fc50070  lw          $a1, 0x70($fp)
    ctx->pc = 0x254944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254948:
    // 0x254948: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x254948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_25494c:
    // 0x25494c: 0x5e20004  bltzl       $t7, . + 4 + (0x4 << 2)
label_254950:
    if (ctx->pc == 0x254950u) {
        ctx->pc = 0x254950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25494Cu;
        // 0x254950: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254954u;
        goto label_254954;
    }
    ctx->pc = 0x25494Cu;
    {
        const bool branch_taken_0x25494c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x25494c) {
            ctx->pc = 0x254950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25494Cu;
            // 0x254950: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254960u;
            goto label_254960;
        }
    }
    ctx->pc = 0x254954u;
label_254954:
    // 0x254954: 0xc093578  jal         func_24D5E0
label_254958:
    if (ctx->pc == 0x254958u) {
        ctx->pc = 0x254958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254954u;
        // 0x254958: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25495Cu;
        goto label_25495c;
    }
    ctx->pc = 0x254954u;
    SET_GPR_U32(ctx, 31, 0x25495Cu);
    ctx->pc = 0x254958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254954u;
    // 0x254958: 0x27c40070  addiu       $a0, $fp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x254954u, 0x25495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25495Cu;
label_25495c:
    // 0x25495c: 0x27c40070  addiu       $a0, $fp, 0x70
    ctx->pc = 0x25495cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_254960:
    // 0x254960: 0xc0934c2  jal         func_24D308
label_254964:
    if (ctx->pc == 0x254964u) {
        ctx->pc = 0x254964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254960u;
        // 0x254964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254968u;
        goto label_254968;
    }
    ctx->pc = 0x254960u;
    SET_GPR_U32(ctx, 31, 0x254968u);
    ctx->pc = 0x254964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254960u;
    // 0x254964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D308u, 0x254960u, 0x254968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254968u;
label_254968:
    // 0x254968: 0x8fc800d8  lw          $t0, 0xD8($fp)
    ctx->pc = 0x254968u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 216)));
label_25496c:
    // 0x25496c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25496cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_254970:
    // 0x254970: 0x27c40070  addiu       $a0, $fp, 0x70
    ctx->pc = 0x254970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_254974:
    // 0x254974: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x254974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_254978:
    // 0x254978: 0xc093dc6  jal         func_24F718
label_25497c:
    if (ctx->pc == 0x25497Cu) {
        ctx->pc = 0x25497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254978u;
        // 0x25497c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254980u;
        goto label_254980;
    }
    ctx->pc = 0x254978u;
    SET_GPR_U32(ctx, 31, 0x254980u);
    ctx->pc = 0x25497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254978u;
    // 0x25497c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x254978u, 0x254980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254980u;
label_254980:
    // 0x254980: 0x1000fe6f  b           . + 4 + (-0x191 << 2)
label_254984:
    if (ctx->pc == 0x254984u) {
        ctx->pc = 0x254984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254980u;
        // 0x254984: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254988u;
        goto label_254988;
    }
    ctx->pc = 0x254980u;
    {
        const bool branch_taken_0x254980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254980u;
        // 0x254984: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254980) {
            ctx->pc = 0x254340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254340;
        }
    }
    ctx->pc = 0x254988u;
label_254988:
    // 0x254988: 0x1000fe42  b           . + 4 + (-0x1BE << 2)
label_25498c:
    if (ctx->pc == 0x25498Cu) {
        ctx->pc = 0x25498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254988u;
        // 0x25498c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254990u;
        goto label_254990;
    }
    ctx->pc = 0x254988u;
    {
        const bool branch_taken_0x254988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254988u;
        // 0x25498c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254988) {
            ctx->pc = 0x254294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254294;
        }
    }
    ctx->pc = 0x254990u;
label_254990:
    // 0x254990: 0x1000fe35  b           . + 4 + (-0x1CB << 2)
label_254994:
    if (ctx->pc == 0x254994u) {
        ctx->pc = 0x254994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254990u;
        // 0x254994: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254998u;
        goto label_254998;
    }
    ctx->pc = 0x254990u;
    {
        const bool branch_taken_0x254990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254990u;
        // 0x254994: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254990) {
            ctx->pc = 0x254268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254268;
        }
    }
    ctx->pc = 0x254998u;
label_254998:
    // 0x254998: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x254998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25499c:
    // 0x25499c: 0xc0946b0  jal         func_251AC0
label_2549a0:
    if (ctx->pc == 0x2549A0u) {
        ctx->pc = 0x2549A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25499Cu;
        // 0x2549a0: 0x27c40080  addiu       $a0, $fp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2549A4u;
        goto label_2549a4;
    }
    ctx->pc = 0x25499Cu;
    SET_GPR_U32(ctx, 31, 0x2549A4u);
    ctx->pc = 0x2549A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25499Cu;
    // 0x2549a0: 0x27c40080  addiu       $a0, $fp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251AC0u, 0x25499Cu, 0x2549A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549A4u;
label_2549a4:
    // 0x2549a4: 0x1000fe2c  b           . + 4 + (-0x1D4 << 2)
label_2549a8:
    if (ctx->pc == 0x2549A8u) {
        ctx->pc = 0x2549ACu;
        goto label_2549ac;
    }
    ctx->pc = 0x2549A4u;
    {
        const bool branch_taken_0x2549a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2549a4) {
            ctx->pc = 0x254258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254258;
        }
    }
    ctx->pc = 0x2549ACu;
label_2549ac:
    // 0x2549ac: 0x0  nop
    ctx->pc = 0x2549acu;
    // NOP
label_2549b0:
    // 0x2549b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2549b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2549b4:
    // 0x2549b4: 0xc0946bc  jal         func_251AF0
label_2549b8:
    if (ctx->pc == 0x2549B8u) {
        ctx->pc = 0x2549B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549B4u;
        // 0x2549b8: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2549BCu;
        goto label_2549bc;
    }
    ctx->pc = 0x2549B4u;
    SET_GPR_U32(ctx, 31, 0x2549BCu);
    ctx->pc = 0x2549B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2549B4u;
    // 0x2549b8: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251AF0u, 0x2549B4u, 0x2549BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2549BCu;
label_2549bc:
    // 0x2549bc: 0x1000fdfb  b           . + 4 + (-0x205 << 2)
label_2549c0:
    if (ctx->pc == 0x2549C0u) {
        ctx->pc = 0x2549C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549BCu;
        // 0x2549c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2549C4u;
        goto label_2549c4;
    }
    ctx->pc = 0x2549BCu;
    {
        const bool branch_taken_0x2549bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2549C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549BCu;
        // 0x2549c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2549bc) {
            ctx->pc = 0x2541ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2541ac;
        }
    }
    ctx->pc = 0x2549C4u;
label_2549c4:
    // 0x2549c4: 0x0  nop
    ctx->pc = 0x2549c4u;
    // NOP
label_2549c8:
    // 0x2549c8: 0x27c40050  addiu       $a0, $fp, 0x50
    ctx->pc = 0x2549c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
label_2549cc:
    // 0x2549cc: 0x1000fdea  b           . + 4 + (-0x216 << 2)
label_2549d0:
    if (ctx->pc == 0x2549D0u) {
        ctx->pc = 0x2549D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549CCu;
        // 0x2549d0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2549D4u;
        goto label_2549d4;
    }
    ctx->pc = 0x2549CCu;
    {
        const bool branch_taken_0x2549cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2549D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549CCu;
        // 0x2549d0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2549cc) {
            ctx->pc = 0x254178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254178;
        }
    }
    ctx->pc = 0x2549D4u;
label_2549d4:
    // 0x2549d4: 0x52400020  beql        $s2, $zero, . + 4 + (0x20 << 2)
label_2549d8:
    if (ctx->pc == 0x2549D8u) {
        ctx->pc = 0x2549D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2549D4u;
        // 0x2549d8: 0x8eee0000  lw          $t6, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2549DCu;
        goto label_2549dc;
    }
    ctx->pc = 0x2549D4u;
    {
        const bool branch_taken_0x2549d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2549d4) {
            ctx->pc = 0x2549D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2549D4u;
            // 0x2549d8: 0x8eee0000  lw          $t6, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254A58u;
            goto label_254a58;
        }
    }
    ctx->pc = 0x2549DCu;
label_2549dc:
    // 0x2549dc: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x2549dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2549e0:
    // 0x2549e0: 0x27c40050  addiu       $a0, $fp, 0x50
    ctx->pc = 0x2549e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
label_2549e4:
    // 0x2549e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2549e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2549e8:
    // 0x2549e8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2549e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2549ec:
    // 0x2549ec: 0x1e0f809  jalr        $t7
label_2549f0:
    if (ctx->pc == 0x2549F0u) {
        ctx->pc = 0x2549F4u;
        goto label_2549f4;
    }
    ctx->pc = 0x2549ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2549F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2549ECu, 0x2549F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2549F4u;
label_2549f4:
    // 0x2549f4: 0x8bcd0053  lwl         $t5, 0x53($fp)
    ctx->pc = 0x2549f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 83); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
label_2549f8:
    // 0x2549f8: 0x9bcd0050  lwr         $t5, 0x50($fp)
    ctx->pc = 0x2549f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 80); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
label_2549fc:
    // 0x2549fc: 0xabcd0023  swl         $t5, 0x23($fp)
    ctx->pc = 0x2549fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_254a00:
    // 0x254a00: 0xbbcd0020  swr         $t5, 0x20($fp)
    ctx->pc = 0x254a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_254a04:
    // 0x254a04: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_254a08:
    if (ctx->pc == 0x254A08u) {
        ctx->pc = 0x254A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A04u;
        // 0x254a08: 0x27d00030  addiu       $s0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A0Cu;
        goto label_254a0c;
    }
    ctx->pc = 0x254A04u;
    {
        const bool branch_taken_0x254a04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x254A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A04u;
        // 0x254a08: 0x27d00030  addiu       $s0, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a04) {
            ctx->pc = 0x254A40u;
            goto label_254a40;
        }
    }
    ctx->pc = 0x254A0Cu;
label_254a0c:
    // 0x254a0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x254a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_254a10:
    // 0x254a10: 0xc09490e  jal         func_252438
label_254a14:
    if (ctx->pc == 0x254A14u) {
        ctx->pc = 0x254A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A10u;
        // 0x254a14: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A18u;
        goto label_254a18;
    }
    ctx->pc = 0x254A10u;
    SET_GPR_U32(ctx, 31, 0x254A18u);
    ctx->pc = 0x254A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A10u;
    // 0x254a14: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252438u, 0x254A10u, 0x254A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A18u;
label_254a18:
    // 0x254a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_254a1c:
    // 0x254a1c: 0xc093aa8  jal         func_24EAA0
label_254a20:
    if (ctx->pc == 0x254A20u) {
        ctx->pc = 0x254A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A1Cu;
        // 0x254a20: 0x27c50060  addiu       $a1, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A24u;
        goto label_254a24;
    }
    ctx->pc = 0x254A1Cu;
    SET_GPR_U32(ctx, 31, 0x254A24u);
    ctx->pc = 0x254A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A1Cu;
    // 0x254a20: 0x27c50060  addiu       $a1, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x254A1Cu, 0x254A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A24u;
label_254a24:
    // 0x254a24: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x254a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_254a28:
    // 0x254a28: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254a2c:
    // 0x254a2c: 0xc093508  jal         func_24D420
label_254a30:
    if (ctx->pc == 0x254A30u) {
        ctx->pc = 0x254A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A2Cu;
        // 0x254a30: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A34u;
        goto label_254a34;
    }
    ctx->pc = 0x254A2Cu;
    SET_GPR_U32(ctx, 31, 0x254A34u);
    ctx->pc = 0x254A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A2Cu;
    // 0x254a30: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254A2Cu, 0x254A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A34u;
label_254a34:
    // 0x254a34: 0x8fcd00cc  lw          $t5, 0xCC($fp)
    ctx->pc = 0x254a34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 204)));
label_254a38:
    // 0x254a38: 0x1000fde2  b           . + 4 + (-0x21E << 2)
label_254a3c:
    if (ctx->pc == 0x254A3Cu) {
        ctx->pc = 0x254A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A38u;
        // 0x254a3c: 0x25b10001  addiu       $s1, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A40u;
        goto label_254a40;
    }
    ctx->pc = 0x254A38u;
    {
        const bool branch_taken_0x254a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A38u;
        // 0x254a3c: 0x25b10001  addiu       $s1, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a38) {
            ctx->pc = 0x2541C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2541c4;
        }
    }
    ctx->pc = 0x254A40u;
label_254a40:
    // 0x254a40: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x254a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_254a44:
    // 0x254a44: 0xc0946c8  jal         func_251B20
label_254a48:
    if (ctx->pc == 0x254A48u) {
        ctx->pc = 0x254A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A44u;
        // 0x254a48: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A4Cu;
        goto label_254a4c;
    }
    ctx->pc = 0x254A44u;
    SET_GPR_U32(ctx, 31, 0x254A4Cu);
    ctx->pc = 0x254A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A44u;
    // 0x254a48: 0x27c40060  addiu       $a0, $fp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251B20u, 0x254A44u, 0x254A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A4Cu;
label_254a4c:
    // 0x254a4c: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_254a50:
    if (ctx->pc == 0x254A50u) {
        ctx->pc = 0x254A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A4Cu;
        // 0x254a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A54u;
        goto label_254a54;
    }
    ctx->pc = 0x254A4Cu;
    {
        const bool branch_taken_0x254a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A4Cu;
        // 0x254a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a4c) {
            ctx->pc = 0x254A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a1c;
        }
    }
    ctx->pc = 0x254A54u;
label_254a54:
    // 0x254a54: 0x0  nop
    ctx->pc = 0x254a54u;
    // NOP
label_254a58:
    // 0x254a58: 0x27c40050  addiu       $a0, $fp, 0x50
    ctx->pc = 0x254a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
label_254a5c:
    // 0x254a5c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_254a60:
    if (ctx->pc == 0x254A60u) {
        ctx->pc = 0x254A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A5Cu;
        // 0x254a60: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A64u;
        goto label_254a64;
    }
    ctx->pc = 0x254A5Cu;
    {
        const bool branch_taken_0x254a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A5Cu;
        // 0x254a60: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a5c) {
            ctx->pc = 0x2549E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2549e8;
        }
    }
    ctx->pc = 0x254A64u;
label_254a64:
    // 0x254a64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254a68:
    // 0x254a68: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254a6c:
    // 0x254a6c: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x254a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_254a70:
    // 0x254a70: 0xc093508  jal         func_24D420
label_254a74:
    if (ctx->pc == 0x254A74u) {
        ctx->pc = 0x254A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A70u;
        // 0x254a74: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A78u;
        goto label_254a78;
    }
    ctx->pc = 0x254A70u;
    SET_GPR_U32(ctx, 31, 0x254A78u);
    ctx->pc = 0x254A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A70u;
    // 0x254a74: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254A70u, 0x254A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A78u;
label_254a78:
    // 0x254a78: 0x8fc40030  lw          $a0, 0x30($fp)
    ctx->pc = 0x254a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_254a7c:
    // 0x254a7c: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254a80:
    // 0x254a80: 0xc093508  jal         func_24D420
label_254a84:
    if (ctx->pc == 0x254A84u) {
        ctx->pc = 0x254A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A80u;
        // 0x254a84: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254A88u;
        goto label_254a88;
    }
    ctx->pc = 0x254A80u;
    SET_GPR_U32(ctx, 31, 0x254A88u);
    ctx->pc = 0x254A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A80u;
    // 0x254a84: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254A80u, 0x254A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A88u;
label_254a88:
    // 0x254a88: 0x1000008e  b           . + 4 + (0x8E << 2)
label_254a8c:
    if (ctx->pc == 0x254A8Cu) {
        ctx->pc = 0x254A90u;
        goto label_254a90;
    }
    ctx->pc = 0x254A88u;
    {
        const bool branch_taken_0x254a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254a88) {
            ctx->pc = 0x254CC4u;
            goto label_254cc4;
        }
    }
    ctx->pc = 0x254A90u;
label_254a90:
    // 0x254a90: 0x10000090  b           . + 4 + (0x90 << 2)
label_254a94:
    if (ctx->pc == 0x254A94u) {
        ctx->pc = 0x254A98u;
        goto label_254a98;
    }
    ctx->pc = 0x254A90u;
    {
        const bool branch_taken_0x254a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254a90) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254A98u;
label_254a98:
    // 0x254a98: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_254a9c:
    if (ctx->pc == 0x254A9Cu) {
        ctx->pc = 0x254A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A98u;
        // 0x254a9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254AA0u;
        goto label_254aa0;
    }
    ctx->pc = 0x254A98u;
    {
        const bool branch_taken_0x254a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A98u;
        // 0x254a9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a98) {
            ctx->pc = 0x254A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a78;
        }
    }
    ctx->pc = 0x254AA0u;
label_254aa0:
    // 0x254aa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254aa4:
    // 0x254aa4: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254aa8:
    // 0x254aa8: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x254aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_254aac:
    // 0x254aac: 0xc093508  jal         func_24D420
label_254ab0:
    if (ctx->pc == 0x254AB0u) {
        ctx->pc = 0x254AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AACu;
        // 0x254ab0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254AB4u;
        goto label_254ab4;
    }
    ctx->pc = 0x254AACu;
    SET_GPR_U32(ctx, 31, 0x254AB4u);
    ctx->pc = 0x254AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AACu;
    // 0x254ab0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254AACu, 0x254AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AB4u;
label_254ab4:
    // 0x254ab4: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_254ab8:
    if (ctx->pc == 0x254AB8u) {
        ctx->pc = 0x254AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AB4u;
        // 0x254ab8: 0x8fc40030  lw          $a0, 0x30($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254ABCu;
        goto label_254abc;
    }
    ctx->pc = 0x254AB4u;
    {
        const bool branch_taken_0x254ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AB4u;
        // 0x254ab8: 0x8fc40030  lw          $a0, 0x30($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ab4) {
            ctx->pc = 0x254A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a7c;
        }
    }
    ctx->pc = 0x254ABCu;
label_254abc:
    // 0x254abc: 0x10000085  b           . + 4 + (0x85 << 2)
label_254ac0:
    if (ctx->pc == 0x254AC0u) {
        ctx->pc = 0x254AC4u;
        goto label_254ac4;
    }
    ctx->pc = 0x254ABCu;
    {
        const bool branch_taken_0x254abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254abc) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254AC4u;
label_254ac4:
    // 0x254ac4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_254ac8:
    if (ctx->pc == 0x254AC8u) {
        ctx->pc = 0x254AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AC4u;
        // 0x254ac8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254ACCu;
        goto label_254acc;
    }
    ctx->pc = 0x254AC4u;
    {
        const bool branch_taken_0x254ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AC4u;
        // 0x254ac8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ac4) {
            ctx->pc = 0x254A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a78;
        }
    }
    ctx->pc = 0x254ACCu;
label_254acc:
    // 0x254acc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254ad0:
    // 0x254ad0: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254ad4:
    // 0x254ad4: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254ad8:
    // 0x254ad8: 0xc093508  jal         func_24D420
label_254adc:
    if (ctx->pc == 0x254ADCu) {
        ctx->pc = 0x254ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AD8u;
        // 0x254adc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254AE0u;
        goto label_254ae0;
    }
    ctx->pc = 0x254AD8u;
    SET_GPR_U32(ctx, 31, 0x254AE0u);
    ctx->pc = 0x254ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AD8u;
    // 0x254adc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254AD8u, 0x254AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AE0u;
label_254ae0:
    // 0x254ae0: 0x8fc40080  lw          $a0, 0x80($fp)
    ctx->pc = 0x254ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
label_254ae4:
    // 0x254ae4: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254ae8:
    // 0x254ae8: 0xc093508  jal         func_24D420
label_254aec:
    if (ctx->pc == 0x254AECu) {
        ctx->pc = 0x254AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AE8u;
        // 0x254aec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254AF0u;
        goto label_254af0;
    }
    ctx->pc = 0x254AE8u;
    SET_GPR_U32(ctx, 31, 0x254AF0u);
    ctx->pc = 0x254AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AE8u;
    // 0x254aec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254AE8u, 0x254AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AF0u;
label_254af0:
    // 0x254af0: 0x8fc40070  lw          $a0, 0x70($fp)
    ctx->pc = 0x254af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
label_254af4:
    // 0x254af4: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254af8:
    // 0x254af8: 0xc093508  jal         func_24D420
label_254afc:
    if (ctx->pc == 0x254AFCu) {
        ctx->pc = 0x254AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AF8u;
        // 0x254afc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B00u;
        goto label_254b00;
    }
    ctx->pc = 0x254AF8u;
    SET_GPR_U32(ctx, 31, 0x254B00u);
    ctx->pc = 0x254AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254AF8u;
    // 0x254afc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254AF8u, 0x254B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B00u;
label_254b00:
    // 0x254b00: 0x8fc40060  lw          $a0, 0x60($fp)
    ctx->pc = 0x254b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
label_254b04:
    // 0x254b04: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254b08:
    // 0x254b08: 0xc093508  jal         func_24D420
label_254b0c:
    if (ctx->pc == 0x254B0Cu) {
        ctx->pc = 0x254B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B08u;
        // 0x254b0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B10u;
        goto label_254b10;
    }
    ctx->pc = 0x254B08u;
    SET_GPR_U32(ctx, 31, 0x254B10u);
    ctx->pc = 0x254B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B08u;
    // 0x254b0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254B08u, 0x254B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B10u;
label_254b10:
    // 0x254b10: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_254b14:
    if (ctx->pc == 0x254B14u) {
        ctx->pc = 0x254B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B10u;
        // 0x254b14: 0x8fc40030  lw          $a0, 0x30($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B18u;
        goto label_254b18;
    }
    ctx->pc = 0x254B10u;
    {
        const bool branch_taken_0x254b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B10u;
        // 0x254b14: 0x8fc40030  lw          $a0, 0x30($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b10) {
            ctx->pc = 0x254A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a7c;
        }
    }
    ctx->pc = 0x254B18u;
label_254b18:
    // 0x254b18: 0x1000006e  b           . + 4 + (0x6E << 2)
label_254b1c:
    if (ctx->pc == 0x254B1Cu) {
        ctx->pc = 0x254B20u;
        goto label_254b20;
    }
    ctx->pc = 0x254B18u;
    {
        const bool branch_taken_0x254b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254b18) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254B20u;
label_254b20:
    // 0x254b20: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_254b24:
    if (ctx->pc == 0x254B24u) {
        ctx->pc = 0x254B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B20u;
        // 0x254b24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B28u;
        goto label_254b28;
    }
    ctx->pc = 0x254B20u;
    {
        const bool branch_taken_0x254b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B20u;
        // 0x254b24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b20) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254B28u;
label_254b28:
    // 0x254b28: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_254b2c:
    if (ctx->pc == 0x254B2Cu) {
        ctx->pc = 0x254B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B28u;
        // 0x254b2c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B30u;
        goto label_254b30;
    }
    ctx->pc = 0x254B28u;
    {
        const bool branch_taken_0x254b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B28u;
        // 0x254b2c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b28) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254B30u;
label_254b30:
    // 0x254b30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254b34:
    // 0x254b34: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254b38:
    // 0x254b38: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254b3c:
    // 0x254b3c: 0xc093508  jal         func_24D420
label_254b40:
    if (ctx->pc == 0x254B40u) {
        ctx->pc = 0x254B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B3Cu;
        // 0x254b40: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B44u;
        goto label_254b44;
    }
    ctx->pc = 0x254B3Cu;
    SET_GPR_U32(ctx, 31, 0x254B44u);
    ctx->pc = 0x254B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B3Cu;
    // 0x254b40: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254B3Cu, 0x254B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B44u;
label_254b44:
    // 0x254b44: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_254b48:
    if (ctx->pc == 0x254B48u) {
        ctx->pc = 0x254B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B44u;
        // 0x254b48: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B4Cu;
        goto label_254b4c;
    }
    ctx->pc = 0x254B44u;
    {
        const bool branch_taken_0x254b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B44u;
        // 0x254b48: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b44) {
            ctx->pc = 0x254AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae4;
        }
    }
    ctx->pc = 0x254B4Cu;
label_254b4c:
    // 0x254b4c: 0x10000061  b           . + 4 + (0x61 << 2)
label_254b50:
    if (ctx->pc == 0x254B50u) {
        ctx->pc = 0x254B54u;
        goto label_254b54;
    }
    ctx->pc = 0x254B4Cu;
    {
        const bool branch_taken_0x254b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254b4c) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254B54u;
label_254b54:
    // 0x254b54: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_254b58:
    if (ctx->pc == 0x254B58u) {
        ctx->pc = 0x254B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B54u;
        // 0x254b58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B5Cu;
        goto label_254b5c;
    }
    ctx->pc = 0x254B54u;
    {
        const bool branch_taken_0x254b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B54u;
        // 0x254b58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b54) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254B5Cu;
label_254b5c:
    // 0x254b5c: 0x0  nop
    ctx->pc = 0x254b5cu;
    // NOP
label_254b60:
    // 0x254b60: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_254b64:
    if (ctx->pc == 0x254B64u) {
        ctx->pc = 0x254B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B60u;
        // 0x254b64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B68u;
        goto label_254b68;
    }
    ctx->pc = 0x254B60u;
    {
        const bool branch_taken_0x254b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B60u;
        // 0x254b64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b60) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254B68u;
label_254b68:
    // 0x254b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254b6c:
    // 0x254b6c: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254b70:
    // 0x254b70: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254b74:
    // 0x254b74: 0xc093508  jal         func_24D420
label_254b78:
    if (ctx->pc == 0x254B78u) {
        ctx->pc = 0x254B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B74u;
        // 0x254b78: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B7Cu;
        goto label_254b7c;
    }
    ctx->pc = 0x254B74u;
    SET_GPR_U32(ctx, 31, 0x254B7Cu);
    ctx->pc = 0x254B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B74u;
    // 0x254b78: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254B74u, 0x254B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B7Cu;
label_254b7c:
    // 0x254b7c: 0x8fc400b0  lw          $a0, 0xB0($fp)
    ctx->pc = 0x254b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
label_254b80:
    // 0x254b80: 0x27c500a0  addiu       $a1, $fp, 0xA0
    ctx->pc = 0x254b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_254b84:
    // 0x254b84: 0xc093508  jal         func_24D420
label_254b88:
    if (ctx->pc == 0x254B88u) {
        ctx->pc = 0x254B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B84u;
        // 0x254b88: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B8Cu;
        goto label_254b8c;
    }
    ctx->pc = 0x254B84u;
    SET_GPR_U32(ctx, 31, 0x254B8Cu);
    ctx->pc = 0x254B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254B84u;
    // 0x254b88: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254B84u, 0x254B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254B8Cu;
label_254b8c:
    // 0x254b8c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_254b90:
    if (ctx->pc == 0x254B90u) {
        ctx->pc = 0x254B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B8Cu;
        // 0x254b90: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254B94u;
        goto label_254b94;
    }
    ctx->pc = 0x254B8Cu;
    {
        const bool branch_taken_0x254b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B8Cu;
        // 0x254b90: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b8c) {
            ctx->pc = 0x254AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae4;
        }
    }
    ctx->pc = 0x254B94u;
label_254b94:
    // 0x254b94: 0x1000004f  b           . + 4 + (0x4F << 2)
label_254b98:
    if (ctx->pc == 0x254B98u) {
        ctx->pc = 0x254B9Cu;
        goto label_254b9c;
    }
    ctx->pc = 0x254B94u;
    {
        const bool branch_taken_0x254b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254b94) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254B9Cu;
label_254b9c:
    // 0x254b9c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_254ba0:
    if (ctx->pc == 0x254BA0u) {
        ctx->pc = 0x254BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B9Cu;
        // 0x254ba0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BA4u;
        goto label_254ba4;
    }
    ctx->pc = 0x254B9Cu;
    {
        const bool branch_taken_0x254b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B9Cu;
        // 0x254ba0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b9c) {
            ctx->pc = 0x254B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254b7c;
        }
    }
    ctx->pc = 0x254BA4u;
label_254ba4:
    // 0x254ba4: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_254ba8:
    if (ctx->pc == 0x254BA8u) {
        ctx->pc = 0x254BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BA4u;
        // 0x254ba8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BACu;
        goto label_254bac;
    }
    ctx->pc = 0x254BA4u;
    {
        const bool branch_taken_0x254ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BA4u;
        // 0x254ba8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ba4) {
            ctx->pc = 0x254B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254b7c;
        }
    }
    ctx->pc = 0x254BACu;
label_254bac:
    // 0x254bac: 0x10000049  b           . + 4 + (0x49 << 2)
label_254bb0:
    if (ctx->pc == 0x254BB0u) {
        ctx->pc = 0x254BB4u;
        goto label_254bb4;
    }
    ctx->pc = 0x254BACu;
    {
        const bool branch_taken_0x254bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254bac) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254BB4u;
label_254bb4:
    // 0x254bb4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_254bb8:
    if (ctx->pc == 0x254BB8u) {
        ctx->pc = 0x254BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BB4u;
        // 0x254bb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BBCu;
        goto label_254bbc;
    }
    ctx->pc = 0x254BB4u;
    {
        const bool branch_taken_0x254bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BB4u;
        // 0x254bb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254bb4) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254BBCu;
label_254bbc:
    // 0x254bbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254bc0:
    // 0x254bc0: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254bc4:
    // 0x254bc4: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254bc8:
    // 0x254bc8: 0xc093508  jal         func_24D420
label_254bcc:
    if (ctx->pc == 0x254BCCu) {
        ctx->pc = 0x254BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BC8u;
        // 0x254bcc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BD0u;
        goto label_254bd0;
    }
    ctx->pc = 0x254BC8u;
    SET_GPR_U32(ctx, 31, 0x254BD0u);
    ctx->pc = 0x254BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254BC8u;
    // 0x254bcc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254BC8u, 0x254BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254BD0u;
label_254bd0:
    // 0x254bd0: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_254bd4:
    if (ctx->pc == 0x254BD4u) {
        ctx->pc = 0x254BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BD0u;
        // 0x254bd4: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BD8u;
        goto label_254bd8;
    }
    ctx->pc = 0x254BD0u;
    {
        const bool branch_taken_0x254bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BD0u;
        // 0x254bd4: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254bd0) {
            ctx->pc = 0x254AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae4;
        }
    }
    ctx->pc = 0x254BD8u;
label_254bd8:
    // 0x254bd8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_254bdc:
    if (ctx->pc == 0x254BDCu) {
        ctx->pc = 0x254BE0u;
        goto label_254be0;
    }
    ctx->pc = 0x254BD8u;
    {
        const bool branch_taken_0x254bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254bd8) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254BE0u;
label_254be0:
    // 0x254be0: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_254be4:
    if (ctx->pc == 0x254BE4u) {
        ctx->pc = 0x254BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BE0u;
        // 0x254be4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BE8u;
        goto label_254be8;
    }
    ctx->pc = 0x254BE0u;
    {
        const bool branch_taken_0x254be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BE0u;
        // 0x254be4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254be0) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254BE8u;
label_254be8:
    // 0x254be8: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
label_254bec:
    if (ctx->pc == 0x254BECu) {
        ctx->pc = 0x254BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BE8u;
        // 0x254bec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254BF0u;
        goto label_254bf0;
    }
    ctx->pc = 0x254BE8u;
    {
        const bool branch_taken_0x254be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BE8u;
        // 0x254bec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254be8) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254BF0u;
label_254bf0:
    // 0x254bf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254bf4:
    // 0x254bf4: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254bf8:
    // 0x254bf8: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254bfc:
    // 0x254bfc: 0xc093508  jal         func_24D420
label_254c00:
    if (ctx->pc == 0x254C00u) {
        ctx->pc = 0x254C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254BFCu;
        // 0x254c00: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C04u;
        goto label_254c04;
    }
    ctx->pc = 0x254BFCu;
    SET_GPR_U32(ctx, 31, 0x254C04u);
    ctx->pc = 0x254C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254BFCu;
    // 0x254c00: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254BFCu, 0x254C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254C04u;
label_254c04:
    // 0x254c04: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_254c08:
    if (ctx->pc == 0x254C08u) {
        ctx->pc = 0x254C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C04u;
        // 0x254c08: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C0Cu;
        goto label_254c0c;
    }
    ctx->pc = 0x254C04u;
    {
        const bool branch_taken_0x254c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C04u;
        // 0x254c08: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c04) {
            ctx->pc = 0x254AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae4;
        }
    }
    ctx->pc = 0x254C0Cu;
label_254c0c:
    // 0x254c0c: 0x10000031  b           . + 4 + (0x31 << 2)
label_254c10:
    if (ctx->pc == 0x254C10u) {
        ctx->pc = 0x254C14u;
        goto label_254c14;
    }
    ctx->pc = 0x254C0Cu;
    {
        const bool branch_taken_0x254c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254c0c) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254C14u;
label_254c14:
    // 0x254c14: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_254c18:
    if (ctx->pc == 0x254C18u) {
        ctx->pc = 0x254C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C14u;
        // 0x254c18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C1Cu;
        goto label_254c1c;
    }
    ctx->pc = 0x254C14u;
    {
        const bool branch_taken_0x254c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C14u;
        // 0x254c18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c14) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254C1Cu;
label_254c1c:
    // 0x254c1c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
label_254c20:
    if (ctx->pc == 0x254C20u) {
        ctx->pc = 0x254C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C1Cu;
        // 0x254c20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C24u;
        goto label_254c24;
    }
    ctx->pc = 0x254C1Cu;
    {
        const bool branch_taken_0x254c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C1Cu;
        // 0x254c20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c1c) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254C24u;
label_254c24:
    // 0x254c24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254c28:
    // 0x254c28: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254c2c:
    // 0x254c2c: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254c30:
    // 0x254c30: 0xc093508  jal         func_24D420
label_254c34:
    if (ctx->pc == 0x254C34u) {
        ctx->pc = 0x254C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C30u;
        // 0x254c34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C38u;
        goto label_254c38;
    }
    ctx->pc = 0x254C30u;
    SET_GPR_U32(ctx, 31, 0x254C38u);
    ctx->pc = 0x254C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C30u;
    // 0x254c34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254C30u, 0x254C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254C38u;
label_254c38:
    // 0x254c38: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_254c3c:
    if (ctx->pc == 0x254C3Cu) {
        ctx->pc = 0x254C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C38u;
        // 0x254c3c: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C40u;
        goto label_254c40;
    }
    ctx->pc = 0x254C38u;
    {
        const bool branch_taken_0x254c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C38u;
        // 0x254c3c: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c38) {
            ctx->pc = 0x254AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae4;
        }
    }
    ctx->pc = 0x254C40u;
label_254c40:
    // 0x254c40: 0x10000024  b           . + 4 + (0x24 << 2)
label_254c44:
    if (ctx->pc == 0x254C44u) {
        ctx->pc = 0x254C48u;
        goto label_254c48;
    }
    ctx->pc = 0x254C40u;
    {
        const bool branch_taken_0x254c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254c40) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254C48u;
label_254c48:
    // 0x254c48: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
label_254c4c:
    if (ctx->pc == 0x254C4Cu) {
        ctx->pc = 0x254C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C48u;
        // 0x254c4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C50u;
        goto label_254c50;
    }
    ctx->pc = 0x254C48u;
    {
        const bool branch_taken_0x254c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C48u;
        // 0x254c4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c48) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254C50u;
label_254c50:
    // 0x254c50: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
label_254c54:
    if (ctx->pc == 0x254C54u) {
        ctx->pc = 0x254C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C50u;
        // 0x254c54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C58u;
        goto label_254c58;
    }
    ctx->pc = 0x254C50u;
    {
        const bool branch_taken_0x254c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C50u;
        // 0x254c54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c50) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254C58u;
label_254c58:
    // 0x254c58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254c5c:
    // 0x254c5c: 0x27c50040  addiu       $a1, $fp, 0x40
    ctx->pc = 0x254c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
label_254c60:
    // 0x254c60: 0x8fc40090  lw          $a0, 0x90($fp)
    ctx->pc = 0x254c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 144)));
label_254c64:
    // 0x254c64: 0xc093508  jal         func_24D420
label_254c68:
    if (ctx->pc == 0x254C68u) {
        ctx->pc = 0x254C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C64u;
        // 0x254c68: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C6Cu;
        goto label_254c6c;
    }
    ctx->pc = 0x254C64u;
    SET_GPR_U32(ctx, 31, 0x254C6Cu);
    ctx->pc = 0x254C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C64u;
    // 0x254c68: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254C64u, 0x254C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254C6Cu;
label_254c6c:
    // 0x254c6c: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
label_254c70:
    if (ctx->pc == 0x254C70u) {
        ctx->pc = 0x254C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C6Cu;
        // 0x254c70: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C74u;
        goto label_254c74;
    }
    ctx->pc = 0x254C6Cu;
    {
        const bool branch_taken_0x254c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C6Cu;
        // 0x254c70: 0x8fc40080  lw          $a0, 0x80($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c6c) {
            ctx->pc = 0x254AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae4;
        }
    }
    ctx->pc = 0x254C74u;
label_254c74:
    // 0x254c74: 0x10000017  b           . + 4 + (0x17 << 2)
label_254c78:
    if (ctx->pc == 0x254C78u) {
        ctx->pc = 0x254C7Cu;
        goto label_254c7c;
    }
    ctx->pc = 0x254C74u;
    {
        const bool branch_taken_0x254c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254c74) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254C7Cu;
label_254c7c:
    // 0x254c7c: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_254c80:
    if (ctx->pc == 0x254C80u) {
        ctx->pc = 0x254C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C7Cu;
        // 0x254c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C84u;
        goto label_254c84;
    }
    ctx->pc = 0x254C7Cu;
    {
        const bool branch_taken_0x254c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C7Cu;
        // 0x254c80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c7c) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254C84u;
label_254c84:
    // 0x254c84: 0x1000ff96  b           . + 4 + (-0x6A << 2)
label_254c88:
    if (ctx->pc == 0x254C88u) {
        ctx->pc = 0x254C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C84u;
        // 0x254c88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254C8Cu;
        goto label_254c8c;
    }
    ctx->pc = 0x254C84u;
    {
        const bool branch_taken_0x254c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C84u;
        // 0x254c88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c84) {
            ctx->pc = 0x254AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254C8Cu;
label_254c8c:
    // 0x254c8c: 0x0  nop
    ctx->pc = 0x254c8cu;
    // NOP
label_254c90:
    // 0x254c90: 0x10000010  b           . + 4 + (0x10 << 2)
label_254c94:
    if (ctx->pc == 0x254C94u) {
        ctx->pc = 0x254C98u;
        goto label_254c98;
    }
    ctx->pc = 0x254C90u;
    {
        const bool branch_taken_0x254c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254c90) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254C98u;
label_254c98:
    // 0x254c98: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_254c9c:
    if (ctx->pc == 0x254C9Cu) {
        ctx->pc = 0x254C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C98u;
        // 0x254c9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254CA0u;
        goto label_254ca0;
    }
    ctx->pc = 0x254C98u;
    {
        const bool branch_taken_0x254c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C98u;
        // 0x254c9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c98) {
            ctx->pc = 0x254AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254af0;
        }
    }
    ctx->pc = 0x254CA0u;
label_254ca0:
    // 0x254ca0: 0x1000000c  b           . + 4 + (0xC << 2)
label_254ca4:
    if (ctx->pc == 0x254CA4u) {
        ctx->pc = 0x254CA8u;
        goto label_254ca8;
    }
    ctx->pc = 0x254CA0u;
    {
        const bool branch_taken_0x254ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254ca0) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254CA8u;
label_254ca8:
    // 0x254ca8: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_254cac:
    if (ctx->pc == 0x254CACu) {
        ctx->pc = 0x254CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CA8u;
        // 0x254cac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254CB0u;
        goto label_254cb0;
    }
    ctx->pc = 0x254CA8u;
    {
        const bool branch_taken_0x254ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CA8u;
        // 0x254cac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ca8) {
            ctx->pc = 0x254B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254b00;
        }
    }
    ctx->pc = 0x254CB0u;
label_254cb0:
    // 0x254cb0: 0x10000008  b           . + 4 + (0x8 << 2)
label_254cb4:
    if (ctx->pc == 0x254CB4u) {
        ctx->pc = 0x254CB8u;
        goto label_254cb8;
    }
    ctx->pc = 0x254CB0u;
    {
        const bool branch_taken_0x254cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254cb0) {
            ctx->pc = 0x254CD4u;
            goto label_254cd4;
        }
    }
    ctx->pc = 0x254CB8u;
label_254cb8:
    // 0x254cb8: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
label_254cbc:
    if (ctx->pc == 0x254CBCu) {
        ctx->pc = 0x254CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CB8u;
        // 0x254cbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254CC0u;
        goto label_254cc0;
    }
    ctx->pc = 0x254CB8u;
    {
        const bool branch_taken_0x254cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CB8u;
        // 0x254cbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254cb8) {
            ctx->pc = 0x254A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254a78;
        }
    }
    ctx->pc = 0x254CC0u;
label_254cc0:
    // 0x254cc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_254cc4:
    // 0x254cc4: 0xc07b60a  jal         func_1ED828
label_254cc8:
    if (ctx->pc == 0x254CC8u) {
        ctx->pc = 0x254CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CC4u;
        // 0x254cc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254CCCu;
        goto label_254ccc;
    }
    ctx->pc = 0x254CC4u;
    SET_GPR_U32(ctx, 31, 0x254CCCu);
    ctx->pc = 0x254CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CC4u;
    // 0x254cc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x254CC4u, 0x254CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CCCu;
label_254ccc:
    // 0x254ccc: 0xc07e820  jal         func_1FA080
label_254cd0:
    if (ctx->pc == 0x254CD0u) {
        ctx->pc = 0x254CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CCCu;
        // 0x254cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x254CD4u;
        goto label_254cd4;
    }
    ctx->pc = 0x254CCCu;
    SET_GPR_U32(ctx, 31, 0x254CD4u);
    ctx->pc = 0x254CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CCCu;
    // 0x254cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x254CCCu, 0x254CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CD4u;
label_254cd4:
    // 0x254cd4: 0xc07ae84  jal         func_1EBA10
label_254cd8:
    if (ctx->pc == 0x254CD8u) {
        ctx->pc = 0x254CDCu;
        goto label_254cdc;
    }
    ctx->pc = 0x254CD4u;
    SET_GPR_U32(ctx, 31, 0x254CDCu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x254CD4u, 0x254CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CDCu;
label_254cdc:
    // 0x254cdc: 0x0  nop
    ctx->pc = 0x254cdcu;
    // NOP
    ctx->pc = 0x254ce0u;
}
