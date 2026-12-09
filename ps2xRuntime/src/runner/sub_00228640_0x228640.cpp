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

// Function: sub_00228640
// Address: 0x228640 - 0x228dc0
void sub_00228640_0x228640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228640_0x228640");
#endif

    switch (ctx->pc) {
        case 0x228640u: goto label_228640;
        case 0x228644u: goto label_228644;
        case 0x228648u: goto label_228648;
        case 0x22864cu: goto label_22864c;
        case 0x228650u: goto label_228650;
        case 0x228654u: goto label_228654;
        case 0x228658u: goto label_228658;
        case 0x22865cu: goto label_22865c;
        case 0x228660u: goto label_228660;
        case 0x228664u: goto label_228664;
        case 0x228668u: goto label_228668;
        case 0x22866cu: goto label_22866c;
        case 0x228670u: goto label_228670;
        case 0x228674u: goto label_228674;
        case 0x228678u: goto label_228678;
        case 0x22867cu: goto label_22867c;
        case 0x228680u: goto label_228680;
        case 0x228684u: goto label_228684;
        case 0x228688u: goto label_228688;
        case 0x22868cu: goto label_22868c;
        case 0x228690u: goto label_228690;
        case 0x228694u: goto label_228694;
        case 0x228698u: goto label_228698;
        case 0x22869cu: goto label_22869c;
        case 0x2286a0u: goto label_2286a0;
        case 0x2286a4u: goto label_2286a4;
        case 0x2286a8u: goto label_2286a8;
        case 0x2286acu: goto label_2286ac;
        case 0x2286b0u: goto label_2286b0;
        case 0x2286b4u: goto label_2286b4;
        case 0x2286b8u: goto label_2286b8;
        case 0x2286bcu: goto label_2286bc;
        case 0x2286c0u: goto label_2286c0;
        case 0x2286c4u: goto label_2286c4;
        case 0x2286c8u: goto label_2286c8;
        case 0x2286ccu: goto label_2286cc;
        case 0x2286d0u: goto label_2286d0;
        case 0x2286d4u: goto label_2286d4;
        case 0x2286d8u: goto label_2286d8;
        case 0x2286dcu: goto label_2286dc;
        case 0x2286e0u: goto label_2286e0;
        case 0x2286e4u: goto label_2286e4;
        case 0x2286e8u: goto label_2286e8;
        case 0x2286ecu: goto label_2286ec;
        case 0x2286f0u: goto label_2286f0;
        case 0x2286f4u: goto label_2286f4;
        case 0x2286f8u: goto label_2286f8;
        case 0x2286fcu: goto label_2286fc;
        case 0x228700u: goto label_228700;
        case 0x228704u: goto label_228704;
        case 0x228708u: goto label_228708;
        case 0x22870cu: goto label_22870c;
        case 0x228710u: goto label_228710;
        case 0x228714u: goto label_228714;
        case 0x228718u: goto label_228718;
        case 0x22871cu: goto label_22871c;
        case 0x228720u: goto label_228720;
        case 0x228724u: goto label_228724;
        case 0x228728u: goto label_228728;
        case 0x22872cu: goto label_22872c;
        case 0x228730u: goto label_228730;
        case 0x228734u: goto label_228734;
        case 0x228738u: goto label_228738;
        case 0x22873cu: goto label_22873c;
        case 0x228740u: goto label_228740;
        case 0x228744u: goto label_228744;
        case 0x228748u: goto label_228748;
        case 0x22874cu: goto label_22874c;
        case 0x228750u: goto label_228750;
        case 0x228754u: goto label_228754;
        case 0x228758u: goto label_228758;
        case 0x22875cu: goto label_22875c;
        case 0x228760u: goto label_228760;
        case 0x228764u: goto label_228764;
        case 0x228768u: goto label_228768;
        case 0x22876cu: goto label_22876c;
        case 0x228770u: goto label_228770;
        case 0x228774u: goto label_228774;
        case 0x228778u: goto label_228778;
        case 0x22877cu: goto label_22877c;
        case 0x228780u: goto label_228780;
        case 0x228784u: goto label_228784;
        case 0x228788u: goto label_228788;
        case 0x22878cu: goto label_22878c;
        case 0x228790u: goto label_228790;
        case 0x228794u: goto label_228794;
        case 0x228798u: goto label_228798;
        case 0x22879cu: goto label_22879c;
        case 0x2287a0u: goto label_2287a0;
        case 0x2287a4u: goto label_2287a4;
        case 0x2287a8u: goto label_2287a8;
        case 0x2287acu: goto label_2287ac;
        case 0x2287b0u: goto label_2287b0;
        case 0x2287b4u: goto label_2287b4;
        case 0x2287b8u: goto label_2287b8;
        case 0x2287bcu: goto label_2287bc;
        case 0x2287c0u: goto label_2287c0;
        case 0x2287c4u: goto label_2287c4;
        case 0x2287c8u: goto label_2287c8;
        case 0x2287ccu: goto label_2287cc;
        case 0x2287d0u: goto label_2287d0;
        case 0x2287d4u: goto label_2287d4;
        case 0x2287d8u: goto label_2287d8;
        case 0x2287dcu: goto label_2287dc;
        case 0x2287e0u: goto label_2287e0;
        case 0x2287e4u: goto label_2287e4;
        case 0x2287e8u: goto label_2287e8;
        case 0x2287ecu: goto label_2287ec;
        case 0x2287f0u: goto label_2287f0;
        case 0x2287f4u: goto label_2287f4;
        case 0x2287f8u: goto label_2287f8;
        case 0x2287fcu: goto label_2287fc;
        case 0x228800u: goto label_228800;
        case 0x228804u: goto label_228804;
        case 0x228808u: goto label_228808;
        case 0x22880cu: goto label_22880c;
        case 0x228810u: goto label_228810;
        case 0x228814u: goto label_228814;
        case 0x228818u: goto label_228818;
        case 0x22881cu: goto label_22881c;
        case 0x228820u: goto label_228820;
        case 0x228824u: goto label_228824;
        case 0x228828u: goto label_228828;
        case 0x22882cu: goto label_22882c;
        case 0x228830u: goto label_228830;
        case 0x228834u: goto label_228834;
        case 0x228838u: goto label_228838;
        case 0x22883cu: goto label_22883c;
        case 0x228840u: goto label_228840;
        case 0x228844u: goto label_228844;
        case 0x228848u: goto label_228848;
        case 0x22884cu: goto label_22884c;
        case 0x228850u: goto label_228850;
        case 0x228854u: goto label_228854;
        case 0x228858u: goto label_228858;
        case 0x22885cu: goto label_22885c;
        case 0x228860u: goto label_228860;
        case 0x228864u: goto label_228864;
        case 0x228868u: goto label_228868;
        case 0x22886cu: goto label_22886c;
        case 0x228870u: goto label_228870;
        case 0x228874u: goto label_228874;
        case 0x228878u: goto label_228878;
        case 0x22887cu: goto label_22887c;
        case 0x228880u: goto label_228880;
        case 0x228884u: goto label_228884;
        case 0x228888u: goto label_228888;
        case 0x22888cu: goto label_22888c;
        case 0x228890u: goto label_228890;
        case 0x228894u: goto label_228894;
        case 0x228898u: goto label_228898;
        case 0x22889cu: goto label_22889c;
        case 0x2288a0u: goto label_2288a0;
        case 0x2288a4u: goto label_2288a4;
        case 0x2288a8u: goto label_2288a8;
        case 0x2288acu: goto label_2288ac;
        case 0x2288b0u: goto label_2288b0;
        case 0x2288b4u: goto label_2288b4;
        case 0x2288b8u: goto label_2288b8;
        case 0x2288bcu: goto label_2288bc;
        case 0x2288c0u: goto label_2288c0;
        case 0x2288c4u: goto label_2288c4;
        case 0x2288c8u: goto label_2288c8;
        case 0x2288ccu: goto label_2288cc;
        case 0x2288d0u: goto label_2288d0;
        case 0x2288d4u: goto label_2288d4;
        case 0x2288d8u: goto label_2288d8;
        case 0x2288dcu: goto label_2288dc;
        case 0x2288e0u: goto label_2288e0;
        case 0x2288e4u: goto label_2288e4;
        case 0x2288e8u: goto label_2288e8;
        case 0x2288ecu: goto label_2288ec;
        case 0x2288f0u: goto label_2288f0;
        case 0x2288f4u: goto label_2288f4;
        case 0x2288f8u: goto label_2288f8;
        case 0x2288fcu: goto label_2288fc;
        case 0x228900u: goto label_228900;
        case 0x228904u: goto label_228904;
        case 0x228908u: goto label_228908;
        case 0x22890cu: goto label_22890c;
        case 0x228910u: goto label_228910;
        case 0x228914u: goto label_228914;
        case 0x228918u: goto label_228918;
        case 0x22891cu: goto label_22891c;
        case 0x228920u: goto label_228920;
        case 0x228924u: goto label_228924;
        case 0x228928u: goto label_228928;
        case 0x22892cu: goto label_22892c;
        case 0x228930u: goto label_228930;
        case 0x228934u: goto label_228934;
        case 0x228938u: goto label_228938;
        case 0x22893cu: goto label_22893c;
        case 0x228940u: goto label_228940;
        case 0x228944u: goto label_228944;
        case 0x228948u: goto label_228948;
        case 0x22894cu: goto label_22894c;
        case 0x228950u: goto label_228950;
        case 0x228954u: goto label_228954;
        case 0x228958u: goto label_228958;
        case 0x22895cu: goto label_22895c;
        case 0x228960u: goto label_228960;
        case 0x228964u: goto label_228964;
        case 0x228968u: goto label_228968;
        case 0x22896cu: goto label_22896c;
        case 0x228970u: goto label_228970;
        case 0x228974u: goto label_228974;
        case 0x228978u: goto label_228978;
        case 0x22897cu: goto label_22897c;
        case 0x228980u: goto label_228980;
        case 0x228984u: goto label_228984;
        case 0x228988u: goto label_228988;
        case 0x22898cu: goto label_22898c;
        case 0x228990u: goto label_228990;
        case 0x228994u: goto label_228994;
        case 0x228998u: goto label_228998;
        case 0x22899cu: goto label_22899c;
        case 0x2289a0u: goto label_2289a0;
        case 0x2289a4u: goto label_2289a4;
        case 0x2289a8u: goto label_2289a8;
        case 0x2289acu: goto label_2289ac;
        case 0x2289b0u: goto label_2289b0;
        case 0x2289b4u: goto label_2289b4;
        case 0x2289b8u: goto label_2289b8;
        case 0x2289bcu: goto label_2289bc;
        case 0x2289c0u: goto label_2289c0;
        case 0x2289c4u: goto label_2289c4;
        case 0x2289c8u: goto label_2289c8;
        case 0x2289ccu: goto label_2289cc;
        case 0x2289d0u: goto label_2289d0;
        case 0x2289d4u: goto label_2289d4;
        case 0x2289d8u: goto label_2289d8;
        case 0x2289dcu: goto label_2289dc;
        case 0x2289e0u: goto label_2289e0;
        case 0x2289e4u: goto label_2289e4;
        case 0x2289e8u: goto label_2289e8;
        case 0x2289ecu: goto label_2289ec;
        case 0x2289f0u: goto label_2289f0;
        case 0x2289f4u: goto label_2289f4;
        case 0x2289f8u: goto label_2289f8;
        case 0x2289fcu: goto label_2289fc;
        case 0x228a00u: goto label_228a00;
        case 0x228a04u: goto label_228a04;
        case 0x228a08u: goto label_228a08;
        case 0x228a0cu: goto label_228a0c;
        case 0x228a10u: goto label_228a10;
        case 0x228a14u: goto label_228a14;
        case 0x228a18u: goto label_228a18;
        case 0x228a1cu: goto label_228a1c;
        case 0x228a20u: goto label_228a20;
        case 0x228a24u: goto label_228a24;
        case 0x228a28u: goto label_228a28;
        case 0x228a2cu: goto label_228a2c;
        case 0x228a30u: goto label_228a30;
        case 0x228a34u: goto label_228a34;
        case 0x228a38u: goto label_228a38;
        case 0x228a3cu: goto label_228a3c;
        case 0x228a40u: goto label_228a40;
        case 0x228a44u: goto label_228a44;
        case 0x228a48u: goto label_228a48;
        case 0x228a4cu: goto label_228a4c;
        case 0x228a50u: goto label_228a50;
        case 0x228a54u: goto label_228a54;
        case 0x228a58u: goto label_228a58;
        case 0x228a5cu: goto label_228a5c;
        case 0x228a60u: goto label_228a60;
        case 0x228a64u: goto label_228a64;
        case 0x228a68u: goto label_228a68;
        case 0x228a6cu: goto label_228a6c;
        case 0x228a70u: goto label_228a70;
        case 0x228a74u: goto label_228a74;
        case 0x228a78u: goto label_228a78;
        case 0x228a7cu: goto label_228a7c;
        case 0x228a80u: goto label_228a80;
        case 0x228a84u: goto label_228a84;
        case 0x228a88u: goto label_228a88;
        case 0x228a8cu: goto label_228a8c;
        case 0x228a90u: goto label_228a90;
        case 0x228a94u: goto label_228a94;
        case 0x228a98u: goto label_228a98;
        case 0x228a9cu: goto label_228a9c;
        case 0x228aa0u: goto label_228aa0;
        case 0x228aa4u: goto label_228aa4;
        case 0x228aa8u: goto label_228aa8;
        case 0x228aacu: goto label_228aac;
        case 0x228ab0u: goto label_228ab0;
        case 0x228ab4u: goto label_228ab4;
        case 0x228ab8u: goto label_228ab8;
        case 0x228abcu: goto label_228abc;
        case 0x228ac0u: goto label_228ac0;
        case 0x228ac4u: goto label_228ac4;
        case 0x228ac8u: goto label_228ac8;
        case 0x228accu: goto label_228acc;
        case 0x228ad0u: goto label_228ad0;
        case 0x228ad4u: goto label_228ad4;
        case 0x228ad8u: goto label_228ad8;
        case 0x228adcu: goto label_228adc;
        case 0x228ae0u: goto label_228ae0;
        case 0x228ae4u: goto label_228ae4;
        case 0x228ae8u: goto label_228ae8;
        case 0x228aecu: goto label_228aec;
        case 0x228af0u: goto label_228af0;
        case 0x228af4u: goto label_228af4;
        case 0x228af8u: goto label_228af8;
        case 0x228afcu: goto label_228afc;
        case 0x228b00u: goto label_228b00;
        case 0x228b04u: goto label_228b04;
        case 0x228b08u: goto label_228b08;
        case 0x228b0cu: goto label_228b0c;
        case 0x228b10u: goto label_228b10;
        case 0x228b14u: goto label_228b14;
        case 0x228b18u: goto label_228b18;
        case 0x228b1cu: goto label_228b1c;
        case 0x228b20u: goto label_228b20;
        case 0x228b24u: goto label_228b24;
        case 0x228b28u: goto label_228b28;
        case 0x228b2cu: goto label_228b2c;
        case 0x228b30u: goto label_228b30;
        case 0x228b34u: goto label_228b34;
        case 0x228b38u: goto label_228b38;
        case 0x228b3cu: goto label_228b3c;
        case 0x228b40u: goto label_228b40;
        case 0x228b44u: goto label_228b44;
        case 0x228b48u: goto label_228b48;
        case 0x228b4cu: goto label_228b4c;
        case 0x228b50u: goto label_228b50;
        case 0x228b54u: goto label_228b54;
        case 0x228b58u: goto label_228b58;
        case 0x228b5cu: goto label_228b5c;
        case 0x228b60u: goto label_228b60;
        case 0x228b64u: goto label_228b64;
        case 0x228b68u: goto label_228b68;
        case 0x228b6cu: goto label_228b6c;
        case 0x228b70u: goto label_228b70;
        case 0x228b74u: goto label_228b74;
        case 0x228b78u: goto label_228b78;
        case 0x228b7cu: goto label_228b7c;
        case 0x228b80u: goto label_228b80;
        case 0x228b84u: goto label_228b84;
        case 0x228b88u: goto label_228b88;
        case 0x228b8cu: goto label_228b8c;
        case 0x228b90u: goto label_228b90;
        case 0x228b94u: goto label_228b94;
        case 0x228b98u: goto label_228b98;
        case 0x228b9cu: goto label_228b9c;
        case 0x228ba0u: goto label_228ba0;
        case 0x228ba4u: goto label_228ba4;
        case 0x228ba8u: goto label_228ba8;
        case 0x228bacu: goto label_228bac;
        case 0x228bb0u: goto label_228bb0;
        case 0x228bb4u: goto label_228bb4;
        case 0x228bb8u: goto label_228bb8;
        case 0x228bbcu: goto label_228bbc;
        case 0x228bc0u: goto label_228bc0;
        case 0x228bc4u: goto label_228bc4;
        case 0x228bc8u: goto label_228bc8;
        case 0x228bccu: goto label_228bcc;
        case 0x228bd0u: goto label_228bd0;
        case 0x228bd4u: goto label_228bd4;
        case 0x228bd8u: goto label_228bd8;
        case 0x228bdcu: goto label_228bdc;
        case 0x228be0u: goto label_228be0;
        case 0x228be4u: goto label_228be4;
        case 0x228be8u: goto label_228be8;
        case 0x228becu: goto label_228bec;
        case 0x228bf0u: goto label_228bf0;
        case 0x228bf4u: goto label_228bf4;
        case 0x228bf8u: goto label_228bf8;
        case 0x228bfcu: goto label_228bfc;
        case 0x228c00u: goto label_228c00;
        case 0x228c04u: goto label_228c04;
        case 0x228c08u: goto label_228c08;
        case 0x228c0cu: goto label_228c0c;
        case 0x228c10u: goto label_228c10;
        case 0x228c14u: goto label_228c14;
        case 0x228c18u: goto label_228c18;
        case 0x228c1cu: goto label_228c1c;
        case 0x228c20u: goto label_228c20;
        case 0x228c24u: goto label_228c24;
        case 0x228c28u: goto label_228c28;
        case 0x228c2cu: goto label_228c2c;
        case 0x228c30u: goto label_228c30;
        case 0x228c34u: goto label_228c34;
        case 0x228c38u: goto label_228c38;
        case 0x228c3cu: goto label_228c3c;
        case 0x228c40u: goto label_228c40;
        case 0x228c44u: goto label_228c44;
        case 0x228c48u: goto label_228c48;
        case 0x228c4cu: goto label_228c4c;
        case 0x228c50u: goto label_228c50;
        case 0x228c54u: goto label_228c54;
        case 0x228c58u: goto label_228c58;
        case 0x228c5cu: goto label_228c5c;
        case 0x228c60u: goto label_228c60;
        case 0x228c64u: goto label_228c64;
        case 0x228c68u: goto label_228c68;
        case 0x228c6cu: goto label_228c6c;
        case 0x228c70u: goto label_228c70;
        case 0x228c74u: goto label_228c74;
        case 0x228c78u: goto label_228c78;
        case 0x228c7cu: goto label_228c7c;
        case 0x228c80u: goto label_228c80;
        case 0x228c84u: goto label_228c84;
        case 0x228c88u: goto label_228c88;
        case 0x228c8cu: goto label_228c8c;
        case 0x228c90u: goto label_228c90;
        case 0x228c94u: goto label_228c94;
        case 0x228c98u: goto label_228c98;
        case 0x228c9cu: goto label_228c9c;
        case 0x228ca0u: goto label_228ca0;
        case 0x228ca4u: goto label_228ca4;
        case 0x228ca8u: goto label_228ca8;
        case 0x228cacu: goto label_228cac;
        case 0x228cb0u: goto label_228cb0;
        case 0x228cb4u: goto label_228cb4;
        case 0x228cb8u: goto label_228cb8;
        case 0x228cbcu: goto label_228cbc;
        case 0x228cc0u: goto label_228cc0;
        case 0x228cc4u: goto label_228cc4;
        case 0x228cc8u: goto label_228cc8;
        case 0x228cccu: goto label_228ccc;
        case 0x228cd0u: goto label_228cd0;
        case 0x228cd4u: goto label_228cd4;
        case 0x228cd8u: goto label_228cd8;
        case 0x228cdcu: goto label_228cdc;
        case 0x228ce0u: goto label_228ce0;
        case 0x228ce4u: goto label_228ce4;
        case 0x228ce8u: goto label_228ce8;
        case 0x228cecu: goto label_228cec;
        case 0x228cf0u: goto label_228cf0;
        case 0x228cf4u: goto label_228cf4;
        case 0x228cf8u: goto label_228cf8;
        case 0x228cfcu: goto label_228cfc;
        case 0x228d00u: goto label_228d00;
        case 0x228d04u: goto label_228d04;
        case 0x228d08u: goto label_228d08;
        case 0x228d0cu: goto label_228d0c;
        case 0x228d10u: goto label_228d10;
        case 0x228d14u: goto label_228d14;
        case 0x228d18u: goto label_228d18;
        case 0x228d1cu: goto label_228d1c;
        case 0x228d20u: goto label_228d20;
        case 0x228d24u: goto label_228d24;
        case 0x228d28u: goto label_228d28;
        case 0x228d2cu: goto label_228d2c;
        case 0x228d30u: goto label_228d30;
        case 0x228d34u: goto label_228d34;
        case 0x228d38u: goto label_228d38;
        case 0x228d3cu: goto label_228d3c;
        case 0x228d40u: goto label_228d40;
        case 0x228d44u: goto label_228d44;
        case 0x228d48u: goto label_228d48;
        case 0x228d4cu: goto label_228d4c;
        case 0x228d50u: goto label_228d50;
        case 0x228d54u: goto label_228d54;
        case 0x228d58u: goto label_228d58;
        case 0x228d5cu: goto label_228d5c;
        case 0x228d60u: goto label_228d60;
        case 0x228d64u: goto label_228d64;
        case 0x228d68u: goto label_228d68;
        case 0x228d6cu: goto label_228d6c;
        case 0x228d70u: goto label_228d70;
        case 0x228d74u: goto label_228d74;
        case 0x228d78u: goto label_228d78;
        case 0x228d7cu: goto label_228d7c;
        case 0x228d80u: goto label_228d80;
        case 0x228d84u: goto label_228d84;
        case 0x228d88u: goto label_228d88;
        case 0x228d8cu: goto label_228d8c;
        case 0x228d90u: goto label_228d90;
        case 0x228d94u: goto label_228d94;
        case 0x228d98u: goto label_228d98;
        case 0x228d9cu: goto label_228d9c;
        case 0x228da0u: goto label_228da0;
        case 0x228da4u: goto label_228da4;
        case 0x228da8u: goto label_228da8;
        case 0x228dacu: goto label_228dac;
        case 0x228db0u: goto label_228db0;
        case 0x228db4u: goto label_228db4;
        case 0x228db8u: goto label_228db8;
        case 0x228dbcu: goto label_228dbc;
        default: break;
    }

    ctx->pc = 0x228640u;

label_228640:
    // 0x228640: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x228640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_228644:
    // 0x228644: 0xffb70148  sd          $s7, 0x148($sp)
    ctx->pc = 0x228644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 23));
label_228648:
    // 0x228648: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x228648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
label_22864c:
    // 0x22864c: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x22864cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
label_228650:
    // 0x228650: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x228650u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_228654:
    // 0x228654: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x228654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
label_228658:
    // 0x228658: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x228658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_22865c:
    // 0x22865c: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x22865cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
label_228660:
    // 0x228660: 0xffb30128  sd          $s3, 0x128($sp)
    ctx->pc = 0x228660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 19));
label_228664:
    // 0x228664: 0xffb40130  sd          $s4, 0x130($sp)
    ctx->pc = 0x228664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 20));
label_228668:
    // 0x228668: 0xffb50138  sd          $s5, 0x138($sp)
    ctx->pc = 0x228668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 21));
label_22866c:
    // 0x22866c: 0xffb60140  sd          $s6, 0x140($sp)
    ctx->pc = 0x22866cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 22));
label_228670:
    // 0x228670: 0xafa50100  sw          $a1, 0x100($sp)
    ctx->pc = 0x228670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 5));
label_228674:
    // 0x228674: 0xc089a4c  jal         func_226930
label_228678:
    if (ctx->pc == 0x228678u) {
        ctx->pc = 0x228678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228674u;
        // 0x228678: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22867Cu;
        goto label_22867c;
    }
    ctx->pc = 0x228674u;
    SET_GPR_U32(ctx, 31, 0x22867Cu);
    ctx->pc = 0x228678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228674u;
    // 0x228678: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x228674u, 0x22867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22867Cu;
label_22867c:
    // 0x22867c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x22867cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_228680:
    // 0x228680: 0x24550004  addiu       $s5, $v0, 0x4
    ctx->pc = 0x228680u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_228684:
    // 0x228684: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x228684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_228688:
    // 0x228688: 0x24510030  addiu       $s1, $v0, 0x30
    ctx->pc = 0x228688u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_22868c:
    // 0x22868c: 0x24520040  addiu       $s2, $v0, 0x40
    ctx->pc = 0x22868cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_228690:
    // 0x228690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228694:
    // 0x228694: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x228694u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_228698:
    // 0x228698: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x228698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_22869c:
    // 0x22869c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22869cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2286a0:
    // 0x2286a0: 0xc08f08a  jal         func_23C228
label_2286a4:
    if (ctx->pc == 0x2286A4u) {
        ctx->pc = 0x2286A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2286A0u;
        // 0x2286a4: 0x24540050  addiu       $s4, $v0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2286A8u;
        goto label_2286a8;
    }
    ctx->pc = 0x2286A0u;
    SET_GPR_U32(ctx, 31, 0x2286A8u);
    ctx->pc = 0x2286A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2286A0u;
    // 0x2286a4: 0x24540050  addiu       $s4, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C228u, 0x2286A0u, 0x2286A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2286A8u;
label_2286a8:
    // 0x2286a8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2286a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2286ac:
    // 0x2286ac: 0xaeb30024  sw          $s3, 0x24($s5)
    ctx->pc = 0x2286acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 19));
label_2286b0:
    // 0x2286b0: 0x25ef7b20  addiu       $t7, $t7, 0x7B20
    ctx->pc = 0x2286b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31520));
label_2286b4:
    // 0x2286b4: 0xa2a00028  sb          $zero, 0x28($s5)
    ctx->pc = 0x2286b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 40), (uint8_t)GPR_U32(ctx, 0));
label_2286b8:
    // 0x2286b8: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2286b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2286bc:
    // 0x2286bc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2286bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2286c0:
    // 0x2286c0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2286c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2286c4:
    // 0x2286c4: 0xc089a4c  jal         func_226930
label_2286c8:
    if (ctx->pc == 0x2286C8u) {
        ctx->pc = 0x2286C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2286C4u;
        // 0x2286c8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2286CCu;
        goto label_2286cc;
    }
    ctx->pc = 0x2286C4u;
    SET_GPR_U32(ctx, 31, 0x2286CCu);
    ctx->pc = 0x2286C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2286C4u;
    // 0x2286c8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2286C4u, 0x2286CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2286CCu;
label_2286cc:
    // 0x2286cc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2286ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2286d0:
    // 0x2286d0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2286d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_2286d4:
    // 0x2286d4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2286d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_2286d8:
    // 0x2286d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2286d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2286dc:
    // 0x2286dc: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x2286dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2286e0:
    // 0x2286e0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2286e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_2286e4:
    // 0x2286e4: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x2286e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2286e8:
    // 0x2286e8: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x2286e8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_2286ec:
    // 0x2286ec: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x2286ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2286f0:
    // 0x2286f0: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x2286f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
label_2286f4:
    // 0x2286f4: 0xc089a4c  jal         func_226930
label_2286f8:
    if (ctx->pc == 0x2286F8u) {
        ctx->pc = 0x2286F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2286F4u;
        // 0x2286f8: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2286FCu;
        goto label_2286fc;
    }
    ctx->pc = 0x2286F4u;
    SET_GPR_U32(ctx, 31, 0x2286FCu);
    ctx->pc = 0x2286F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2286F4u;
    // 0x2286f8: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2286F4u, 0x2286FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2286FCu;
label_2286fc:
    // 0x2286fc: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2286fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_228700:
    // 0x228700: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x228700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_228704:
    // 0x228704: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x228704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_228708:
    // 0x228708: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x228708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_22870c:
    // 0x22870c: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x22870cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_228710:
    // 0x228710: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x228710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_228714:
    // 0x228714: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x228714u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_228718:
    // 0x228718: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x228718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_22871c:
    // 0x22871c: 0xadce000c  sw          $t6, 0xC($t6)
    ctx->pc = 0x22871cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 14));
label_228720:
    // 0x228720: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x228720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_228724:
    // 0x228724: 0xc08ef5e  jal         func_23BD78
label_228728:
    if (ctx->pc == 0x228728u) {
        ctx->pc = 0x228728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228724u;
        // 0x228728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22872Cu;
        goto label_22872c;
    }
    ctx->pc = 0x228724u;
    SET_GPR_U32(ctx, 31, 0x22872Cu);
    ctx->pc = 0x228728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228724u;
    // 0x228728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x228724u, 0x22872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22872Cu;
label_22872c:
    // 0x22872c: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x22872cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_228730:
    // 0x228730: 0x16d0fffb  bne         $s6, $s0, . + 4 + (-0x5 << 2)
label_228734:
    if (ctx->pc == 0x228734u) {
        ctx->pc = 0x228734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228730u;
        // 0x228734: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228738u;
        goto label_228738;
    }
    ctx->pc = 0x228730u;
    {
        const bool branch_taken_0x228730 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 16));
        ctx->pc = 0x228734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228730u;
        // 0x228734: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228730) {
            ctx->pc = 0x228720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228720;
        }
    }
    ctx->pc = 0x228738u;
label_228738:
    // 0x228738: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_22873c:
    if (ctx->pc == 0x22873Cu) {
        ctx->pc = 0x22873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228738u;
        // 0x22873c: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228740u;
        goto label_228740;
    }
    ctx->pc = 0x228738u;
    {
        const bool branch_taken_0x228738 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x22873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228738u;
        // 0x22873c: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228738) {
            ctx->pc = 0x228750u;
            goto label_228750;
        }
    }
    ctx->pc = 0x228740u;
label_228740:
    // 0x228740: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x228740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_228744:
    // 0x228744: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x228744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_228748:
    // 0x228748: 0x1e0f809  jalr        $t7
label_22874c:
    if (ctx->pc == 0x22874Cu) {
        ctx->pc = 0x22874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228748u;
        // 0x22874c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228750u;
        goto label_228750;
    }
    ctx->pc = 0x228748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228750u);
        ctx->pc = 0x22874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228748u;
        // 0x22874c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228748u, 0x228750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228750u;
label_228750:
    // 0x228750: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x228750u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228754:
    // 0x228754: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x228754u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_228758:
    // 0x228758: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x228758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_22875c:
    // 0x22875c: 0xadee01a8  sw          $t6, 0x1A8($t7)
    ctx->pc = 0x22875cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 424), GPR_U32(ctx, 14));
label_228760:
    // 0x228760: 0x8ee4016c  lw          $a0, 0x16C($s7)
    ctx->pc = 0x228760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 364)));
label_228764:
    // 0x228764: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x228764u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228768:
    // 0x228768: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22876c:
    if (ctx->pc == 0x22876Cu) {
        ctx->pc = 0x22876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228768u;
        // 0x22876c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228770u;
        goto label_228770;
    }
    ctx->pc = 0x228768u;
    {
        const bool branch_taken_0x228768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228768u;
        // 0x22876c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228768) {
            ctx->pc = 0x228780u;
            goto label_228780;
        }
    }
    ctx->pc = 0x228770u;
label_228770:
    // 0x228770: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228774:
    // 0x228774: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x228774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_228778:
    // 0x228778: 0x1e0f809  jalr        $t7
label_22877c:
    if (ctx->pc == 0x22877Cu) {
        ctx->pc = 0x228780u;
        goto label_228780;
    }
    ctx->pc = 0x228778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228780u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228778u, 0x228780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228780u;
label_228780:
    // 0x228780: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x228780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_228784:
    // 0x228784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228788:
    // 0x228788: 0x26e50098  addiu       $a1, $s7, 0x98
    ctx->pc = 0x228788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 152));
label_22878c:
    // 0x22878c: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x22878cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_228790:
    // 0x228790: 0x40f809  jalr        $v0
label_228794:
    if (ctx->pc == 0x228794u) {
        ctx->pc = 0x228794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228790u;
        // 0x228794: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228798u;
        goto label_228798;
    }
    ctx->pc = 0x228790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228798u);
        ctx->pc = 0x228794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228790u;
        // 0x228794: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228790u, 0x228798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228798u;
label_228798:
    // 0x228798: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x228798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22879c:
    // 0x22879c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2287a0:
    if (ctx->pc == 0x2287A0u) {
        ctx->pc = 0x2287A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22879Cu;
        // 0x2287a0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2287A4u;
        goto label_2287a4;
    }
    ctx->pc = 0x22879Cu;
    {
        const bool branch_taken_0x22879c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2287A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22879Cu;
        // 0x2287a0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22879c) {
            ctx->pc = 0x2287F4u;
            goto label_2287f4;
        }
    }
    ctx->pc = 0x2287A4u;
label_2287a4:
    // 0x2287a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2287a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2287a8:
    // 0x2287a8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2287a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2287ac:
    // 0x2287ac: 0x1e0f809  jalr        $t7
label_2287b0:
    if (ctx->pc == 0x2287B0u) {
        ctx->pc = 0x2287B4u;
        goto label_2287b4;
    }
    ctx->pc = 0x2287ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2287B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2287ACu, 0x2287B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2287B4u;
label_2287b4:
    // 0x2287b4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2287b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2287b8:
    // 0x2287b8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2287b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2287bc:
    // 0x2287bc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2287bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2287c0:
    // 0x2287c0: 0x40f809  jalr        $v0
label_2287c4:
    if (ctx->pc == 0x2287C4u) {
        ctx->pc = 0x2287C8u;
        goto label_2287c8;
    }
    ctx->pc = 0x2287C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2287C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2287C0u, 0x2287C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2287C8u;
label_2287c8:
    // 0x2287c8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2287cc:
    if (ctx->pc == 0x2287CCu) {
        ctx->pc = 0x2287CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2287C8u;
        // 0x2287cc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2287D0u;
        goto label_2287d0;
    }
    ctx->pc = 0x2287C8u;
    {
        const bool branch_taken_0x2287c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2287c8) {
            ctx->pc = 0x2287CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2287C8u;
            // 0x2287cc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2287F0u;
            goto label_2287f0;
        }
    }
    ctx->pc = 0x2287D0u;
label_2287d0:
    // 0x2287d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2287d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2287d4:
    // 0x2287d4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2287d8:
    if (ctx->pc == 0x2287D8u) {
        ctx->pc = 0x2287D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2287D4u;
        // 0x2287d8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2287DCu;
        goto label_2287dc;
    }
    ctx->pc = 0x2287D4u;
    {
        const bool branch_taken_0x2287d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2287d4) {
            ctx->pc = 0x2287D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2287D4u;
            // 0x2287d8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2287F0u;
            goto label_2287f0;
        }
    }
    ctx->pc = 0x2287DCu;
label_2287dc:
    // 0x2287dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2287dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2287e0:
    // 0x2287e0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2287e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2287e4:
    // 0x2287e4: 0x1e0f809  jalr        $t7
label_2287e8:
    if (ctx->pc == 0x2287E8u) {
        ctx->pc = 0x2287ECu;
        goto label_2287ec;
    }
    ctx->pc = 0x2287E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2287ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2287E4u, 0x2287ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2287ECu;
label_2287ec:
    // 0x2287ec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2287ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2287f0:
    // 0x2287f0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2287f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2287f4:
    // 0x2287f4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2287f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_2287f8:
    // 0x2287f8: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x2287f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
label_2287fc:
    // 0x2287fc: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2287fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_228800:
    // 0x228800: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x228800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
label_228804:
    // 0x228804: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x228804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_228808:
    // 0x228808: 0x8cd000d0  lw          $s0, 0xD0($a2)
    ctx->pc = 0x228808u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 208)));
label_22880c:
    // 0x22880c: 0x560f0160  bnel        $s0, $t7, . + 4 + (0x160 << 2)
label_228810:
    if (ctx->pc == 0x228810u) {
        ctx->pc = 0x228810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22880Cu;
        // 0x228810: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228814u;
        goto label_228814;
    }
    ctx->pc = 0x22880Cu;
    {
        const bool branch_taken_0x22880c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x22880c) {
            ctx->pc = 0x228810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22880Cu;
            // 0x228810: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228D90u;
            goto label_228d90;
        }
    }
    ctx->pc = 0x228814u;
label_228814:
    // 0x228814: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x228814u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_228818:
    // 0x228818: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x228818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_22881c:
    // 0x22881c: 0x24a5ad48  addiu       $a1, $a1, -0x52B8
    ctx->pc = 0x22881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946120));
label_228820:
    // 0x228820: 0xc08040e  jal         func_201038
label_228824:
    if (ctx->pc == 0x228824u) {
        ctx->pc = 0x228824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228820u;
        // 0x228824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228828u;
        goto label_228828;
    }
    ctx->pc = 0x228820u;
    SET_GPR_U32(ctx, 31, 0x228828u);
    ctx->pc = 0x228824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228820u;
    // 0x228824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x228820u, 0x228828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228828u;
label_228828:
    // 0x228828: 0x8ee40004  lw          $a0, 0x4($s7)
    ctx->pc = 0x228828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_22882c:
    // 0x22882c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x22882cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_228830:
    // 0x228830: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x228830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_228834:
    // 0x228834: 0xafb70060  sw          $s7, 0x60($sp)
    ctx->pc = 0x228834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 23));
label_228838:
    // 0x228838: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x228838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_22883c:
    // 0x22883c: 0xc05af22  jal         func_16BC88
label_228840:
    if (ctx->pc == 0x228840u) {
        ctx->pc = 0x228840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22883Cu;
        // 0x228840: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228844u;
        goto label_228844;
    }
    ctx->pc = 0x22883Cu;
    SET_GPR_U32(ctx, 31, 0x228844u);
    ctx->pc = 0x228840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22883Cu;
    // 0x228840: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x22883Cu, 0x228844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228844u;
label_228844:
    // 0x228844: 0x14500150  bne         $v0, $s0, . + 4 + (0x150 << 2)
label_228848:
    if (ctx->pc == 0x228848u) {
        ctx->pc = 0x228848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228844u;
        // 0x228848: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22884Cu;
        goto label_22884c;
    }
    ctx->pc = 0x228844u;
    {
        const bool branch_taken_0x228844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x228848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228844u;
        // 0x228848: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228844) {
            ctx->pc = 0x228D88u;
            goto label_228d88;
        }
    }
    ctx->pc = 0x22884Cu;
label_22884c:
    // 0x22884c: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x22884cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_228850:
    // 0x228850: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x228850u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_228854:
    // 0x228854: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x228854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_228858:
    // 0x228858: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x228858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_22885c:
    // 0x22885c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22885cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_228860:
    // 0x228860: 0xc08d2a2  jal         func_234A88
label_228864:
    if (ctx->pc == 0x228864u) {
        ctx->pc = 0x228864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228860u;
        // 0x228864: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228868u;
        goto label_228868;
    }
    ctx->pc = 0x228860u;
    SET_GPR_U32(ctx, 31, 0x228868u);
    ctx->pc = 0x228864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228860u;
    // 0x228864: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x228860u, 0x228868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228868u;
label_228868:
    // 0x228868: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x228868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
label_22886c:
    // 0x22886c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x22886cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_228870:
    // 0x228870: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228874:
    // 0x228874: 0xc08d2bc  jal         func_234AF0
label_228878:
    if (ctx->pc == 0x228878u) {
        ctx->pc = 0x228878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228874u;
        // 0x228878: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22887Cu;
        goto label_22887c;
    }
    ctx->pc = 0x228874u;
    SET_GPR_U32(ctx, 31, 0x22887Cu);
    ctx->pc = 0x228878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228874u;
    // 0x228878: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x228874u, 0x22887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22887Cu;
label_22887c:
    // 0x22887c: 0x8fac00a0  lw          $t4, 0xA0($sp)
    ctx->pc = 0x22887cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_228880:
    // 0x228880: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x228880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_228884:
    // 0x228884: 0x93af00a4  lbu         $t7, 0xA4($sp)
    ctx->pc = 0x228884u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 164)));
label_228888:
    // 0x228888: 0x8fae0070  lw          $t6, 0x70($sp)
    ctx->pc = 0x228888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22888c:
    // 0x22888c: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x22888cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_228890:
    // 0x228890: 0xa3af0094  sb          $t7, 0x94($sp)
    ctx->pc = 0x228890u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 148), (uint8_t)GPR_U32(ctx, 15));
label_228894:
    // 0x228894: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x228894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_228898:
    // 0x228898: 0xafad006c  sw          $t5, 0x6C($sp)
    ctx->pc = 0x228898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 13));
label_22889c:
    // 0x22889c: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x22889cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
label_2288a0:
    // 0x2288a0: 0xc08f056  jal         func_23C158
label_2288a4:
    if (ctx->pc == 0x2288A4u) {
        ctx->pc = 0x2288A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288A0u;
        // 0x2288a4: 0xafad0074  sw          $t5, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2288A8u;
        goto label_2288a8;
    }
    ctx->pc = 0x2288A0u;
    SET_GPR_U32(ctx, 31, 0x2288A8u);
    ctx->pc = 0x2288A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2288A0u;
    // 0x2288a4: 0xafad0074  sw          $t5, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2288A0u, 0x2288A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2288A8u;
label_2288a8:
    // 0x2288a8: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x2288a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2288ac:
    // 0x2288ac: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x2288acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_2288b0:
    // 0x2288b0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2288b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2288b4:
    // 0x2288b4: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2288b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_2288b8:
    // 0x2288b8: 0x8faf0068  lw          $t7, 0x68($sp)
    ctx->pc = 0x2288b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_2288bc:
    // 0x2288bc: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x2288bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_2288c0:
    // 0x2288c0: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x2288c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_2288c4:
    // 0x2288c4: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x2288c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_2288c8:
    // 0x2288c8: 0x26f30154  addiu       $s3, $s7, 0x154
    ctx->pc = 0x2288c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 340));
label_2288cc:
    // 0x2288cc: 0x27b20100  addiu       $s2, $sp, 0x100
    ctx->pc = 0x2288ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2288d0:
    // 0x2288d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2288d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2288d4:
    // 0x2288d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2288d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2288d8:
    // 0x2288d8: 0xc08d320  jal         func_234C80
label_2288dc:
    if (ctx->pc == 0x2288DCu) {
        ctx->pc = 0x2288DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288D8u;
        // 0x2288dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2288E0u;
        goto label_2288e0;
    }
    ctx->pc = 0x2288D8u;
    SET_GPR_U32(ctx, 31, 0x2288E0u);
    ctx->pc = 0x2288DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2288D8u;
    // 0x2288dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x2288D8u, 0x2288E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2288E0u;
label_2288e0:
    // 0x2288e0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x2288e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2288e4:
    // 0x2288e4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2288e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2288e8:
    // 0x2288e8: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x2288e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2288ec:
    // 0x2288ec: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x2288ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_2288f0:
    // 0x2288f0: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_2288f4:
    if (ctx->pc == 0x2288F4u) {
        ctx->pc = 0x2288F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288F0u;
        // 0x2288f4: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2288F8u;
        goto label_2288f8;
    }
    ctx->pc = 0x2288F0u;
    {
        const bool branch_taken_0x2288f0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x2288F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2288F0u;
        // 0x2288f4: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2288f0) {
            ctx->pc = 0x228910u;
            goto label_228910;
        }
    }
    ctx->pc = 0x2288F8u;
label_2288f8:
    // 0x2288f8: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x2288f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_2288fc:
    // 0x2288fc: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x2288fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_228900:
    // 0x228900: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x228900u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_228904:
    // 0x228904: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x228904u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_228908:
    // 0x228908: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_22890c:
    if (ctx->pc == 0x22890Cu) {
        ctx->pc = 0x22890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228908u;
        // 0x22890c: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x228910u;
        goto label_228910;
    }
    ctx->pc = 0x228908u;
    {
        const bool branch_taken_0x228908 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228908u;
        // 0x22890c: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228908) {
            ctx->pc = 0x228918u;
            goto label_228918;
        }
    }
    ctx->pc = 0x228910u;
label_228910:
    // 0x228910: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x228910u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228914:
    // 0x228914: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x228914u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_228918:
    // 0x228918: 0x11e00119  beqz        $t7, . + 4 + (0x119 << 2)
label_22891c:
    if (ctx->pc == 0x22891Cu) {
        ctx->pc = 0x22891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228918u;
        // 0x22891c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228920u;
        goto label_228920;
    }
    ctx->pc = 0x228918u;
    {
        const bool branch_taken_0x228918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228918u;
        // 0x22891c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228918) {
            ctx->pc = 0x228D80u;
            goto label_228d80;
        }
    }
    ctx->pc = 0x228920u;
label_228920:
    // 0x228920: 0xafab0060  sw          $t3, 0x60($sp)
    ctx->pc = 0x228920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 11));
label_228924:
    // 0x228924: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x228924u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_228928:
    // 0x228928: 0xafaf0074  sw          $t7, 0x74($sp)
    ctx->pc = 0x228928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 15));
label_22892c:
    // 0x22892c: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x22892cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
label_228930:
    // 0x228930: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228934:
    // 0x228934: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x228934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
label_228938:
    // 0x228938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x228938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22893c:
    // 0x22893c: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x22893cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
label_228940:
    // 0x228940: 0x27b100c4  addiu       $s1, $sp, 0xC4
    ctx->pc = 0x228940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_228944:
    // 0x228944: 0xc08ef5e  jal         func_23BD78
label_228948:
    if (ctx->pc == 0x228948u) {
        ctx->pc = 0x228948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228944u;
        // 0x228948: 0x27b40050  addiu       $s4, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22894Cu;
        goto label_22894c;
    }
    ctx->pc = 0x228944u;
    SET_GPR_U32(ctx, 31, 0x22894Cu);
    ctx->pc = 0x228948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228944u;
    // 0x228948: 0x27b40050  addiu       $s4, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x228944u, 0x22894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22894Cu;
label_22894c:
    // 0x22894c: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x22894cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_228950:
    // 0x228950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x228950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_228954:
    // 0x228954: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x228954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_228958:
    // 0x228958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22895c:
    // 0x22895c: 0xafae00b0  sw          $t6, 0xB0($sp)
    ctx->pc = 0x22895cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 14));
label_228960:
    // 0x228960: 0xafaf00b4  sw          $t7, 0xB4($sp)
    ctx->pc = 0x228960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 15));
label_228964:
    // 0x228964: 0x8fae0074  lw          $t6, 0x74($sp)
    ctx->pc = 0x228964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_228968:
    // 0x228968: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x228968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_22896c:
    // 0x22896c: 0xafae00b8  sw          $t6, 0xB8($sp)
    ctx->pc = 0x22896cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 14));
label_228970:
    // 0x228970: 0xafaf00bc  sw          $t7, 0xBC($sp)
    ctx->pc = 0x228970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 15));
label_228974:
    // 0x228974: 0x8fae007c  lw          $t6, 0x7C($sp)
    ctx->pc = 0x228974u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_228978:
    // 0x228978: 0xc089e34  jal         func_2278D0
label_22897c:
    if (ctx->pc == 0x22897Cu) {
        ctx->pc = 0x22897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228978u;
        // 0x22897c: 0xafae00c0  sw          $t6, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228980u;
        goto label_228980;
    }
    ctx->pc = 0x228978u;
    SET_GPR_U32(ctx, 31, 0x228980u);
    ctx->pc = 0x22897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228978u;
    // 0x22897c: 0xafae00c0  sw          $t6, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x228978u, 0x228980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228980u;
label_228980:
    // 0x228980: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x228980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_228984:
    // 0x228984: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x228984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_228988:
    // 0x228988: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x228988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_22898c:
    // 0x22898c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22898cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_228990:
    // 0x228990: 0xafaf00d0  sw          $t7, 0xD0($sp)
    ctx->pc = 0x228990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
label_228994:
    // 0x228994: 0xc08d330  jal         func_234CC0
label_228998:
    if (ctx->pc == 0x228998u) {
        ctx->pc = 0x228998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228994u;
        // 0x228998: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22899Cu;
        goto label_22899c;
    }
    ctx->pc = 0x228994u;
    SET_GPR_U32(ctx, 31, 0x22899Cu);
    ctx->pc = 0x228998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228994u;
    // 0x228998: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x228994u, 0x22899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22899Cu;
label_22899c:
    // 0x22899c: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x22899cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2289a0:
    // 0x2289a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2289a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2289a4:
    // 0x2289a4: 0xc08eed0  jal         func_23BB40
label_2289a8:
    if (ctx->pc == 0x2289A8u) {
        ctx->pc = 0x2289A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289A4u;
        // 0x2289a8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2289ACu;
        goto label_2289ac;
    }
    ctx->pc = 0x2289A4u;
    SET_GPR_U32(ctx, 31, 0x2289ACu);
    ctx->pc = 0x2289A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289A4u;
    // 0x2289a8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2289A4u, 0x2289ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289ACu;
label_2289ac:
    // 0x2289ac: 0xc08eed0  jal         func_23BB40
label_2289b0:
    if (ctx->pc == 0x2289B0u) {
        ctx->pc = 0x2289B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289ACu;
        // 0x2289b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2289B4u;
        goto label_2289b4;
    }
    ctx->pc = 0x2289ACu;
    SET_GPR_U32(ctx, 31, 0x2289B4u);
    ctx->pc = 0x2289B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289ACu;
    // 0x2289b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2289ACu, 0x2289B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289B4u;
label_2289b4:
    // 0x2289b4: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x2289b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2289b8:
    // 0x2289b8: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x2289b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2289bc:
    // 0x2289bc: 0x1a0882d  daddu       $s1, $t5, $zero
    ctx->pc = 0x2289bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_2289c0:
    // 0x2289c0: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x2289c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2289c4:
    // 0x2289c4: 0x25b20014  addiu       $s2, $t5, 0x14
    ctx->pc = 0x2289c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
label_2289c8:
    // 0x2289c8: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x2289c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_2289cc:
    // 0x2289cc: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x2289ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
label_2289d0:
    // 0x2289d0: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x2289d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2289d4:
    // 0x2289d4: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x2289d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_2289d8:
    // 0x2289d8: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x2289d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_2289dc:
    // 0x2289dc: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x2289dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
label_2289e0:
    // 0x2289e0: 0xafae006c  sw          $t6, 0x6C($sp)
    ctx->pc = 0x2289e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 14));
label_2289e4:
    // 0x2289e4: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
label_2289e8:
    if (ctx->pc == 0x2289E8u) {
        ctx->pc = 0x2289E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289E4u;
        // 0x2289e8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2289ECu;
        goto label_2289ec;
    }
    ctx->pc = 0x2289E4u;
    {
        const bool branch_taken_0x2289e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2289E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289E4u;
        // 0x2289e8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289e4) {
            ctx->pc = 0x2289FCu;
            goto label_2289fc;
        }
    }
    ctx->pc = 0x2289ECu;
label_2289ec:
    // 0x2289ec: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x2289ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2289f0:
    // 0x2289f0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2289f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2289f4:
    // 0x2289f4: 0x1e0f809  jalr        $t7
label_2289f8:
    if (ctx->pc == 0x2289F8u) {
        ctx->pc = 0x2289F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289F4u;
        // 0x2289f8: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2289FCu;
        goto label_2289fc;
    }
    ctx->pc = 0x2289F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2289FCu);
        ctx->pc = 0x2289F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289F4u;
        // 0x2289f8: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2289F4u, 0x2289FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2289FCu;
label_2289fc:
    // 0x2289fc: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x2289fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_228a00:
    // 0x228a00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x228a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_228a04:
    // 0x228a04: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x228a04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_228a08:
    // 0x228a08: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x228a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_228a0c:
    // 0x228a0c: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x228a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_228a10:
    // 0x228a10: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x228a10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_228a14:
    // 0x228a14: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x228a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
label_228a18:
    // 0x228a18: 0x8faf0068  lw          $t7, 0x68($sp)
    ctx->pc = 0x228a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_228a1c:
    // 0x228a1c: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x228a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_228a20:
    // 0x228a20: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x228a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_228a24:
    // 0x228a24: 0xc089e34  jal         func_2278D0
label_228a28:
    if (ctx->pc == 0x228A28u) {
        ctx->pc = 0x228A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A24u;
        // 0x228a28: 0xafae004c  sw          $t6, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228A2Cu;
        goto label_228a2c;
    }
    ctx->pc = 0x228A24u;
    SET_GPR_U32(ctx, 31, 0x228A2Cu);
    ctx->pc = 0x228A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A24u;
    // 0x228a28: 0xafae004c  sw          $t6, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x228A24u, 0x228A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A2Cu;
label_228a2c:
    // 0x228a2c: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x228a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_228a30:
    // 0x228a30: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x228a30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_228a34:
    // 0x228a34: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x228a34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
label_228a38:
    // 0x228a38: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x228a38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
label_228a3c:
    // 0x228a3c: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x228a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_228a40:
    // 0x228a40: 0x8fae004c  lw          $t6, 0x4C($sp)
    ctx->pc = 0x228a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_228a44:
    // 0x228a44: 0xae2f001c  sw          $t7, 0x1C($s1)
    ctx->pc = 0x228a44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 15));
label_228a48:
    // 0x228a48: 0x12140006  beq         $s0, $s4, . + 4 + (0x6 << 2)
label_228a4c:
    if (ctx->pc == 0x228A4Cu) {
        ctx->pc = 0x228A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A48u;
        // 0x228a4c: 0xae2e0020  sw          $t6, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228A50u;
        goto label_228a50;
    }
    ctx->pc = 0x228A48u;
    {
        const bool branch_taken_0x228a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x228A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A48u;
        // 0x228a4c: 0xae2e0020  sw          $t6, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228a48) {
            ctx->pc = 0x228A64u;
            goto label_228a64;
        }
    }
    ctx->pc = 0x228A50u;
label_228a50:
    // 0x228a50: 0xc08eed0  jal         func_23BB40
label_228a54:
    if (ctx->pc == 0x228A54u) {
        ctx->pc = 0x228A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A50u;
        // 0x228a54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228A58u;
        goto label_228a58;
    }
    ctx->pc = 0x228A50u;
    SET_GPR_U32(ctx, 31, 0x228A58u);
    ctx->pc = 0x228A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A50u;
    // 0x228a54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x228A50u, 0x228A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A58u;
label_228a58:
    // 0x228a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228a5c:
    // 0x228a5c: 0xc089e34  jal         func_2278D0
label_228a60:
    if (ctx->pc == 0x228A60u) {
        ctx->pc = 0x228A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A5Cu;
        // 0x228a60: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228A64u;
        goto label_228a64;
    }
    ctx->pc = 0x228A5Cu;
    SET_GPR_U32(ctx, 31, 0x228A64u);
    ctx->pc = 0x228A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A5Cu;
    // 0x228a60: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x228A5Cu, 0x228A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A64u;
label_228a64:
    // 0x228a64: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x228a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_228a68:
    // 0x228a68: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228a6c:
    if (ctx->pc == 0x228A6Cu) {
        ctx->pc = 0x228A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A68u;
        // 0x228a6c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228A70u;
        goto label_228a70;
    }
    ctx->pc = 0x228A68u;
    {
        const bool branch_taken_0x228a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228a68) {
            ctx->pc = 0x228A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228A68u;
            // 0x228a6c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228AC0u;
            goto label_228ac0;
        }
    }
    ctx->pc = 0x228A70u;
label_228a70:
    // 0x228a70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228a74:
    // 0x228a74: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228a78:
    // 0x228a78: 0x1e0f809  jalr        $t7
label_228a7c:
    if (ctx->pc == 0x228A7Cu) {
        ctx->pc = 0x228A80u;
        goto label_228a80;
    }
    ctx->pc = 0x228A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228A80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228A78u, 0x228A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228A80u;
label_228a80:
    // 0x228a80: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x228a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_228a84:
    // 0x228a84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228a88:
    // 0x228a88: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228a8c:
    // 0x228a8c: 0x40f809  jalr        $v0
label_228a90:
    if (ctx->pc == 0x228A90u) {
        ctx->pc = 0x228A94u;
        goto label_228a94;
    }
    ctx->pc = 0x228A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228A94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228A8Cu, 0x228A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228A94u;
label_228a94:
    // 0x228a94: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228a98:
    if (ctx->pc == 0x228A98u) {
        ctx->pc = 0x228A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A94u;
        // 0x228a98: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228A9Cu;
        goto label_228a9c;
    }
    ctx->pc = 0x228A94u;
    {
        const bool branch_taken_0x228a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228a94) {
            ctx->pc = 0x228A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228A94u;
            // 0x228a98: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228ABCu;
            goto label_228abc;
        }
    }
    ctx->pc = 0x228A9Cu;
label_228a9c:
    // 0x228a9c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x228a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_228aa0:
    // 0x228aa0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228aa4:
    if (ctx->pc == 0x228AA4u) {
        ctx->pc = 0x228AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AA0u;
        // 0x228aa4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228AA8u;
        goto label_228aa8;
    }
    ctx->pc = 0x228AA0u;
    {
        const bool branch_taken_0x228aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228aa0) {
            ctx->pc = 0x228AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228AA0u;
            // 0x228aa4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228ABCu;
            goto label_228abc;
        }
    }
    ctx->pc = 0x228AA8u;
label_228aa8:
    // 0x228aa8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228aac:
    // 0x228aac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228ab0:
    // 0x228ab0: 0x1e0f809  jalr        $t7
label_228ab4:
    if (ctx->pc == 0x228AB4u) {
        ctx->pc = 0x228AB8u;
        goto label_228ab8;
    }
    ctx->pc = 0x228AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228AB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228AB0u, 0x228AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228AB8u;
label_228ab8:
    // 0x228ab8: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x228ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_228abc:
    // 0x228abc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x228abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228ac0:
    // 0x228ac0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_228ac4:
    if (ctx->pc == 0x228AC4u) {
        ctx->pc = 0x228AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AC0u;
        // 0x228ac4: 0x8faf0100  lw          $t7, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228AC8u;
        goto label_228ac8;
    }
    ctx->pc = 0x228AC0u;
    {
        const bool branch_taken_0x228ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x228AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AC0u;
        // 0x228ac4: 0x8faf0100  lw          $t7, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ac0) {
            ctx->pc = 0x228B18u;
            goto label_228b18;
        }
    }
    ctx->pc = 0x228AC8u;
label_228ac8:
    // 0x228ac8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228acc:
    // 0x228acc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228ad0:
    // 0x228ad0: 0x1e0f809  jalr        $t7
label_228ad4:
    if (ctx->pc == 0x228AD4u) {
        ctx->pc = 0x228AD8u;
        goto label_228ad8;
    }
    ctx->pc = 0x228AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228AD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228AD0u, 0x228AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228AD8u;
label_228ad8:
    // 0x228ad8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x228ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228adc:
    // 0x228adc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228ae0:
    // 0x228ae0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228ae4:
    // 0x228ae4: 0x40f809  jalr        $v0
label_228ae8:
    if (ctx->pc == 0x228AE8u) {
        ctx->pc = 0x228AECu;
        goto label_228aec;
    }
    ctx->pc = 0x228AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228AECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228AE4u, 0x228AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228AECu;
label_228aec:
    // 0x228aec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228af0:
    if (ctx->pc == 0x228AF0u) {
        ctx->pc = 0x228AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AECu;
        // 0x228af0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228AF4u;
        goto label_228af4;
    }
    ctx->pc = 0x228AECu;
    {
        const bool branch_taken_0x228aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228aec) {
            ctx->pc = 0x228AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228AECu;
            // 0x228af0: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228B14u;
            goto label_228b14;
        }
    }
    ctx->pc = 0x228AF4u;
label_228af4:
    // 0x228af4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x228af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228af8:
    // 0x228af8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228afc:
    if (ctx->pc == 0x228AFCu) {
        ctx->pc = 0x228AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AF8u;
        // 0x228afc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B00u;
        goto label_228b00;
    }
    ctx->pc = 0x228AF8u;
    {
        const bool branch_taken_0x228af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228af8) {
            ctx->pc = 0x228AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228AF8u;
            // 0x228afc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228B14u;
            goto label_228b14;
        }
    }
    ctx->pc = 0x228B00u;
label_228b00:
    // 0x228b00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228b00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228b04:
    // 0x228b04: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228b04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228b08:
    // 0x228b08: 0x1e0f809  jalr        $t7
label_228b0c:
    if (ctx->pc == 0x228B0Cu) {
        ctx->pc = 0x228B10u;
        goto label_228b10;
    }
    ctx->pc = 0x228B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228B10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228B08u, 0x228B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228B10u;
label_228b10:
    // 0x228b10: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x228b10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_228b14:
    // 0x228b14: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x228b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_228b18:
    // 0x228b18: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x228b18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_228b1c:
    // 0x228b1c: 0x11c0007a  beqz        $t6, . + 4 + (0x7A << 2)
label_228b20:
    if (ctx->pc == 0x228B20u) {
        ctx->pc = 0x228B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B1Cu;
        // 0x228b20: 0xafae0104  sw          $t6, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B24u;
        goto label_228b24;
    }
    ctx->pc = 0x228B1Cu;
    {
        const bool branch_taken_0x228b1c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x228B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B1Cu;
        // 0x228b20: 0xafae0104  sw          $t6, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228b1c) {
            ctx->pc = 0x228D08u;
            goto label_228d08;
        }
    }
    ctx->pc = 0x228B24u;
label_228b24:
    // 0x228b24: 0x27b20104  addiu       $s2, $sp, 0x104
    ctx->pc = 0x228b24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_228b28:
    // 0x228b28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x228b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_228b2c:
    // 0x228b2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x228b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_228b30:
    // 0x228b30: 0xc08d320  jal         func_234C80
label_228b34:
    if (ctx->pc == 0x228B34u) {
        ctx->pc = 0x228B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B30u;
        // 0x228b34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B38u;
        goto label_228b38;
    }
    ctx->pc = 0x228B30u;
    SET_GPR_U32(ctx, 31, 0x228B38u);
    ctx->pc = 0x228B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228B30u;
    // 0x228b34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x228B30u, 0x228B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228B38u;
label_228b38:
    // 0x228b38: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x228b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_228b3c:
    // 0x228b3c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x228b3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228b40:
    // 0x228b40: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x228b40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228b44:
    // 0x228b44: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x228b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_228b48:
    // 0x228b48: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_228b4c:
    if (ctx->pc == 0x228B4Cu) {
        ctx->pc = 0x228B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B48u;
        // 0x228b4c: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B50u;
        goto label_228b50;
    }
    ctx->pc = 0x228B48u;
    {
        const bool branch_taken_0x228b48 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x228B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B48u;
        // 0x228b4c: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228b48) {
            ctx->pc = 0x228B68u;
            goto label_228b68;
        }
    }
    ctx->pc = 0x228B50u;
label_228b50:
    // 0x228b50: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x228b50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_228b54:
    // 0x228b54: 0x8faf0104  lw          $t7, 0x104($sp)
    ctx->pc = 0x228b54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_228b58:
    // 0x228b58: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x228b58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_228b5c:
    // 0x228b5c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x228b5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_228b60:
    // 0x228b60: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_228b64:
    if (ctx->pc == 0x228B64u) {
        ctx->pc = 0x228B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B60u;
        // 0x228b64: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B68u;
        goto label_228b68;
    }
    ctx->pc = 0x228B60u;
    {
        const bool branch_taken_0x228b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x228B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B60u;
        // 0x228b64: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228b60) {
            ctx->pc = 0x228B70u;
            goto label_228b70;
        }
    }
    ctx->pc = 0x228B68u;
label_228b68:
    // 0x228b68: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x228b68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228b6c:
    // 0x228b6c: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x228b6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_228b70:
    // 0x228b70: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_228b74:
    if (ctx->pc == 0x228B74u) {
        ctx->pc = 0x228B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B70u;
        // 0x228b74: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B78u;
        goto label_228b78;
    }
    ctx->pc = 0x228B70u;
    {
        const bool branch_taken_0x228b70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x228B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B70u;
        // 0x228b74: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228b70) {
            ctx->pc = 0x228BF4u;
            goto label_228bf4;
        }
    }
    ctx->pc = 0x228B78u;
label_228b78:
    // 0x228b78: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x228b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
label_228b7c:
    // 0x228b7c: 0x27b000f4  addiu       $s0, $sp, 0xF4
    ctx->pc = 0x228b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_228b80:
    // 0x228b80: 0xc08f268  jal         func_23C9A0
label_228b84:
    if (ctx->pc == 0x228B84u) {
        ctx->pc = 0x228B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B80u;
        // 0x228b84: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228B88u;
        goto label_228b88;
    }
    ctx->pc = 0x228B80u;
    SET_GPR_U32(ctx, 31, 0x228B88u);
    ctx->pc = 0x228B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228B80u;
    // 0x228b84: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x228B80u, 0x228B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228B88u;
label_228b88:
    // 0x228b88: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x228b88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_228b8c:
    // 0x228b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228b90:
    // 0x228b90: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x228b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_228b94:
    // 0x228b94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x228b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_228b98:
    // 0x228b98: 0xafae00e0  sw          $t6, 0xE0($sp)
    ctx->pc = 0x228b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 14));
label_228b9c:
    // 0x228b9c: 0xafaf00e4  sw          $t7, 0xE4($sp)
    ctx->pc = 0x228b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 15));
label_228ba0:
    // 0x228ba0: 0x8fae0074  lw          $t6, 0x74($sp)
    ctx->pc = 0x228ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_228ba4:
    // 0x228ba4: 0x8faf0078  lw          $t7, 0x78($sp)
    ctx->pc = 0x228ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_228ba8:
    // 0x228ba8: 0xafae00e8  sw          $t6, 0xE8($sp)
    ctx->pc = 0x228ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 14));
label_228bac:
    // 0x228bac: 0xafaf00ec  sw          $t7, 0xEC($sp)
    ctx->pc = 0x228bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 15));
label_228bb0:
    // 0x228bb0: 0x8fae007c  lw          $t6, 0x7C($sp)
    ctx->pc = 0x228bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_228bb4:
    // 0x228bb4: 0xc089e34  jal         func_2278D0
label_228bb8:
    if (ctx->pc == 0x228BB8u) {
        ctx->pc = 0x228BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BB4u;
        // 0x228bb8: 0xafae00f0  sw          $t6, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228BBCu;
        goto label_228bbc;
    }
    ctx->pc = 0x228BB4u;
    SET_GPR_U32(ctx, 31, 0x228BBCu);
    ctx->pc = 0x228BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BB4u;
    // 0x228bb8: 0xafae00f0  sw          $t6, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x228BB4u, 0x228BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BBCu;
label_228bbc:
    // 0x228bbc: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x228bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_228bc0:
    // 0x228bc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x228bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_228bc4:
    // 0x228bc4: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x228bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_228bc8:
    // 0x228bc8: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x228bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_228bcc:
    // 0x228bcc: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x228bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
label_228bd0:
    // 0x228bd0: 0xc08d330  jal         func_234CC0
label_228bd4:
    if (ctx->pc == 0x228BD4u) {
        ctx->pc = 0x228BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BD0u;
        // 0x228bd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228BD8u;
        goto label_228bd8;
    }
    ctx->pc = 0x228BD0u;
    SET_GPR_U32(ctx, 31, 0x228BD8u);
    ctx->pc = 0x228BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BD0u;
    // 0x228bd4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x228BD0u, 0x228BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BD8u;
label_228bd8:
    // 0x228bd8: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x228bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_228bdc:
    // 0x228bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228be0:
    // 0x228be0: 0xc08eed0  jal         func_23BB40
label_228be4:
    if (ctx->pc == 0x228BE4u) {
        ctx->pc = 0x228BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BE0u;
        // 0x228be4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228BE8u;
        goto label_228be8;
    }
    ctx->pc = 0x228BE0u;
    SET_GPR_U32(ctx, 31, 0x228BE8u);
    ctx->pc = 0x228BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BE0u;
    // 0x228be4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x228BE0u, 0x228BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BE8u;
label_228be8:
    // 0x228be8: 0xc08eed0  jal         func_23BB40
label_228bec:
    if (ctx->pc == 0x228BECu) {
        ctx->pc = 0x228BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BE8u;
        // 0x228bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228BF0u;
        goto label_228bf0;
    }
    ctx->pc = 0x228BE8u;
    SET_GPR_U32(ctx, 31, 0x228BF0u);
    ctx->pc = 0x228BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BE8u;
    // 0x228bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x228BE8u, 0x228BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BF0u;
label_228bf0:
    // 0x228bf0: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x228bf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228bf4:
    // 0x228bf4: 0x8db00024  lw          $s0, 0x24($t5)
    ctx->pc = 0x228bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_228bf8:
    // 0x228bf8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228bfc:
    // 0x228bfc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_228c00:
    if (ctx->pc == 0x228C00u) {
        ctx->pc = 0x228C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BFCu;
        // 0x228c00: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228C04u;
        goto label_228c04;
    }
    ctx->pc = 0x228BFCu;
    {
        const bool branch_taken_0x228bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x228C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BFCu;
        // 0x228c00: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228bfc) {
            ctx->pc = 0x228C14u;
            goto label_228c14;
        }
    }
    ctx->pc = 0x228C04u;
label_228c04:
    // 0x228c04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228c08:
    // 0x228c08: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x228c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_228c0c:
    // 0x228c0c: 0x1e0f809  jalr        $t7
label_228c10:
    if (ctx->pc == 0x228C10u) {
        ctx->pc = 0x228C14u;
        goto label_228c14;
    }
    ctx->pc = 0x228C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228C14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C0Cu, 0x228C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228C14u;
label_228c14:
    // 0x228c14: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x228c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_228c18:
    // 0x228c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228c1c:
    // 0x228c1c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x228c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_228c20:
    // 0x228c20: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x228c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_228c24:
    // 0x228c24: 0x40f809  jalr        $v0
label_228c28:
    if (ctx->pc == 0x228C28u) {
        ctx->pc = 0x228C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C24u;
        // 0x228c28: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228C2Cu;
        goto label_228c2c;
    }
    ctx->pc = 0x228C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228C2Cu);
        ctx->pc = 0x228C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C24u;
        // 0x228c28: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C24u, 0x228C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228C2Cu;
label_228c2c:
    // 0x228c2c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x228c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228c30:
    // 0x228c30: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228c34:
    if (ctx->pc == 0x228C34u) {
        ctx->pc = 0x228C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C30u;
        // 0x228c34: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228C38u;
        goto label_228c38;
    }
    ctx->pc = 0x228C30u;
    {
        const bool branch_taken_0x228c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228c30) {
            ctx->pc = 0x228C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228C30u;
            // 0x228c34: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228C88u;
            goto label_228c88;
        }
    }
    ctx->pc = 0x228C38u;
label_228c38:
    // 0x228c38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228c38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228c3c:
    // 0x228c3c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228c40:
    // 0x228c40: 0x1e0f809  jalr        $t7
label_228c44:
    if (ctx->pc == 0x228C44u) {
        ctx->pc = 0x228C48u;
        goto label_228c48;
    }
    ctx->pc = 0x228C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228C48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C40u, 0x228C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228C48u;
label_228c48:
    // 0x228c48: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x228c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228c4c:
    // 0x228c4c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228c50:
    // 0x228c50: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228c54:
    // 0x228c54: 0x40f809  jalr        $v0
label_228c58:
    if (ctx->pc == 0x228C58u) {
        ctx->pc = 0x228C5Cu;
        goto label_228c5c;
    }
    ctx->pc = 0x228C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228C5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C54u, 0x228C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228C5Cu;
label_228c5c:
    // 0x228c5c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228c60:
    if (ctx->pc == 0x228C60u) {
        ctx->pc = 0x228C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C5Cu;
        // 0x228c60: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228C64u;
        goto label_228c64;
    }
    ctx->pc = 0x228C5Cu;
    {
        const bool branch_taken_0x228c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228c5c) {
            ctx->pc = 0x228C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228C5Cu;
            // 0x228c60: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228C84u;
            goto label_228c84;
        }
    }
    ctx->pc = 0x228C64u;
label_228c64:
    // 0x228c64: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x228c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_228c68:
    // 0x228c68: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228c6c:
    if (ctx->pc == 0x228C6Cu) {
        ctx->pc = 0x228C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C68u;
        // 0x228c6c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228C70u;
        goto label_228c70;
    }
    ctx->pc = 0x228C68u;
    {
        const bool branch_taken_0x228c68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228c68) {
            ctx->pc = 0x228C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228C68u;
            // 0x228c6c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228C84u;
            goto label_228c84;
        }
    }
    ctx->pc = 0x228C70u;
label_228c70:
    // 0x228c70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228c74:
    // 0x228c74: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228c78:
    // 0x228c78: 0x1e0f809  jalr        $t7
label_228c7c:
    if (ctx->pc == 0x228C7Cu) {
        ctx->pc = 0x228C80u;
        goto label_228c80;
    }
    ctx->pc = 0x228C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228C80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C78u, 0x228C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228C80u;
label_228c80:
    // 0x228c80: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x228c80u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_228c84:
    // 0x228c84: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228c88:
    // 0x228c88: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228c8c:
    if (ctx->pc == 0x228C8Cu) {
        ctx->pc = 0x228C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C88u;
        // 0x228c8c: 0xdfb00110  ld          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228C90u;
        goto label_228c90;
    }
    ctx->pc = 0x228C88u;
    {
        const bool branch_taken_0x228c88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228c88) {
            ctx->pc = 0x228C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228C88u;
            // 0x228c8c: 0xdfb00110  ld          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228CE0u;
            goto label_228ce0;
        }
    }
    ctx->pc = 0x228C90u;
label_228c90:
    // 0x228c90: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228c94:
    // 0x228c94: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228c98:
    // 0x228c98: 0x1e0f809  jalr        $t7
label_228c9c:
    if (ctx->pc == 0x228C9Cu) {
        ctx->pc = 0x228CA0u;
        goto label_228ca0;
    }
    ctx->pc = 0x228C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228CA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C98u, 0x228CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228CA0u;
label_228ca0:
    // 0x228ca0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228ca4:
    // 0x228ca4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228ca8:
    // 0x228ca8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228cac:
    // 0x228cac: 0x40f809  jalr        $v0
label_228cb0:
    if (ctx->pc == 0x228CB0u) {
        ctx->pc = 0x228CB4u;
        goto label_228cb4;
    }
    ctx->pc = 0x228CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228CB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228CACu, 0x228CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228CB4u;
label_228cb4:
    // 0x228cb4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228cb8:
    if (ctx->pc == 0x228CB8u) {
        ctx->pc = 0x228CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228CB4u;
        // 0x228cb8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228CBCu;
        goto label_228cbc;
    }
    ctx->pc = 0x228CB4u;
    {
        const bool branch_taken_0x228cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228cb4) {
            ctx->pc = 0x228CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228CB4u;
            // 0x228cb8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228CDCu;
            goto label_228cdc;
        }
    }
    ctx->pc = 0x228CBCu;
label_228cbc:
    // 0x228cbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228cc0:
    // 0x228cc0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228cc4:
    if (ctx->pc == 0x228CC4u) {
        ctx->pc = 0x228CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228CC0u;
        // 0x228cc4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228CC8u;
        goto label_228cc8;
    }
    ctx->pc = 0x228CC0u;
    {
        const bool branch_taken_0x228cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228cc0) {
            ctx->pc = 0x228CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228CC0u;
            // 0x228cc4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228CDCu;
            goto label_228cdc;
        }
    }
    ctx->pc = 0x228CC8u;
label_228cc8:
    // 0x228cc8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228ccc:
    // 0x228ccc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228cccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228cd0:
    // 0x228cd0: 0x1e0f809  jalr        $t7
label_228cd4:
    if (ctx->pc == 0x228CD4u) {
        ctx->pc = 0x228CD8u;
        goto label_228cd8;
    }
    ctx->pc = 0x228CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228CD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228CD0u, 0x228CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228CD8u;
label_228cd8:
    // 0x228cd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_228cdc:
    // 0x228cdc: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x228cdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_228ce0:
    // 0x228ce0: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x228ce0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_228ce4:
    // 0x228ce4: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x228ce4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_228ce8:
    // 0x228ce8: 0xdfb30128  ld          $s3, 0x128($sp)
    ctx->pc = 0x228ce8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_228cec:
    // 0x228cec: 0xdfb40130  ld          $s4, 0x130($sp)
    ctx->pc = 0x228cecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_228cf0:
    // 0x228cf0: 0xdfb50138  ld          $s5, 0x138($sp)
    ctx->pc = 0x228cf0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_228cf4:
    // 0x228cf4: 0xdfb60140  ld          $s6, 0x140($sp)
    ctx->pc = 0x228cf4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_228cf8:
    // 0x228cf8: 0xdfb70148  ld          $s7, 0x148($sp)
    ctx->pc = 0x228cf8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_228cfc:
    // 0x228cfc: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x228cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_228d00:
    // 0x228d00: 0x3e00008  jr          $ra
label_228d04:
    if (ctx->pc == 0x228D04u) {
        ctx->pc = 0x228D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D00u;
        // 0x228d04: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D08u;
        goto label_228d08;
    }
    ctx->pc = 0x228D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D00u;
        // 0x228d04: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228D08u;
label_228d08:
    // 0x228d08: 0x26f00120  addiu       $s0, $s7, 0x120
    ctx->pc = 0x228d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 288));
label_228d0c:
    // 0x228d0c: 0x121dffde  beq         $s0, $sp, . + 4 + (-0x22 << 2)
label_228d10:
    if (ctx->pc == 0x228D10u) {
        ctx->pc = 0x228D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D0Cu;
        // 0x228d10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D14u;
        goto label_228d14;
    }
    ctx->pc = 0x228D0Cu;
    {
        const bool branch_taken_0x228d0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x228D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D0Cu;
        // 0x228d10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d0c) {
            ctx->pc = 0x228C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228c88;
        }
    }
    ctx->pc = 0x228D14u;
label_228d14:
    // 0x228d14: 0x8ee40120  lw          $a0, 0x120($s7)
    ctx->pc = 0x228d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 288)));
label_228d18:
    // 0x228d18: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228d1c:
    if (ctx->pc == 0x228D1Cu) {
        ctx->pc = 0x228D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D18u;
        // 0x228d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D20u;
        goto label_228d20;
    }
    ctx->pc = 0x228D18u;
    {
        const bool branch_taken_0x228d18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228d18) {
            ctx->pc = 0x228D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228D18u;
            // 0x228d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228D70u;
            goto label_228d70;
        }
    }
    ctx->pc = 0x228D20u;
label_228d20:
    // 0x228d20: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228d20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228d24:
    // 0x228d24: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228d28:
    // 0x228d28: 0x1e0f809  jalr        $t7
label_228d2c:
    if (ctx->pc == 0x228D2Cu) {
        ctx->pc = 0x228D30u;
        goto label_228d30;
    }
    ctx->pc = 0x228D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228D30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228D28u, 0x228D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228D30u;
label_228d30:
    // 0x228d30: 0x8ee40120  lw          $a0, 0x120($s7)
    ctx->pc = 0x228d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 288)));
label_228d34:
    // 0x228d34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228d38:
    // 0x228d38: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228d3c:
    // 0x228d3c: 0x40f809  jalr        $v0
label_228d40:
    if (ctx->pc == 0x228D40u) {
        ctx->pc = 0x228D44u;
        goto label_228d44;
    }
    ctx->pc = 0x228D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228D44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228D3Cu, 0x228D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228D44u;
label_228d44:
    // 0x228d44: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228d48:
    if (ctx->pc == 0x228D48u) {
        ctx->pc = 0x228D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D44u;
        // 0x228d48: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D4Cu;
        goto label_228d4c;
    }
    ctx->pc = 0x228D44u;
    {
        const bool branch_taken_0x228d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228d44) {
            ctx->pc = 0x228D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228D44u;
            // 0x228d48: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228D6Cu;
            goto label_228d6c;
        }
    }
    ctx->pc = 0x228D4Cu;
label_228d4c:
    // 0x228d4c: 0x8ee40120  lw          $a0, 0x120($s7)
    ctx->pc = 0x228d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 288)));
label_228d50:
    // 0x228d50: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228d54:
    if (ctx->pc == 0x228D54u) {
        ctx->pc = 0x228D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D50u;
        // 0x228d54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D58u;
        goto label_228d58;
    }
    ctx->pc = 0x228D50u;
    {
        const bool branch_taken_0x228d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228d50) {
            ctx->pc = 0x228D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228D50u;
            // 0x228d54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228D6Cu;
            goto label_228d6c;
        }
    }
    ctx->pc = 0x228D58u;
label_228d58:
    // 0x228d58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228d58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228d5c:
    // 0x228d5c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228d60:
    // 0x228d60: 0x1e0f809  jalr        $t7
label_228d64:
    if (ctx->pc == 0x228D64u) {
        ctx->pc = 0x228D68u;
        goto label_228d68;
    }
    ctx->pc = 0x228D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228D68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228D60u, 0x228D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228D68u;
label_228d68:
    // 0x228d68: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x228d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_228d6c:
    // 0x228d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228d70:
    // 0x228d70: 0xc089e34  jal         func_2278D0
label_228d74:
    if (ctx->pc == 0x228D74u) {
        ctx->pc = 0x228D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D70u;
        // 0x228d74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D78u;
        goto label_228d78;
    }
    ctx->pc = 0x228D70u;
    SET_GPR_U32(ctx, 31, 0x228D78u);
    ctx->pc = 0x228D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D70u;
    // 0x228d74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x228D70u, 0x228D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D78u;
label_228d78:
    // 0x228d78: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_228d7c:
    if (ctx->pc == 0x228D7Cu) {
        ctx->pc = 0x228D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D78u;
        // 0x228d7c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D80u;
        goto label_228d80;
    }
    ctx->pc = 0x228D78u;
    {
        const bool branch_taken_0x228d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D78u;
        // 0x228d7c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d78) {
            ctx->pc = 0x228C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228c88;
        }
    }
    ctx->pc = 0x228D80u;
label_228d80:
    // 0x228d80: 0x1000ff0d  b           . + 4 + (-0xF3 << 2)
label_228d84:
    if (ctx->pc == 0x228D84u) {
        ctx->pc = 0x228D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D80u;
        // 0x228d84: 0x27b40050  addiu       $s4, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D88u;
        goto label_228d88;
    }
    ctx->pc = 0x228D80u;
    {
        const bool branch_taken_0x228d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D80u;
        // 0x228d84: 0x27b40050  addiu       $s4, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d80) {
            ctx->pc = 0x2289B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2289b8;
        }
    }
    ctx->pc = 0x228D88u;
label_228d88:
    // 0x228d88: 0x1000fec7  b           . + 4 + (-0x139 << 2)
label_228d8c:
    if (ctx->pc == 0x228D8Cu) {
        ctx->pc = 0x228D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D88u;
        // 0x228d8c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D90u;
        goto label_228d90;
    }
    ctx->pc = 0x228D88u;
    {
        const bool branch_taken_0x228d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D88u;
        // 0x228d8c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d88) {
            ctx->pc = 0x2288A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2288a8;
        }
    }
    ctx->pc = 0x228D90u;
label_228d90:
    // 0x228d90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228d94:
    // 0x228d94: 0xc05af3e  jal         func_16BCF8
label_228d98:
    if (ctx->pc == 0x228D98u) {
        ctx->pc = 0x228D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D94u;
        // 0x228d98: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228D9Cu;
        goto label_228d9c;
    }
    ctx->pc = 0x228D94u;
    SET_GPR_U32(ctx, 31, 0x228D9Cu);
    ctx->pc = 0x228D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D94u;
    // 0x228d98: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCF8u, 0x228D94u, 0x228D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D9Cu;
label_228d9c:
    // 0x228d9c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x228d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_228da0:
    // 0x228da0: 0xafb70040  sw          $s7, 0x40($sp)
    ctx->pc = 0x228da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 23));
label_228da4:
    // 0x228da4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x228da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_228da8:
    // 0x228da8: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x228da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_228dac:
    // 0x228dac: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x228dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
label_228db0:
    // 0x228db0: 0xafb70030  sw          $s7, 0x30($sp)
    ctx->pc = 0x228db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 23));
label_228db4:
    // 0x228db4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x228db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_228db8:
    // 0x228db8: 0x1000fec3  b           . + 4 + (-0x13D << 2)
label_228dbc:
    if (ctx->pc == 0x228DBCu) {
        ctx->pc = 0x228DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228DB8u;
        // 0x228dbc: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228DC0u;
        goto label_fallthrough_0x228db8;
    }
    ctx->pc = 0x228DB8u;
    {
        const bool branch_taken_0x228db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228DB8u;
        // 0x228dbc: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228db8) {
            ctx->pc = 0x2288C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2288c8;
        }
    }
label_fallthrough_0x228db8:
    ctx->pc = 0x228DC0u;
}
