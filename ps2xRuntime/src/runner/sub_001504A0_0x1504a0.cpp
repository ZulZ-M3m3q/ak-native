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

// Function: sub_001504A0
// Address: 0x1504a0 - 0x150950
void sub_001504A0_0x1504a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001504A0_0x1504a0");
#endif

    switch (ctx->pc) {
        case 0x1504a0u: goto label_1504a0;
        case 0x1504a4u: goto label_1504a4;
        case 0x1504a8u: goto label_1504a8;
        case 0x1504acu: goto label_1504ac;
        case 0x1504b0u: goto label_1504b0;
        case 0x1504b4u: goto label_1504b4;
        case 0x1504b8u: goto label_1504b8;
        case 0x1504bcu: goto label_1504bc;
        case 0x1504c0u: goto label_1504c0;
        case 0x1504c4u: goto label_1504c4;
        case 0x1504c8u: goto label_1504c8;
        case 0x1504ccu: goto label_1504cc;
        case 0x1504d0u: goto label_1504d0;
        case 0x1504d4u: goto label_1504d4;
        case 0x1504d8u: goto label_1504d8;
        case 0x1504dcu: goto label_1504dc;
        case 0x1504e0u: goto label_1504e0;
        case 0x1504e4u: goto label_1504e4;
        case 0x1504e8u: goto label_1504e8;
        case 0x1504ecu: goto label_1504ec;
        case 0x1504f0u: goto label_1504f0;
        case 0x1504f4u: goto label_1504f4;
        case 0x1504f8u: goto label_1504f8;
        case 0x1504fcu: goto label_1504fc;
        case 0x150500u: goto label_150500;
        case 0x150504u: goto label_150504;
        case 0x150508u: goto label_150508;
        case 0x15050cu: goto label_15050c;
        case 0x150510u: goto label_150510;
        case 0x150514u: goto label_150514;
        case 0x150518u: goto label_150518;
        case 0x15051cu: goto label_15051c;
        case 0x150520u: goto label_150520;
        case 0x150524u: goto label_150524;
        case 0x150528u: goto label_150528;
        case 0x15052cu: goto label_15052c;
        case 0x150530u: goto label_150530;
        case 0x150534u: goto label_150534;
        case 0x150538u: goto label_150538;
        case 0x15053cu: goto label_15053c;
        case 0x150540u: goto label_150540;
        case 0x150544u: goto label_150544;
        case 0x150548u: goto label_150548;
        case 0x15054cu: goto label_15054c;
        case 0x150550u: goto label_150550;
        case 0x150554u: goto label_150554;
        case 0x150558u: goto label_150558;
        case 0x15055cu: goto label_15055c;
        case 0x150560u: goto label_150560;
        case 0x150564u: goto label_150564;
        case 0x150568u: goto label_150568;
        case 0x15056cu: goto label_15056c;
        case 0x150570u: goto label_150570;
        case 0x150574u: goto label_150574;
        case 0x150578u: goto label_150578;
        case 0x15057cu: goto label_15057c;
        case 0x150580u: goto label_150580;
        case 0x150584u: goto label_150584;
        case 0x150588u: goto label_150588;
        case 0x15058cu: goto label_15058c;
        case 0x150590u: goto label_150590;
        case 0x150594u: goto label_150594;
        case 0x150598u: goto label_150598;
        case 0x15059cu: goto label_15059c;
        case 0x1505a0u: goto label_1505a0;
        case 0x1505a4u: goto label_1505a4;
        case 0x1505a8u: goto label_1505a8;
        case 0x1505acu: goto label_1505ac;
        case 0x1505b0u: goto label_1505b0;
        case 0x1505b4u: goto label_1505b4;
        case 0x1505b8u: goto label_1505b8;
        case 0x1505bcu: goto label_1505bc;
        case 0x1505c0u: goto label_1505c0;
        case 0x1505c4u: goto label_1505c4;
        case 0x1505c8u: goto label_1505c8;
        case 0x1505ccu: goto label_1505cc;
        case 0x1505d0u: goto label_1505d0;
        case 0x1505d4u: goto label_1505d4;
        case 0x1505d8u: goto label_1505d8;
        case 0x1505dcu: goto label_1505dc;
        case 0x1505e0u: goto label_1505e0;
        case 0x1505e4u: goto label_1505e4;
        case 0x1505e8u: goto label_1505e8;
        case 0x1505ecu: goto label_1505ec;
        case 0x1505f0u: goto label_1505f0;
        case 0x1505f4u: goto label_1505f4;
        case 0x1505f8u: goto label_1505f8;
        case 0x1505fcu: goto label_1505fc;
        case 0x150600u: goto label_150600;
        case 0x150604u: goto label_150604;
        case 0x150608u: goto label_150608;
        case 0x15060cu: goto label_15060c;
        case 0x150610u: goto label_150610;
        case 0x150614u: goto label_150614;
        case 0x150618u: goto label_150618;
        case 0x15061cu: goto label_15061c;
        case 0x150620u: goto label_150620;
        case 0x150624u: goto label_150624;
        case 0x150628u: goto label_150628;
        case 0x15062cu: goto label_15062c;
        case 0x150630u: goto label_150630;
        case 0x150634u: goto label_150634;
        case 0x150638u: goto label_150638;
        case 0x15063cu: goto label_15063c;
        case 0x150640u: goto label_150640;
        case 0x150644u: goto label_150644;
        case 0x150648u: goto label_150648;
        case 0x15064cu: goto label_15064c;
        case 0x150650u: goto label_150650;
        case 0x150654u: goto label_150654;
        case 0x150658u: goto label_150658;
        case 0x15065cu: goto label_15065c;
        case 0x150660u: goto label_150660;
        case 0x150664u: goto label_150664;
        case 0x150668u: goto label_150668;
        case 0x15066cu: goto label_15066c;
        case 0x150670u: goto label_150670;
        case 0x150674u: goto label_150674;
        case 0x150678u: goto label_150678;
        case 0x15067cu: goto label_15067c;
        case 0x150680u: goto label_150680;
        case 0x150684u: goto label_150684;
        case 0x150688u: goto label_150688;
        case 0x15068cu: goto label_15068c;
        case 0x150690u: goto label_150690;
        case 0x150694u: goto label_150694;
        case 0x150698u: goto label_150698;
        case 0x15069cu: goto label_15069c;
        case 0x1506a0u: goto label_1506a0;
        case 0x1506a4u: goto label_1506a4;
        case 0x1506a8u: goto label_1506a8;
        case 0x1506acu: goto label_1506ac;
        case 0x1506b0u: goto label_1506b0;
        case 0x1506b4u: goto label_1506b4;
        case 0x1506b8u: goto label_1506b8;
        case 0x1506bcu: goto label_1506bc;
        case 0x1506c0u: goto label_1506c0;
        case 0x1506c4u: goto label_1506c4;
        case 0x1506c8u: goto label_1506c8;
        case 0x1506ccu: goto label_1506cc;
        case 0x1506d0u: goto label_1506d0;
        case 0x1506d4u: goto label_1506d4;
        case 0x1506d8u: goto label_1506d8;
        case 0x1506dcu: goto label_1506dc;
        case 0x1506e0u: goto label_1506e0;
        case 0x1506e4u: goto label_1506e4;
        case 0x1506e8u: goto label_1506e8;
        case 0x1506ecu: goto label_1506ec;
        case 0x1506f0u: goto label_1506f0;
        case 0x1506f4u: goto label_1506f4;
        case 0x1506f8u: goto label_1506f8;
        case 0x1506fcu: goto label_1506fc;
        case 0x150700u: goto label_150700;
        case 0x150704u: goto label_150704;
        case 0x150708u: goto label_150708;
        case 0x15070cu: goto label_15070c;
        case 0x150710u: goto label_150710;
        case 0x150714u: goto label_150714;
        case 0x150718u: goto label_150718;
        case 0x15071cu: goto label_15071c;
        case 0x150720u: goto label_150720;
        case 0x150724u: goto label_150724;
        case 0x150728u: goto label_150728;
        case 0x15072cu: goto label_15072c;
        case 0x150730u: goto label_150730;
        case 0x150734u: goto label_150734;
        case 0x150738u: goto label_150738;
        case 0x15073cu: goto label_15073c;
        case 0x150740u: goto label_150740;
        case 0x150744u: goto label_150744;
        case 0x150748u: goto label_150748;
        case 0x15074cu: goto label_15074c;
        case 0x150750u: goto label_150750;
        case 0x150754u: goto label_150754;
        case 0x150758u: goto label_150758;
        case 0x15075cu: goto label_15075c;
        case 0x150760u: goto label_150760;
        case 0x150764u: goto label_150764;
        case 0x150768u: goto label_150768;
        case 0x15076cu: goto label_15076c;
        case 0x150770u: goto label_150770;
        case 0x150774u: goto label_150774;
        case 0x150778u: goto label_150778;
        case 0x15077cu: goto label_15077c;
        case 0x150780u: goto label_150780;
        case 0x150784u: goto label_150784;
        case 0x150788u: goto label_150788;
        case 0x15078cu: goto label_15078c;
        case 0x150790u: goto label_150790;
        case 0x150794u: goto label_150794;
        case 0x150798u: goto label_150798;
        case 0x15079cu: goto label_15079c;
        case 0x1507a0u: goto label_1507a0;
        case 0x1507a4u: goto label_1507a4;
        case 0x1507a8u: goto label_1507a8;
        case 0x1507acu: goto label_1507ac;
        case 0x1507b0u: goto label_1507b0;
        case 0x1507b4u: goto label_1507b4;
        case 0x1507b8u: goto label_1507b8;
        case 0x1507bcu: goto label_1507bc;
        case 0x1507c0u: goto label_1507c0;
        case 0x1507c4u: goto label_1507c4;
        case 0x1507c8u: goto label_1507c8;
        case 0x1507ccu: goto label_1507cc;
        case 0x1507d0u: goto label_1507d0;
        case 0x1507d4u: goto label_1507d4;
        case 0x1507d8u: goto label_1507d8;
        case 0x1507dcu: goto label_1507dc;
        case 0x1507e0u: goto label_1507e0;
        case 0x1507e4u: goto label_1507e4;
        case 0x1507e8u: goto label_1507e8;
        case 0x1507ecu: goto label_1507ec;
        case 0x1507f0u: goto label_1507f0;
        case 0x1507f4u: goto label_1507f4;
        case 0x1507f8u: goto label_1507f8;
        case 0x1507fcu: goto label_1507fc;
        case 0x150800u: goto label_150800;
        case 0x150804u: goto label_150804;
        case 0x150808u: goto label_150808;
        case 0x15080cu: goto label_15080c;
        case 0x150810u: goto label_150810;
        case 0x150814u: goto label_150814;
        case 0x150818u: goto label_150818;
        case 0x15081cu: goto label_15081c;
        case 0x150820u: goto label_150820;
        case 0x150824u: goto label_150824;
        case 0x150828u: goto label_150828;
        case 0x15082cu: goto label_15082c;
        case 0x150830u: goto label_150830;
        case 0x150834u: goto label_150834;
        case 0x150838u: goto label_150838;
        case 0x15083cu: goto label_15083c;
        case 0x150840u: goto label_150840;
        case 0x150844u: goto label_150844;
        case 0x150848u: goto label_150848;
        case 0x15084cu: goto label_15084c;
        case 0x150850u: goto label_150850;
        case 0x150854u: goto label_150854;
        case 0x150858u: goto label_150858;
        case 0x15085cu: goto label_15085c;
        case 0x150860u: goto label_150860;
        case 0x150864u: goto label_150864;
        case 0x150868u: goto label_150868;
        case 0x15086cu: goto label_15086c;
        case 0x150870u: goto label_150870;
        case 0x150874u: goto label_150874;
        case 0x150878u: goto label_150878;
        case 0x15087cu: goto label_15087c;
        case 0x150880u: goto label_150880;
        case 0x150884u: goto label_150884;
        case 0x150888u: goto label_150888;
        case 0x15088cu: goto label_15088c;
        case 0x150890u: goto label_150890;
        case 0x150894u: goto label_150894;
        case 0x150898u: goto label_150898;
        case 0x15089cu: goto label_15089c;
        case 0x1508a0u: goto label_1508a0;
        case 0x1508a4u: goto label_1508a4;
        case 0x1508a8u: goto label_1508a8;
        case 0x1508acu: goto label_1508ac;
        case 0x1508b0u: goto label_1508b0;
        case 0x1508b4u: goto label_1508b4;
        case 0x1508b8u: goto label_1508b8;
        case 0x1508bcu: goto label_1508bc;
        case 0x1508c0u: goto label_1508c0;
        case 0x1508c4u: goto label_1508c4;
        case 0x1508c8u: goto label_1508c8;
        case 0x1508ccu: goto label_1508cc;
        case 0x1508d0u: goto label_1508d0;
        case 0x1508d4u: goto label_1508d4;
        case 0x1508d8u: goto label_1508d8;
        case 0x1508dcu: goto label_1508dc;
        case 0x1508e0u: goto label_1508e0;
        case 0x1508e4u: goto label_1508e4;
        case 0x1508e8u: goto label_1508e8;
        case 0x1508ecu: goto label_1508ec;
        case 0x1508f0u: goto label_1508f0;
        case 0x1508f4u: goto label_1508f4;
        case 0x1508f8u: goto label_1508f8;
        case 0x1508fcu: goto label_1508fc;
        case 0x150900u: goto label_150900;
        case 0x150904u: goto label_150904;
        case 0x150908u: goto label_150908;
        case 0x15090cu: goto label_15090c;
        case 0x150910u: goto label_150910;
        case 0x150914u: goto label_150914;
        case 0x150918u: goto label_150918;
        case 0x15091cu: goto label_15091c;
        case 0x150920u: goto label_150920;
        case 0x150924u: goto label_150924;
        case 0x150928u: goto label_150928;
        case 0x15092cu: goto label_15092c;
        case 0x150930u: goto label_150930;
        case 0x150934u: goto label_150934;
        case 0x150938u: goto label_150938;
        case 0x15093cu: goto label_15093c;
        case 0x150940u: goto label_150940;
        case 0x150944u: goto label_150944;
        case 0x150948u: goto label_150948;
        case 0x15094cu: goto label_15094c;
        default: break;
    }

    ctx->pc = 0x1504a0u;

label_1504a0:
    // 0x1504a0: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x1504a0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_1504a4:
    // 0x1504a4: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1504a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_1504a8:
    // 0x1504a8: 0x358c6130  ori         $t4, $t4, 0x6130
    ctx->pc = 0x1504a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24880);
label_1504ac:
    // 0x1504ac: 0x35ad60e0  ori         $t5, $t5, 0x60E0
    ctx->pc = 0x1504acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24800);
label_1504b0:
    // 0x1504b0: 0x3ace823  subu        $sp, $sp, $t4
    ctx->pc = 0x1504b0u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
label_1504b4:
    // 0x1504b4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1504b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_1504b8:
    // 0x1504b8: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1504b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_1504bc:
    // 0x1504bc: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x1504bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_1504c0:
    // 0x1504c0: 0xfdb00000  sd          $s0, 0x0($t5)
    ctx->pc = 0x1504c0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 16));
label_1504c4:
    // 0x1504c4: 0x358c60c0  ori         $t4, $t4, 0x60C0
    ctx->pc = 0x1504c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24768);
label_1504c8:
    // 0x1504c8: 0xfdb50028  sd          $s5, 0x28($t5)
    ctx->pc = 0x1504c8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 21));
label_1504cc:
    // 0x1504cc: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1504ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_1504d0:
    // 0x1504d0: 0xfdbf0048  sd          $ra, 0x48($t5)
    ctx->pc = 0x1504d0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 72), GPR_U64(ctx, 31));
label_1504d4:
    // 0x1504d4: 0x35ef60cc  ori         $t7, $t7, 0x60CC
    ctx->pc = 0x1504d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24780);
label_1504d8:
    // 0x1504d8: 0xfdb10008  sd          $s1, 0x8($t5)
    ctx->pc = 0x1504d8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 17));
label_1504dc:
    // 0x1504dc: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1504dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1504e0:
    // 0x1504e0: 0xfdb20010  sd          $s2, 0x10($t5)
    ctx->pc = 0x1504e0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 18));
label_1504e4:
    // 0x1504e4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1504e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_1504e8:
    // 0x1504e8: 0xfdb30018  sd          $s3, 0x18($t5)
    ctx->pc = 0x1504e8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 19));
label_1504ec:
    // 0x1504ec: 0xfdb40020  sd          $s4, 0x20($t5)
    ctx->pc = 0x1504ecu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 20));
label_1504f0:
    // 0x1504f0: 0xfdb60030  sd          $s6, 0x30($t5)
    ctx->pc = 0x1504f0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 22));
label_1504f4:
    // 0x1504f4: 0xfdb70038  sd          $s7, 0x38($t5)
    ctx->pc = 0x1504f4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 23));
label_1504f8:
    // 0x1504f8: 0xfdbe0040  sd          $fp, 0x40($t5)
    ctx->pc = 0x1504f8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 30));
label_1504fc:
    // 0x1504fc: 0xad840000  sw          $a0, 0x0($t4)
    ctx->pc = 0x1504fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 4));
label_150500:
    // 0x150500: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x150500u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_150504:
    // 0x150504: 0x35ad60c4  ori         $t5, $t5, 0x60C4
    ctx->pc = 0x150504u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24772);
label_150508:
    // 0x150508: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x150508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_15050c:
    // 0x15050c: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x15050cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150510:
    // 0x150510: 0xada50000  sw          $a1, 0x0($t5)
    ctx->pc = 0x150510u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 5));
label_150514:
    // 0x150514: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x150514u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_150518:
    // 0x150518: 0x8dc50048  lw          $a1, 0x48($t6)
    ctx->pc = 0x150518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
label_15051c:
    // 0x15051c: 0x27ac4000  addiu       $t4, $sp, 0x4000
    ctx->pc = 0x15051cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16384));
label_150520:
    // 0x150520: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x150520u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_150524:
    // 0x150524: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x150524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150528:
    // 0x150528: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x150528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_15052c:
    // 0x15052c: 0x40f809  jalr        $v0
label_150530:
    if (ctx->pc == 0x150530u) {
        ctx->pc = 0x150534u;
        goto label_150534;
    }
    ctx->pc = 0x15052Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150534u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15052Cu, 0x150534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150534u;
label_150534:
    // 0x150534: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x150534u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_150538:
    // 0x150538: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x150538u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_15053c:
    // 0x15053c: 0x35ad60c8  ori         $t5, $t5, 0x60C8
    ctx->pc = 0x15053cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24776);
label_150540:
    // 0x150540: 0x35ef60cc  ori         $t7, $t7, 0x60CC
    ctx->pc = 0x150540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24780);
label_150544:
    // 0x150544: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x150544u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150548:
    // 0x150548: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x150548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_15054c:
    // 0x15054c: 0xada20000  sw          $v0, 0x0($t5)
    ctx->pc = 0x15054cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 2));
label_150550:
    // 0x150550: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x150550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_150554:
    // 0x150554: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x150554u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_150558:
    // 0x150558: 0xc069012  jal         func_1A4048
label_15055c:
    if (ctx->pc == 0x15055Cu) {
        ctx->pc = 0x15055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150558u;
        // 0x15055c: 0x8dc50008  lw          $a1, 0x8($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150560u;
        goto label_150560;
    }
    ctx->pc = 0x150558u;
    SET_GPR_U32(ctx, 31, 0x150560u);
    ctx->pc = 0x15055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150558u;
    // 0x15055c: 0x8dc50008  lw          $a1, 0x8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4048u, 0x150558u, 0x150560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150560u;
label_150560:
    // 0x150560: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x150560u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_150564:
    // 0x150564: 0xafa0401c  sw          $zero, 0x401C($sp)
    ctx->pc = 0x150564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16412), GPR_U32(ctx, 0));
label_150568:
    // 0x150568: 0x358c60c0  ori         $t4, $t4, 0x60C0
    ctx->pc = 0x150568u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24768);
label_15056c:
    // 0x15056c: 0x8faf4004  lw          $t7, 0x4004($sp)
    ctx->pc = 0x15056cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16388)));
label_150570:
    // 0x150570: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x150570u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_150574:
    // 0x150574: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x150574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150578:
    // 0x150578: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x150578u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_15057c:
    // 0x15057c: 0x8d8d0058  lw          $t5, 0x58($t4)
    ctx->pc = 0x15057cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
label_150580:
    // 0x150580: 0x15ae004d  bne         $t5, $t6, . + 4 + (0x4D << 2)
label_150584:
    if (ctx->pc == 0x150584u) {
        ctx->pc = 0x150584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150580u;
        // 0x150584: 0x85f50012  lh          $s5, 0x12($t7) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150588u;
        goto label_150588;
    }
    ctx->pc = 0x150580u;
    {
        const bool branch_taken_0x150580 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x150584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150580u;
        // 0x150584: 0x85f50012  lh          $s5, 0x12($t7) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150580) {
            ctx->pc = 0x1506B8u;
            goto label_1506b8;
        }
    }
    ctx->pc = 0x150588u;
label_150588:
    // 0x150588: 0x8d8500bc  lw          $a1, 0xBC($t4)
    ctx->pc = 0x150588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 188)));
label_15058c:
    // 0x15058c: 0x10a0002b  beqz        $a1, . + 4 + (0x2B << 2)
label_150590:
    if (ctx->pc == 0x150590u) {
        ctx->pc = 0x150590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15058Cu;
        // 0x150590: 0x8e049ef8  lw          $a0, -0x6108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150594u;
        goto label_150594;
    }
    ctx->pc = 0x15058Cu;
    {
        const bool branch_taken_0x15058c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x150590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15058Cu;
        // 0x150590: 0x8e049ef8  lw          $a0, -0x6108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15058c) {
            ctx->pc = 0x15063Cu;
            goto label_15063c;
        }
    }
    ctx->pc = 0x150594u;
label_150594:
    // 0x150594: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x150594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150598:
    // 0x150598: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x150598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_15059c:
    // 0x15059c: 0x40f809  jalr        $v0
label_1505a0:
    if (ctx->pc == 0x1505A0u) {
        ctx->pc = 0x1505A4u;
        goto label_1505a4;
    }
    ctx->pc = 0x15059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1505A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15059Cu, 0x1505A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1505A4u;
label_1505a4:
    // 0x1505a4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_1505a8:
    if (ctx->pc == 0x1505A8u) {
        ctx->pc = 0x1505A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505A4u;
        // 0x1505a8: 0x3c0e0001  lui         $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1505ACu;
        goto label_1505ac;
    }
    ctx->pc = 0x1505A4u;
    {
        const bool branch_taken_0x1505a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1505A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505A4u;
        // 0x1505a8: 0x3c0e0001  lui         $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1505a4) {
            ctx->pc = 0x15063Cu;
            goto label_15063c;
        }
    }
    ctx->pc = 0x1505ACu;
label_1505ac:
    // 0x1505ac: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x1505acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_1505b0:
    // 0x1505b0: 0x35ce60c0  ori         $t6, $t6, 0x60C0
    ctx->pc = 0x1505b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24768);
label_1505b4:
    // 0x1505b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1505b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1505b8:
    // 0x1505b8: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1505b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_1505bc:
    // 0x1505bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1505bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1505c0:
    // 0x1505c0: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1505c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1505c4:
    // 0x1505c4: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1505c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1505c8:
    // 0x1505c8: 0x40f809  jalr        $v0
label_1505cc:
    if (ctx->pc == 0x1505CCu) {
        ctx->pc = 0x1505CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505C8u;
        // 0x1505cc: 0x8dc500bc  lw          $a1, 0xBC($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1505D0u;
        goto label_1505d0;
    }
    ctx->pc = 0x1505C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1505D0u);
        ctx->pc = 0x1505CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505C8u;
        // 0x1505cc: 0x8dc500bc  lw          $a1, 0xBC($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1505C8u, 0x1505D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1505D0u;
label_1505d0:
    // 0x1505d0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1505d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_1505d4:
    // 0x1505d4: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x1505d4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_1505d8:
    // 0x1505d8: 0x35ef60c0  ori         $t7, $t7, 0x60C0
    ctx->pc = 0x1505d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24768);
label_1505dc:
    // 0x1505dc: 0x358c60c8  ori         $t4, $t4, 0x60C8
    ctx->pc = 0x1505dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24776);
label_1505e0:
    // 0x1505e0: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1505e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1505e4:
    // 0x1505e4: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1505e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_1505e8:
    // 0x1505e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1505e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1505ec:
    // 0x1505ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1505ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1505f0:
    // 0x1505f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1505f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1505f4:
    // 0x1505f4: 0xc5e000c4  lwc1        $f0, 0xC4($t7)
    ctx->pc = 0x1505f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1505f8:
    // 0x1505f8: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x1505f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_1505fc:
    // 0x1505fc: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x1505fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_150600:
    // 0x150600: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x150600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_150604:
    // 0x150604: 0x8de60004  lw          $a2, 0x4($t7)
    ctx->pc = 0x150604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_150608:
    // 0x150608: 0xc07ff43  jal         func_1FFD0C
label_15060c:
    if (ctx->pc == 0x15060Cu) {
        ctx->pc = 0x15060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150608u;
        // 0x15060c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150610u;
        goto label_150610;
    }
    ctx->pc = 0x150608u;
    SET_GPR_U32(ctx, 31, 0x150610u);
    ctx->pc = 0x15060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150608u;
    // 0x15060c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x150608u, 0x150610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150610u;
label_150610:
    // 0x150610: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
label_150614:
    if (ctx->pc == 0x150614u) {
        ctx->pc = 0x150614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150610u;
        // 0x150614: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150618u;
        goto label_150618;
    }
    ctx->pc = 0x150610u;
    {
        const bool branch_taken_0x150610 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x150614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150610u;
        // 0x150614: 0x26120004  addiu       $s2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150610) {
            ctx->pc = 0x15063Cu;
            goto label_15063c;
        }
    }
    ctx->pc = 0x150618u;
label_150618:
    // 0x150618: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x150618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15061c:
    // 0x15061c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15061cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150620:
    // 0x150620: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x150620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_150624:
    // 0x150624: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x150624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_150628:
    // 0x150628: 0xc06acfe  jal         func_1AB3F8
label_15062c:
    if (ctx->pc == 0x15062Cu) {
        ctx->pc = 0x15062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150628u;
        // 0x15062c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150630u;
        goto label_150630;
    }
    ctx->pc = 0x150628u;
    SET_GPR_U32(ctx, 31, 0x150630u);
    ctx->pc = 0x15062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150628u;
    // 0x15062c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB3F8u, 0x150628u, 0x150630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150630u;
label_150630:
    // 0x150630: 0x235782b  sltu        $t7, $s1, $s5
    ctx->pc = 0x150630u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_150634:
    // 0x150634: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_150638:
    if (ctx->pc == 0x150638u) {
        ctx->pc = 0x150638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150634u;
        // 0x150638: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15063Cu;
        goto label_15063c;
    }
    ctx->pc = 0x150634u;
    {
        const bool branch_taken_0x150634 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150634u;
        // 0x150638: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150634) {
            ctx->pc = 0x15061Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15061c;
        }
    }
    ctx->pc = 0x15063Cu;
label_15063c:
    // 0x15063c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x15063cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_150640:
    // 0x150640: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x150640u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_150644:
    // 0x150644: 0x35ef60c4  ori         $t7, $t7, 0x60C4
    ctx->pc = 0x150644u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24772);
label_150648:
    // 0x150648: 0x358c60cc  ori         $t4, $t4, 0x60CC
    ctx->pc = 0x150648u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24780);
label_15064c:
    // 0x15064c: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x15064cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_150650:
    // 0x150650: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x150650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_150654:
    // 0x150654: 0x8d860000  lw          $a2, 0x0($t4)
    ctx->pc = 0x150654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_150658:
    // 0x150658: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x150658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_15065c:
    // 0x15065c: 0xc06af76  jal         func_1ABDD8
label_150660:
    if (ctx->pc == 0x150660u) {
        ctx->pc = 0x150660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15065Cu;
        // 0x150660: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150664u;
        goto label_150664;
    }
    ctx->pc = 0x15065Cu;
    SET_GPR_U32(ctx, 31, 0x150664u);
    ctx->pc = 0x150660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15065Cu;
    // 0x150660: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABDD8u, 0x15065Cu, 0x150664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150664u;
label_150664:
    // 0x150664: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x150664u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_150668:
    // 0x150668: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x150668u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_15066c:
    // 0x15066c: 0x35ad60c0  ori         $t5, $t5, 0x60C0
    ctx->pc = 0x15066cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24768);
label_150670:
    // 0x150670: 0x358c6130  ori         $t4, $t4, 0x6130
    ctx->pc = 0x150670u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24880);
label_150674:
    // 0x150674: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x150674u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150678:
    // 0x150678: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x150678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_15067c:
    // 0x15067c: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x15067cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_150680:
    // 0x150680: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x150680u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
label_150684:
    // 0x150684: 0x19d6821  addu        $t5, $t4, $sp
    ctx->pc = 0x150684u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_150688:
    // 0x150688: 0xddb0ffb0  ld          $s0, -0x50($t5)
    ctx->pc = 0x150688u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 4294967216)));
label_15068c:
    // 0x15068c: 0xddb1ffb8  ld          $s1, -0x48($t5)
    ctx->pc = 0x15068cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 13), 4294967224)));
label_150690:
    // 0x150690: 0xddb2ffc0  ld          $s2, -0x40($t5)
    ctx->pc = 0x150690u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 13), 4294967232)));
label_150694:
    // 0x150694: 0xddb3ffc8  ld          $s3, -0x38($t5)
    ctx->pc = 0x150694u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 13), 4294967240)));
label_150698:
    // 0x150698: 0xddb4ffd0  ld          $s4, -0x30($t5)
    ctx->pc = 0x150698u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 13), 4294967248)));
label_15069c:
    // 0x15069c: 0xddb5ffd8  ld          $s5, -0x28($t5)
    ctx->pc = 0x15069cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 13), 4294967256)));
label_1506a0:
    // 0x1506a0: 0xddb6ffe0  ld          $s6, -0x20($t5)
    ctx->pc = 0x1506a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 13), 4294967264)));
label_1506a4:
    // 0x1506a4: 0xddb7ffe8  ld          $s7, -0x18($t5)
    ctx->pc = 0x1506a4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 13), 4294967272)));
label_1506a8:
    // 0x1506a8: 0xddbefff0  ld          $fp, -0x10($t5)
    ctx->pc = 0x1506a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 13), 4294967280)));
label_1506ac:
    // 0x1506ac: 0xddbffff8  ld          $ra, -0x8($t5)
    ctx->pc = 0x1506acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 13), 4294967288)));
label_1506b0:
    // 0x1506b0: 0x3e00008  jr          $ra
label_1506b4:
    if (ctx->pc == 0x1506B4u) {
        ctx->pc = 0x1506B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506B0u;
        // 0x1506b4: 0x3ace821  addu        $sp, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1506B8u;
        goto label_1506b8;
    }
    ctx->pc = 0x1506B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1506B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506B0u;
        // 0x1506b4: 0x3ace821  addu        $sp, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1506B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1506B8u;
label_1506b8:
    // 0x1506b8: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x1506b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1506bc:
    // 0x1506bc: 0x15e00093  bnez        $t7, . + 4 + (0x93 << 2)
label_1506c0:
    if (ctx->pc == 0x1506C0u) {
        ctx->pc = 0x1506C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506BCu;
        // 0x1506c0: 0x3c0d0001  lui         $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1506C4u;
        goto label_1506c4;
    }
    ctx->pc = 0x1506BCu;
    {
        const bool branch_taken_0x1506bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1506C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506BCu;
        // 0x1506c0: 0x3c0d0001  lui         $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1506bc) {
            ctx->pc = 0x15090Cu;
            goto label_15090c;
        }
    }
    ctx->pc = 0x1506C4u;
label_1506c4:
    // 0x1506c4: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1506c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_1506c8:
    // 0x1506c8: 0x35ad60c0  ori         $t5, $t5, 0x60C0
    ctx->pc = 0x1506c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24768);
label_1506cc:
    // 0x1506cc: 0x35ce60d0  ori         $t6, $t6, 0x60D0
    ctx->pc = 0x1506ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24784);
label_1506d0:
    // 0x1506d0: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1506d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_1506d4:
    // 0x1506d4: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1506d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_1506d8:
    // 0x1506d8: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x1506d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1506dc:
    // 0x1506dc: 0xc054090  jal         func_150240
label_1506e0:
    if (ctx->pc == 0x1506E0u) {
        ctx->pc = 0x1506E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506DCu;
        // 0x1506e0: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1506E4u;
        goto label_1506e4;
    }
    ctx->pc = 0x1506DCu;
    SET_GPR_U32(ctx, 31, 0x1506E4u);
    ctx->pc = 0x1506E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1506DCu;
    // 0x1506e0: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150240u, 0x1506DCu, 0x1506E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1506E4u;
label_1506e4:
    // 0x1506e4: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x1506e4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_1506e8:
    // 0x1506e8: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1506e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_1506ec:
    // 0x1506ec: 0x358c60c0  ori         $t4, $t4, 0x60C0
    ctx->pc = 0x1506ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24768);
label_1506f0:
    // 0x1506f0: 0x3ae6821  addu        $t5, $sp, $t6
    ctx->pc = 0x1506f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
label_1506f4:
    // 0x1506f4: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1506f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_1506f8:
    // 0x1506f8: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x1506f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1506fc:
    // 0x1506fc: 0x8d8f0058  lw          $t7, 0x58($t4)
    ctx->pc = 0x1506fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
label_150700:
    // 0x150700: 0xadb56030  sw          $s5, 0x6030($t5)
    ctx->pc = 0x150700u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24624), GPR_U32(ctx, 21));
label_150704:
    // 0x150704: 0x11e0007a  beqz        $t7, . + 4 + (0x7A << 2)
label_150708:
    if (ctx->pc == 0x150708u) {
        ctx->pc = 0x150708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150704u;
        // 0x150708: 0xadaf6034  sw          $t7, 0x6034($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 24628), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15070Cu;
        goto label_15070c;
    }
    ctx->pc = 0x150704u;
    {
        const bool branch_taken_0x150704 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x150708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150704u;
        // 0x150708: 0xadaf6034  sw          $t7, 0x6034($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 24628), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150704) {
            ctx->pc = 0x1508F0u;
            goto label_1508f0;
        }
    }
    ctx->pc = 0x15070Cu;
label_15070c:
    // 0x15070c: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x15070cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_150710:
    // 0x150710: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x150710u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_150714:
    // 0x150714: 0x35ad60d4  ori         $t5, $t5, 0x60D4
    ctx->pc = 0x150714u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24788);
label_150718:
    // 0x150718: 0x35ce6030  ori         $t6, $t6, 0x6030
    ctx->pc = 0x150718u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24624);
label_15071c:
    // 0x15071c: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x15071cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150720:
    // 0x150720: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x150720u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_150724:
    // 0x150724: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x150724u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
label_150728:
    // 0x150728: 0x35ef4030  ori         $t7, $t7, 0x4030
    ctx->pc = 0x150728u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16432);
label_15072c:
    // 0x15072c: 0x3aeb821  addu        $s7, $sp, $t6
    ctx->pc = 0x15072cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
label_150730:
    // 0x150730: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x150730u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150734:
    // 0x150734: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x150734u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_150738:
    // 0x150738: 0x3af6021  addu        $t4, $sp, $t7
    ctx->pc = 0x150738u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_15073c:
    // 0x15073c: 0x35ad60d8  ori         $t5, $t5, 0x60D8
    ctx->pc = 0x15073cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24792);
label_150740:
    // 0x150740: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x150740u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_150744:
    // 0x150744: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x150744u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150748:
    // 0x150748: 0x35ce60d4  ori         $t6, $t6, 0x60D4
    ctx->pc = 0x150748u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24788);
label_15074c:
    // 0x15074c: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x15074cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
label_150750:
    // 0x150750: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x150750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_150754:
    // 0x150754: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x150754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_150758:
    // 0x150758: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x150758u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_15075c:
    // 0x15075c: 0x35ad60c0  ori         $t5, $t5, 0x60C0
    ctx->pc = 0x15075cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24768);
label_150760:
    // 0x150760: 0x35cf4030  ori         $t7, $t6, 0x4030
    ctx->pc = 0x150760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16432);
label_150764:
    // 0x150764: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x150764u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150768:
    // 0x150768: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x150768u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_15076c:
    // 0x15076c: 0x8db60000  lw          $s6, 0x0($t5)
    ctx->pc = 0x15076cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_150770:
    // 0x150770: 0x35ce60d4  ori         $t6, $t6, 0x60D4
    ctx->pc = 0x150770u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24788);
label_150774:
    // 0x150774: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x150774u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_150778:
    // 0x150778: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x150778u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15077c:
    // 0x15077c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x15077cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_150780:
    // 0x150780: 0x35ef60dc  ori         $t7, $t7, 0x60DC
    ctx->pc = 0x150780u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24796);
label_150784:
    // 0x150784: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x150784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_150788:
    // 0x150788: 0xadfd0000  sw          $sp, 0x0($t7)
    ctx->pc = 0x150788u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 29));
label_15078c:
    // 0x15078c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x15078cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
label_150790:
    // 0x150790: 0x8ec500bc  lw          $a1, 0xBC($s6)
    ctx->pc = 0x150790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 188)));
label_150794:
    // 0x150794: 0x8d849ef8  lw          $a0, -0x6108($t4)
    ctx->pc = 0x150794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294942456)));
label_150798:
    // 0x150798: 0x27ad4030  addiu       $t5, $sp, 0x4030
    ctx->pc = 0x150798u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 16432));
label_15079c:
    // 0x15079c: 0x1be8821  addu        $s1, $t5, $fp
    ctx->pc = 0x15079cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 30)));
label_1507a0:
    // 0x1507a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1507a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1507a4:
    // 0x1507a4: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1507a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1507a8:
    // 0x1507a8: 0x40f809  jalr        $v0
label_1507ac:
    if (ctx->pc == 0x1507ACu) {
        ctx->pc = 0x1507ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507A8u;
        // 0x1507ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1507B0u;
        goto label_1507b0;
    }
    ctx->pc = 0x1507A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1507B0u);
        ctx->pc = 0x1507ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507A8u;
        // 0x1507ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1507A8u, 0x1507B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1507B0u;
label_1507b0:
    // 0x1507b0: 0xc6c000c4  lwc1        $f0, 0xC4($s6)
    ctx->pc = 0x1507b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1507b4:
    // 0x1507b4: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1507b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_1507b8:
    // 0x1507b8: 0x35ce60c8  ori         $t6, $t6, 0x60C8
    ctx->pc = 0x1507b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24776);
label_1507bc:
    // 0x1507bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1507bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1507c0:
    // 0x1507c0: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x1507c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_1507c4:
    // 0x1507c4: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x1507c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_1507c8:
    // 0x1507c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1507c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1507cc:
    // 0x1507cc: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1507ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1507d0:
    // 0x1507d0: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1507d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_1507d4:
    // 0x1507d4: 0x8de60004  lw          $a2, 0x4($t7)
    ctx->pc = 0x1507d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1507d8:
    // 0x1507d8: 0xc07ff43  jal         func_1FFD0C
label_1507dc:
    if (ctx->pc == 0x1507DCu) {
        ctx->pc = 0x1507DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507D8u;
        // 0x1507dc: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1507E0u;
        goto label_1507e0;
    }
    ctx->pc = 0x1507D8u;
    SET_GPR_U32(ctx, 31, 0x1507E0u);
    ctx->pc = 0x1507DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1507D8u;
    // 0x1507dc: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1507D8u, 0x1507E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1507E0u;
label_1507e0:
    // 0x1507e0: 0x12a00016  beqz        $s5, . + 4 + (0x16 << 2)
label_1507e4:
    if (ctx->pc == 0x1507E4u) {
        ctx->pc = 0x1507E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507E0u;
        // 0x1507e4: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1507E8u;
        goto label_1507e8;
    }
    ctx->pc = 0x1507E0u;
    {
        const bool branch_taken_0x1507e0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1507E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507E0u;
        // 0x1507e4: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1507e0) {
            ctx->pc = 0x15083Cu;
            goto label_15083c;
        }
    }
    ctx->pc = 0x1507E8u;
label_1507e8:
    // 0x1507e8: 0x26140004  addiu       $s4, $s0, 0x4
    ctx->pc = 0x1507e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1507ec:
    // 0x1507ec: 0x35ef60dc  ori         $t7, $t7, 0x60DC
    ctx->pc = 0x1507ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24796);
label_1507f0:
    // 0x1507f0: 0x2c0982d  daddu       $s3, $s6, $zero
    ctx->pc = 0x1507f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1507f4:
    // 0x1507f4: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1507f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_1507f8:
    // 0x1507f8: 0x8dec0000  lw          $t4, 0x0($t7)
    ctx->pc = 0x1507f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1507fc:
    // 0x1507fc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1507fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_150800:
    // 0x150800: 0x35ef60d4  ori         $t7, $t7, 0x60D4
    ctx->pc = 0x150800u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24788);
label_150804:
    // 0x150804: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x150804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_150808:
    // 0x150808: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x150808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_15080c:
    // 0x15080c: 0x18f8021  addu        $s0, $t4, $t7
    ctx->pc = 0x15080cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_150810:
    // 0x150810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x150810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_150814:
    // 0x150814: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x150814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_150818:
    // 0x150818: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x150818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15081c:
    // 0x15081c: 0xc06acfe  jal         func_1AB3F8
label_150820:
    if (ctx->pc == 0x150820u) {
        ctx->pc = 0x150820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15081Cu;
        // 0x150820: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150824u;
        goto label_150824;
    }
    ctx->pc = 0x15081Cu;
    SET_GPR_U32(ctx, 31, 0x150824u);
    ctx->pc = 0x150820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15081Cu;
    // 0x150820: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB3F8u, 0x15081Cu, 0x150824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150824u;
label_150824:
    // 0x150824: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x150824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_150828:
    // 0x150828: 0xc66000c8  lwc1        $f0, 0xC8($s3)
    ctx->pc = 0x150828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15082c:
    // 0x15082c: 0x255782b  sltu        $t7, $s2, $s5
    ctx->pc = 0x15082cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_150830:
    // 0x150830: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x150830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_150834:
    // 0x150834: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_150838:
    if (ctx->pc == 0x150838u) {
        ctx->pc = 0x150838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150834u;
        // 0x150838: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15083Cu;
        goto label_15083c;
    }
    ctx->pc = 0x150834u;
    {
        const bool branch_taken_0x150834 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150834u;
        // 0x150838: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150834) {
            ctx->pc = 0x150810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150810;
        }
    }
    ctx->pc = 0x15083Cu;
label_15083c:
    // 0x15083c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x15083cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_150840:
    // 0x150840: 0x27ad4030  addiu       $t5, $sp, 0x4030
    ctx->pc = 0x150840u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 16432));
label_150844:
    // 0x150844: 0x35ce60d8  ori         $t6, $t6, 0x60D8
    ctx->pc = 0x150844u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24792);
label_150848:
    // 0x150848: 0x1be7821  addu        $t7, $t5, $fp
    ctx->pc = 0x150848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 30)));
label_15084c:
    // 0x15084c: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x15084cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_150850:
    // 0x150850: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x150850u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_150854:
    // 0x150854: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x150854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_150858:
    // 0x150858: 0x35ad60d8  ori         $t5, $t5, 0x60D8
    ctx->pc = 0x150858u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24792);
label_15085c:
    // 0x15085c: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x15085cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150860:
    // 0x150860: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x150860u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
label_150864:
    // 0x150864: 0xaeef0008  sw          $t7, 0x8($s7)
    ctx->pc = 0x150864u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 15));
label_150868:
    // 0x150868: 0x27de4000  addiu       $fp, $fp, 0x4000
    ctx->pc = 0x150868u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16384));
label_15086c:
    // 0x15086c: 0xaeee000c  sw          $t6, 0xC($s7)
    ctx->pc = 0x15086cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 12), GPR_U32(ctx, 14));
label_150870:
    // 0x150870: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x150870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_150874:
    // 0x150874: 0x35ef60d0  ori         $t7, $t7, 0x60D0
    ctx->pc = 0x150874u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24784);
label_150878:
    // 0x150878: 0x25ce0800  addiu       $t6, $t6, 0x800
    ctx->pc = 0x150878u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2048));
label_15087c:
    // 0x15087c: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x15087cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_150880:
    // 0x150880: 0x26f70008  addiu       $s7, $s7, 0x8
    ctx->pc = 0x150880u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_150884:
    // 0x150884: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x150884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_150888:
    // 0x150888: 0x25ec0001  addiu       $t4, $t7, 0x1
    ctx->pc = 0x150888u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_15088c:
    // 0x15088c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x15088cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_150890:
    // 0x150890: 0x35ef60d0  ori         $t7, $t7, 0x60D0
    ctx->pc = 0x150890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24784);
label_150894:
    // 0x150894: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x150894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_150898:
    // 0x150898: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x150898u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_15089c:
    // 0x15089c: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x15089cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_1508a0:
    // 0x1508a0: 0x358c60c0  ori         $t4, $t4, 0x60C0
    ctx->pc = 0x1508a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24768);
label_1508a4:
    // 0x1508a4: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1508a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_1508a8:
    // 0x1508a8: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x1508a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1508ac:
    // 0x1508ac: 0x8d8f0058  lw          $t7, 0x58($t4)
    ctx->pc = 0x1508acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
label_1508b0:
    // 0x1508b0: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1508b0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
label_1508b4:
    // 0x1508b4: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x1508b4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
label_1508b8:
    // 0x1508b8: 0x358c60d0  ori         $t4, $t4, 0x60D0
    ctx->pc = 0x1508b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)24784);
label_1508bc:
    // 0x1508bc: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1508bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_1508c0:
    // 0x1508c0: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1508c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_1508c4:
    // 0x1508c4: 0x35ad60dc  ori         $t5, $t5, 0x60DC
    ctx->pc = 0x1508c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24796);
label_1508c8:
    // 0x1508c8: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x1508c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1508cc:
    // 0x1508cc: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1508ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_1508d0:
    // 0x1508d0: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x1508d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1508d4:
    // 0x1508d4: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x1508d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1508d8:
    // 0x1508d8: 0x25ae0800  addiu       $t6, $t5, 0x800
    ctx->pc = 0x1508d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 2048));
label_1508dc:
    // 0x1508dc: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1508dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_1508e0:
    // 0x1508e0: 0x35ad60dc  ori         $t5, $t5, 0x60DC
    ctx->pc = 0x1508e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)24796);
label_1508e4:
    // 0x1508e4: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1508e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_1508e8:
    // 0x1508e8: 0x15e0ffa8  bnez        $t7, . + 4 + (-0x58 << 2)
label_1508ec:
    if (ctx->pc == 0x1508ECu) {
        ctx->pc = 0x1508ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1508E8u;
        // 0x1508ec: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1508F0u;
        goto label_1508f0;
    }
    ctx->pc = 0x1508E8u;
    {
        const bool branch_taken_0x1508e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1508ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1508E8u;
        // 0x1508ec: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1508e8) {
            ctx->pc = 0x15078Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15078c;
        }
    }
    ctx->pc = 0x1508F0u;
label_1508f0:
    // 0x1508f0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1508f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_1508f4:
    // 0x1508f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1508f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1508f8:
    // 0x1508f8: 0x35ef6030  ori         $t7, $t7, 0x6030
    ctx->pc = 0x1508f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24624);
label_1508fc:
    // 0x1508fc: 0xc06b0fa  jal         func_1AC3E8
label_150900:
    if (ctx->pc == 0x150900u) {
        ctx->pc = 0x150900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1508FCu;
        // 0x150900: 0x3af2021  addu        $a0, $sp, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150904u;
        goto label_150904;
    }
    ctx->pc = 0x1508FCu;
    SET_GPR_U32(ctx, 31, 0x150904u);
    ctx->pc = 0x150900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1508FCu;
    // 0x150900: 0x3af2021  addu        $a0, $sp, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC3E8u, 0x1508FCu, 0x150904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150904u;
label_150904:
    // 0x150904: 0x1000ff4e  b           . + 4 + (-0xB2 << 2)
label_150908:
    if (ctx->pc == 0x150908u) {
        ctx->pc = 0x150908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150904u;
        // 0x150908: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15090Cu;
        goto label_15090c;
    }
    ctx->pc = 0x150904u;
    {
        const bool branch_taken_0x150904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150904u;
        // 0x150908: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150904) {
            ctx->pc = 0x150640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150640;
        }
    }
    ctx->pc = 0x15090Cu;
label_15090c:
    // 0x15090c: 0x12a0ff4b  beqz        $s5, . + 4 + (-0xB5 << 2)
label_150910:
    if (ctx->pc == 0x150910u) {
        ctx->pc = 0x150910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15090Cu;
        // 0x150910: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150914u;
        goto label_150914;
    }
    ctx->pc = 0x15090Cu;
    {
        const bool branch_taken_0x15090c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x150910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15090Cu;
        // 0x150910: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15090c) {
            ctx->pc = 0x15063Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15063c;
        }
    }
    ctx->pc = 0x150914u;
label_150914:
    // 0x150914: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x150914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_150918:
    // 0x150918: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x150918u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_15091c:
    // 0x15091c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_150920:
    // 0x150920: 0x35ce60cc  ori         $t6, $t6, 0x60CC
    ctx->pc = 0x150920u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24780);
label_150924:
    // 0x150924: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x150924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150928:
    // 0x150928: 0x1dd7021  addu        $t6, $t6, $sp
    ctx->pc = 0x150928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
label_15092c:
    // 0x15092c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15092cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_150930:
    // 0x150930: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x150930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_150934:
    // 0x150934: 0xc06acd6  jal         func_1AB358
label_150938:
    if (ctx->pc == 0x150938u) {
        ctx->pc = 0x150938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150934u;
        // 0x150938: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15093Cu;
        goto label_15093c;
    }
    ctx->pc = 0x150934u;
    SET_GPR_U32(ctx, 31, 0x15093Cu);
    ctx->pc = 0x150938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150934u;
    // 0x150938: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB358u, 0x150934u, 0x15093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15093Cu;
label_15093c:
    // 0x15093c: 0x215782b  sltu        $t7, $s0, $s5
    ctx->pc = 0x15093cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_150940:
    // 0x150940: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_150944:
    if (ctx->pc == 0x150944u) {
        ctx->pc = 0x150944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150940u;
        // 0x150944: 0x3c0e0001  lui         $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150948u;
        goto label_150948;
    }
    ctx->pc = 0x150940u;
    {
        const bool branch_taken_0x150940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150940u;
        // 0x150944: 0x3c0e0001  lui         $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150940) {
            ctx->pc = 0x15091Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15091c;
        }
    }
    ctx->pc = 0x150948u;
label_150948:
    // 0x150948: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
label_15094c:
    if (ctx->pc == 0x15094Cu) {
        ctx->pc = 0x15094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150948u;
        // 0x15094c: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150950u;
        goto label_fallthrough_0x150948;
    }
    ctx->pc = 0x150948u;
    {
        const bool branch_taken_0x150948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150948u;
        // 0x15094c: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150948) {
            ctx->pc = 0x150640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150640;
        }
    }
label_fallthrough_0x150948:
    ctx->pc = 0x150950u;
}
