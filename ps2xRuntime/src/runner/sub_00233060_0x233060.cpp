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

// Function: sub_00233060
// Address: 0x233060 - 0x233540
void sub_00233060_0x233060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233060_0x233060");
#endif

    switch (ctx->pc) {
        case 0x233060u: goto label_233060;
        case 0x233064u: goto label_233064;
        case 0x233068u: goto label_233068;
        case 0x23306cu: goto label_23306c;
        case 0x233070u: goto label_233070;
        case 0x233074u: goto label_233074;
        case 0x233078u: goto label_233078;
        case 0x23307cu: goto label_23307c;
        case 0x233080u: goto label_233080;
        case 0x233084u: goto label_233084;
        case 0x233088u: goto label_233088;
        case 0x23308cu: goto label_23308c;
        case 0x233090u: goto label_233090;
        case 0x233094u: goto label_233094;
        case 0x233098u: goto label_233098;
        case 0x23309cu: goto label_23309c;
        case 0x2330a0u: goto label_2330a0;
        case 0x2330a4u: goto label_2330a4;
        case 0x2330a8u: goto label_2330a8;
        case 0x2330acu: goto label_2330ac;
        case 0x2330b0u: goto label_2330b0;
        case 0x2330b4u: goto label_2330b4;
        case 0x2330b8u: goto label_2330b8;
        case 0x2330bcu: goto label_2330bc;
        case 0x2330c0u: goto label_2330c0;
        case 0x2330c4u: goto label_2330c4;
        case 0x2330c8u: goto label_2330c8;
        case 0x2330ccu: goto label_2330cc;
        case 0x2330d0u: goto label_2330d0;
        case 0x2330d4u: goto label_2330d4;
        case 0x2330d8u: goto label_2330d8;
        case 0x2330dcu: goto label_2330dc;
        case 0x2330e0u: goto label_2330e0;
        case 0x2330e4u: goto label_2330e4;
        case 0x2330e8u: goto label_2330e8;
        case 0x2330ecu: goto label_2330ec;
        case 0x2330f0u: goto label_2330f0;
        case 0x2330f4u: goto label_2330f4;
        case 0x2330f8u: goto label_2330f8;
        case 0x2330fcu: goto label_2330fc;
        case 0x233100u: goto label_233100;
        case 0x233104u: goto label_233104;
        case 0x233108u: goto label_233108;
        case 0x23310cu: goto label_23310c;
        case 0x233110u: goto label_233110;
        case 0x233114u: goto label_233114;
        case 0x233118u: goto label_233118;
        case 0x23311cu: goto label_23311c;
        case 0x233120u: goto label_233120;
        case 0x233124u: goto label_233124;
        case 0x233128u: goto label_233128;
        case 0x23312cu: goto label_23312c;
        case 0x233130u: goto label_233130;
        case 0x233134u: goto label_233134;
        case 0x233138u: goto label_233138;
        case 0x23313cu: goto label_23313c;
        case 0x233140u: goto label_233140;
        case 0x233144u: goto label_233144;
        case 0x233148u: goto label_233148;
        case 0x23314cu: goto label_23314c;
        case 0x233150u: goto label_233150;
        case 0x233154u: goto label_233154;
        case 0x233158u: goto label_233158;
        case 0x23315cu: goto label_23315c;
        case 0x233160u: goto label_233160;
        case 0x233164u: goto label_233164;
        case 0x233168u: goto label_233168;
        case 0x23316cu: goto label_23316c;
        case 0x233170u: goto label_233170;
        case 0x233174u: goto label_233174;
        case 0x233178u: goto label_233178;
        case 0x23317cu: goto label_23317c;
        case 0x233180u: goto label_233180;
        case 0x233184u: goto label_233184;
        case 0x233188u: goto label_233188;
        case 0x23318cu: goto label_23318c;
        case 0x233190u: goto label_233190;
        case 0x233194u: goto label_233194;
        case 0x233198u: goto label_233198;
        case 0x23319cu: goto label_23319c;
        case 0x2331a0u: goto label_2331a0;
        case 0x2331a4u: goto label_2331a4;
        case 0x2331a8u: goto label_2331a8;
        case 0x2331acu: goto label_2331ac;
        case 0x2331b0u: goto label_2331b0;
        case 0x2331b4u: goto label_2331b4;
        case 0x2331b8u: goto label_2331b8;
        case 0x2331bcu: goto label_2331bc;
        case 0x2331c0u: goto label_2331c0;
        case 0x2331c4u: goto label_2331c4;
        case 0x2331c8u: goto label_2331c8;
        case 0x2331ccu: goto label_2331cc;
        case 0x2331d0u: goto label_2331d0;
        case 0x2331d4u: goto label_2331d4;
        case 0x2331d8u: goto label_2331d8;
        case 0x2331dcu: goto label_2331dc;
        case 0x2331e0u: goto label_2331e0;
        case 0x2331e4u: goto label_2331e4;
        case 0x2331e8u: goto label_2331e8;
        case 0x2331ecu: goto label_2331ec;
        case 0x2331f0u: goto label_2331f0;
        case 0x2331f4u: goto label_2331f4;
        case 0x2331f8u: goto label_2331f8;
        case 0x2331fcu: goto label_2331fc;
        case 0x233200u: goto label_233200;
        case 0x233204u: goto label_233204;
        case 0x233208u: goto label_233208;
        case 0x23320cu: goto label_23320c;
        case 0x233210u: goto label_233210;
        case 0x233214u: goto label_233214;
        case 0x233218u: goto label_233218;
        case 0x23321cu: goto label_23321c;
        case 0x233220u: goto label_233220;
        case 0x233224u: goto label_233224;
        case 0x233228u: goto label_233228;
        case 0x23322cu: goto label_23322c;
        case 0x233230u: goto label_233230;
        case 0x233234u: goto label_233234;
        case 0x233238u: goto label_233238;
        case 0x23323cu: goto label_23323c;
        case 0x233240u: goto label_233240;
        case 0x233244u: goto label_233244;
        case 0x233248u: goto label_233248;
        case 0x23324cu: goto label_23324c;
        case 0x233250u: goto label_233250;
        case 0x233254u: goto label_233254;
        case 0x233258u: goto label_233258;
        case 0x23325cu: goto label_23325c;
        case 0x233260u: goto label_233260;
        case 0x233264u: goto label_233264;
        case 0x233268u: goto label_233268;
        case 0x23326cu: goto label_23326c;
        case 0x233270u: goto label_233270;
        case 0x233274u: goto label_233274;
        case 0x233278u: goto label_233278;
        case 0x23327cu: goto label_23327c;
        case 0x233280u: goto label_233280;
        case 0x233284u: goto label_233284;
        case 0x233288u: goto label_233288;
        case 0x23328cu: goto label_23328c;
        case 0x233290u: goto label_233290;
        case 0x233294u: goto label_233294;
        case 0x233298u: goto label_233298;
        case 0x23329cu: goto label_23329c;
        case 0x2332a0u: goto label_2332a0;
        case 0x2332a4u: goto label_2332a4;
        case 0x2332a8u: goto label_2332a8;
        case 0x2332acu: goto label_2332ac;
        case 0x2332b0u: goto label_2332b0;
        case 0x2332b4u: goto label_2332b4;
        case 0x2332b8u: goto label_2332b8;
        case 0x2332bcu: goto label_2332bc;
        case 0x2332c0u: goto label_2332c0;
        case 0x2332c4u: goto label_2332c4;
        case 0x2332c8u: goto label_2332c8;
        case 0x2332ccu: goto label_2332cc;
        case 0x2332d0u: goto label_2332d0;
        case 0x2332d4u: goto label_2332d4;
        case 0x2332d8u: goto label_2332d8;
        case 0x2332dcu: goto label_2332dc;
        case 0x2332e0u: goto label_2332e0;
        case 0x2332e4u: goto label_2332e4;
        case 0x2332e8u: goto label_2332e8;
        case 0x2332ecu: goto label_2332ec;
        case 0x2332f0u: goto label_2332f0;
        case 0x2332f4u: goto label_2332f4;
        case 0x2332f8u: goto label_2332f8;
        case 0x2332fcu: goto label_2332fc;
        case 0x233300u: goto label_233300;
        case 0x233304u: goto label_233304;
        case 0x233308u: goto label_233308;
        case 0x23330cu: goto label_23330c;
        case 0x233310u: goto label_233310;
        case 0x233314u: goto label_233314;
        case 0x233318u: goto label_233318;
        case 0x23331cu: goto label_23331c;
        case 0x233320u: goto label_233320;
        case 0x233324u: goto label_233324;
        case 0x233328u: goto label_233328;
        case 0x23332cu: goto label_23332c;
        case 0x233330u: goto label_233330;
        case 0x233334u: goto label_233334;
        case 0x233338u: goto label_233338;
        case 0x23333cu: goto label_23333c;
        case 0x233340u: goto label_233340;
        case 0x233344u: goto label_233344;
        case 0x233348u: goto label_233348;
        case 0x23334cu: goto label_23334c;
        case 0x233350u: goto label_233350;
        case 0x233354u: goto label_233354;
        case 0x233358u: goto label_233358;
        case 0x23335cu: goto label_23335c;
        case 0x233360u: goto label_233360;
        case 0x233364u: goto label_233364;
        case 0x233368u: goto label_233368;
        case 0x23336cu: goto label_23336c;
        case 0x233370u: goto label_233370;
        case 0x233374u: goto label_233374;
        case 0x233378u: goto label_233378;
        case 0x23337cu: goto label_23337c;
        case 0x233380u: goto label_233380;
        case 0x233384u: goto label_233384;
        case 0x233388u: goto label_233388;
        case 0x23338cu: goto label_23338c;
        case 0x233390u: goto label_233390;
        case 0x233394u: goto label_233394;
        case 0x233398u: goto label_233398;
        case 0x23339cu: goto label_23339c;
        case 0x2333a0u: goto label_2333a0;
        case 0x2333a4u: goto label_2333a4;
        case 0x2333a8u: goto label_2333a8;
        case 0x2333acu: goto label_2333ac;
        case 0x2333b0u: goto label_2333b0;
        case 0x2333b4u: goto label_2333b4;
        case 0x2333b8u: goto label_2333b8;
        case 0x2333bcu: goto label_2333bc;
        case 0x2333c0u: goto label_2333c0;
        case 0x2333c4u: goto label_2333c4;
        case 0x2333c8u: goto label_2333c8;
        case 0x2333ccu: goto label_2333cc;
        case 0x2333d0u: goto label_2333d0;
        case 0x2333d4u: goto label_2333d4;
        case 0x2333d8u: goto label_2333d8;
        case 0x2333dcu: goto label_2333dc;
        case 0x2333e0u: goto label_2333e0;
        case 0x2333e4u: goto label_2333e4;
        case 0x2333e8u: goto label_2333e8;
        case 0x2333ecu: goto label_2333ec;
        case 0x2333f0u: goto label_2333f0;
        case 0x2333f4u: goto label_2333f4;
        case 0x2333f8u: goto label_2333f8;
        case 0x2333fcu: goto label_2333fc;
        case 0x233400u: goto label_233400;
        case 0x233404u: goto label_233404;
        case 0x233408u: goto label_233408;
        case 0x23340cu: goto label_23340c;
        case 0x233410u: goto label_233410;
        case 0x233414u: goto label_233414;
        case 0x233418u: goto label_233418;
        case 0x23341cu: goto label_23341c;
        case 0x233420u: goto label_233420;
        case 0x233424u: goto label_233424;
        case 0x233428u: goto label_233428;
        case 0x23342cu: goto label_23342c;
        case 0x233430u: goto label_233430;
        case 0x233434u: goto label_233434;
        case 0x233438u: goto label_233438;
        case 0x23343cu: goto label_23343c;
        case 0x233440u: goto label_233440;
        case 0x233444u: goto label_233444;
        case 0x233448u: goto label_233448;
        case 0x23344cu: goto label_23344c;
        case 0x233450u: goto label_233450;
        case 0x233454u: goto label_233454;
        case 0x233458u: goto label_233458;
        case 0x23345cu: goto label_23345c;
        case 0x233460u: goto label_233460;
        case 0x233464u: goto label_233464;
        case 0x233468u: goto label_233468;
        case 0x23346cu: goto label_23346c;
        case 0x233470u: goto label_233470;
        case 0x233474u: goto label_233474;
        case 0x233478u: goto label_233478;
        case 0x23347cu: goto label_23347c;
        case 0x233480u: goto label_233480;
        case 0x233484u: goto label_233484;
        case 0x233488u: goto label_233488;
        case 0x23348cu: goto label_23348c;
        case 0x233490u: goto label_233490;
        case 0x233494u: goto label_233494;
        case 0x233498u: goto label_233498;
        case 0x23349cu: goto label_23349c;
        case 0x2334a0u: goto label_2334a0;
        case 0x2334a4u: goto label_2334a4;
        case 0x2334a8u: goto label_2334a8;
        case 0x2334acu: goto label_2334ac;
        case 0x2334b0u: goto label_2334b0;
        case 0x2334b4u: goto label_2334b4;
        case 0x2334b8u: goto label_2334b8;
        case 0x2334bcu: goto label_2334bc;
        case 0x2334c0u: goto label_2334c0;
        case 0x2334c4u: goto label_2334c4;
        case 0x2334c8u: goto label_2334c8;
        case 0x2334ccu: goto label_2334cc;
        case 0x2334d0u: goto label_2334d0;
        case 0x2334d4u: goto label_2334d4;
        case 0x2334d8u: goto label_2334d8;
        case 0x2334dcu: goto label_2334dc;
        case 0x2334e0u: goto label_2334e0;
        case 0x2334e4u: goto label_2334e4;
        case 0x2334e8u: goto label_2334e8;
        case 0x2334ecu: goto label_2334ec;
        case 0x2334f0u: goto label_2334f0;
        case 0x2334f4u: goto label_2334f4;
        case 0x2334f8u: goto label_2334f8;
        case 0x2334fcu: goto label_2334fc;
        case 0x233500u: goto label_233500;
        case 0x233504u: goto label_233504;
        case 0x233508u: goto label_233508;
        case 0x23350cu: goto label_23350c;
        case 0x233510u: goto label_233510;
        case 0x233514u: goto label_233514;
        case 0x233518u: goto label_233518;
        case 0x23351cu: goto label_23351c;
        case 0x233520u: goto label_233520;
        case 0x233524u: goto label_233524;
        case 0x233528u: goto label_233528;
        case 0x23352cu: goto label_23352c;
        case 0x233530u: goto label_233530;
        case 0x233534u: goto label_233534;
        case 0x233538u: goto label_233538;
        case 0x23353cu: goto label_23353c;
        default: break;
    }

    ctx->pc = 0x233060u;

label_233060:
    // 0x233060: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x233060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_233064:
    // 0x233064: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x233064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
label_233068:
    // 0x233068: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x233068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
label_23306c:
    // 0x23306c: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x23306cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
label_233070:
    // 0x233070: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x233070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
label_233074:
    // 0x233074: 0x2493000c  addiu       $s3, $a0, 0xC
    ctx->pc = 0x233074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_233078:
    // 0x233078: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x233078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
label_23307c:
    // 0x23307c: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x23307cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_233080:
    // 0x233080: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x233080u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233084:
    // 0x233084: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x233084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
label_233088:
    // 0x233088: 0x24d70050  addiu       $s7, $a2, 0x50
    ctx->pc = 0x233088u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
label_23308c:
    // 0x23308c: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x23308cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_233090:
    // 0x233090: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x233090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
label_233094:
    // 0x233094: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x233094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
label_233098:
    // 0x233098: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x233098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
label_23309c:
    // 0x23309c: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x23309cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
label_2330a0:
    // 0x2330a0: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x2330a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2330a4:
    // 0x2330a4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2330a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2330a8:
    // 0x2330a8: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x2330a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
label_2330ac:
    // 0x2330ac: 0x8c920014  lw          $s2, 0x14($a0)
    ctx->pc = 0x2330acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_2330b0:
    // 0x2330b0: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x2330b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
label_2330b4:
    // 0x2330b4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2330b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2330b8:
    // 0x2330b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2330b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2330bc:
    // 0x2330bc: 0xafb00074  sw          $s0, 0x74($sp)
    ctx->pc = 0x2330bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 16));
label_2330c0:
    // 0x2330c0: 0x1205000b  beq         $s0, $a1, . + 4 + (0xB << 2)
label_2330c4:
    if (ctx->pc == 0x2330C4u) {
        ctx->pc = 0x2330C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2330C0u;
        // 0x2330c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2330C8u;
        goto label_2330c8;
    }
    ctx->pc = 0x2330C0u;
    {
        const bool branch_taken_0x2330c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x2330C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2330C0u;
        // 0x2330c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2330c0) {
            ctx->pc = 0x2330F0u;
            goto label_2330f0;
        }
    }
    ctx->pc = 0x2330C8u;
label_2330c8:
    // 0x2330c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2330c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2330cc:
    // 0x2330cc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x2330ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2330d0:
    // 0x2330d0: 0x1c0f809  jalr        $t6
label_2330d4:
    if (ctx->pc == 0x2330D4u) {
        ctx->pc = 0x2330D8u;
        goto label_2330d8;
    }
    ctx->pc = 0x2330D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2330D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2330D0u, 0x2330D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2330D8u;
label_2330d8:
    // 0x2330d8: 0x8faf0074  lw          $t7, 0x74($sp)
    ctx->pc = 0x2330d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_2330dc:
    // 0x2330dc: 0x25ef002c  addiu       $t7, $t7, 0x2C
    ctx->pc = 0x2330dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 44));
label_2330e0:
    // 0x2330e0: 0xafaf0074  sw          $t7, 0x74($sp)
    ctx->pc = 0x2330e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 15));
label_2330e4:
    // 0x2330e4: 0x15f1fff8  bne         $t7, $s1, . + 4 + (-0x8 << 2)
label_2330e8:
    if (ctx->pc == 0x2330E8u) {
        ctx->pc = 0x2330E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2330E4u;
        // 0x2330e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2330ECu;
        goto label_2330ec;
    }
    ctx->pc = 0x2330E4u;
    {
        const bool branch_taken_0x2330e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x2330E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2330E4u;
        // 0x2330e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2330e4) {
            ctx->pc = 0x2330C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2330c8;
        }
    }
    ctx->pc = 0x2330ECu;
label_2330ec:
    // 0x2330ec: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2330ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2330f0:
    // 0x2330f0: 0x2507823  subu        $t7, $s2, $s0
    ctx->pc = 0x2330f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_2330f4:
    // 0x2330f4: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x2330f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2330f8:
    // 0x2330f8: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x2330f8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_2330fc:
    // 0x2330fc: 0x8e760004  lw          $s6, 0x4($s3)
    ctx->pc = 0x2330fcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_233100:
    // 0x233100: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x233100u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_233104:
    // 0x233104: 0x3c1eba2e  lui         $fp, 0xBA2E
    ctx->pc = 0x233104u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)47662 << 16));
label_233108:
    // 0x233108: 0xafa823  subu        $s5, $a1, $t7
    ctx->pc = 0x233108u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_23310c:
    // 0x23310c: 0x1d67023  subu        $t6, $t6, $s6
    ctx->pc = 0x23310cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
label_233110:
    // 0x233110: 0xae750008  sw          $s5, 0x8($s3)
    ctx->pc = 0x233110u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 21));
label_233114:
    // 0x233114: 0xe7083  sra         $t6, $t6, 2
    ctx->pc = 0x233114u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 2));
label_233118:
    // 0x233118: 0x37de8ba3  ori         $fp, $fp, 0x8BA3
    ctx->pc = 0x233118u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)35747);
label_23311c:
    // 0x23311c: 0x1de7018  mult        $t6, $t6, $fp
    ctx->pc = 0x23311cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_233120:
    // 0x233120: 0x8eed0004  lw          $t5, 0x4($s7)
    ctx->pc = 0x233120u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_233124:
    // 0x233124: 0x8eec0000  lw          $t4, 0x0($s7)
    ctx->pc = 0x233124u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_233128:
    // 0x233128: 0x1ac7823  subu        $t7, $t5, $t4
    ctx->pc = 0x233128u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
label_23312c:
    // 0x23312c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23312cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_233130:
    // 0x233130: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x233130u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_233134:
    // 0x233134: 0x11c00020  beqz        $t6, . + 4 + (0x20 << 2)
label_233138:
    if (ctx->pc == 0x233138u) {
        ctx->pc = 0x233138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233134u;
        // 0x233138: 0x2411002c  addiu       $s1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23313Cu;
        goto label_23313c;
    }
    ctx->pc = 0x233134u;
    {
        const bool branch_taken_0x233134 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x233138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233134u;
        // 0x233138: 0x2411002c  addiu       $s1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233134) {
            ctx->pc = 0x2331B8u;
            goto label_2331b8;
        }
    }
    ctx->pc = 0x23313Cu;
label_23313c:
    // 0x23313c: 0x2b68023  subu        $s0, $s5, $s6
    ctx->pc = 0x23313cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
label_233140:
    // 0x233140: 0x1f18818  mult        $s1, $t7, $s1
    ctx->pc = 0x233140u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_233144:
    // 0x233144: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x233144u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
label_233148:
    // 0x233148: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x233148u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_23314c:
    // 0x23314c: 0xc089a4c  jal         func_226930
label_233150:
    if (ctx->pc == 0x233150u) {
        ctx->pc = 0x233150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23314Cu;
        // 0x233150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233154u;
        goto label_233154;
    }
    ctx->pc = 0x23314Cu;
    SET_GPR_U32(ctx, 31, 0x233154u);
    ctx->pc = 0x233150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23314Cu;
    // 0x233150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23314Cu, 0x233154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233154u;
label_233154:
    // 0x233154: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x233154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233158:
    // 0x233158: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x233158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23315c:
    // 0x23315c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x23315cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_233160:
    // 0x233160: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x233160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_233164:
    // 0x233164: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x233164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233168:
    // 0x233168: 0xc08e134  jal         func_2384D0
label_23316c:
    if (ctx->pc == 0x23316Cu) {
        ctx->pc = 0x23316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233168u;
        // 0x23316c: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233170u;
        goto label_233170;
    }
    ctx->pc = 0x233168u;
    SET_GPR_U32(ctx, 31, 0x233170u);
    ctx->pc = 0x23316Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233168u;
    // 0x23316c: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2384D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384D0u, 0x233168u, 0x233170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233170u;
label_233170:
    // 0x233170: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x233170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_233174:
    // 0x233174: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x233174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_233178:
    // 0x233178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x233178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23317c:
    // 0x23317c: 0xc08eb34  jal         func_23ACD0
label_233180:
    if (ctx->pc == 0x233180u) {
        ctx->pc = 0x233180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23317Cu;
        // 0x233180: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233184u;
        goto label_233184;
    }
    ctx->pc = 0x23317Cu;
    SET_GPR_U32(ctx, 31, 0x233184u);
    ctx->pc = 0x233180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23317Cu;
    // 0x233180: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACD0u, 0x23317Cu, 0x233184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233184u;
label_233184:
    // 0x233184: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x233184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_233188:
    // 0x233188: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x233188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23318c:
    // 0x23318c: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x23318cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_233190:
    // 0x233190: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x233190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_233194:
    // 0x233194: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x233194u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_233198:
    // 0x233198: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x233198u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
label_23319c:
    // 0x23319c: 0xc08eb2a  jal         func_23ACA8
label_2331a0:
    if (ctx->pc == 0x2331A0u) {
        ctx->pc = 0x2331A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23319Cu;
        // 0x2331a0: 0xde3018  mult        $a2, $a2, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2331A4u;
        goto label_2331a4;
    }
    ctx->pc = 0x23319Cu;
    SET_GPR_U32(ctx, 31, 0x2331A4u);
    ctx->pc = 0x2331A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23319Cu;
    // 0x2331a0: 0xde3018  mult        $a2, $a2, $fp (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACA8u, 0x23319Cu, 0x2331A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2331A4u;
label_2331a4:
    // 0x2331a4: 0xae71000c  sw          $s1, 0xC($s3)
    ctx->pc = 0x2331a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 17));
label_2331a8:
    // 0x2331a8: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x2331a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_2331ac:
    // 0x2331ac: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x2331acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_2331b0:
    // 0x2331b0: 0x8eec0000  lw          $t4, 0x0($s7)
    ctx->pc = 0x2331b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_2331b4:
    // 0x2331b4: 0x8eed0004  lw          $t5, 0x4($s7)
    ctx->pc = 0x2331b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_2331b8:
    // 0x2331b8: 0x118d003b  beq         $t4, $t5, . + 4 + (0x3B << 2)
label_2331bc:
    if (ctx->pc == 0x2331BCu) {
        ctx->pc = 0x2331BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2331B8u;
        // 0x2331bc: 0x180802d  daddu       $s0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2331C0u;
        goto label_2331c0;
    }
    ctx->pc = 0x2331B8u;
    {
        const bool branch_taken_0x2331b8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x2331BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2331B8u;
        // 0x2331bc: 0x180802d  daddu       $s0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2331b8) {
            ctx->pc = 0x2332A8u;
            goto label_2332a8;
        }
    }
    ctx->pc = 0x2331C0u;
label_2331c0:
    // 0x2331c0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2331c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2331c4:
    // 0x2331c4: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2331c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_2331c8:
    // 0x2331c8: 0x25f66940  addiu       $s6, $t7, 0x6940
    ctx->pc = 0x2331c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 26944));
label_2331cc:
    // 0x2331cc: 0x25d76960  addiu       $s7, $t6, 0x6960
    ctx->pc = 0x2331ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 26976));
label_2331d0:
    // 0x2331d0: 0x1a0f02d  daddu       $fp, $t5, $zero
    ctx->pc = 0x2331d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_2331d4:
    // 0x2331d4: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x2331d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2331d8:
    // 0x2331d8: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x2331d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2331dc:
    // 0x2331dc: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2331dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2331e0:
    // 0x2331e0: 0x8e8d0008  lw          $t5, 0x8($s4)
    ctx->pc = 0x2331e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2331e4:
    // 0x2331e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2331e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2331e8:
    // 0x2331e8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2331e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2331ec:
    // 0x2331ec: 0x8dae0038  lw          $t6, 0x38($t5)
    ctx->pc = 0x2331ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 56)));
label_2331f0:
    // 0x2331f0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x2331f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_2331f4:
    // 0x2331f4: 0x8da50000  lw          $a1, 0x0($t5)
    ctx->pc = 0x2331f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2331f8:
    // 0x2331f8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x2331f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2331fc:
    // 0x2331fc: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x2331fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233200:
    // 0x233200: 0xc05bd74  jal         func_16F5D0
label_233204:
    if (ctx->pc == 0x233204u) {
        ctx->pc = 0x233204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233200u;
        // 0x233204: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233208u;
        goto label_233208;
    }
    ctx->pc = 0x233200u;
    SET_GPR_U32(ctx, 31, 0x233208u);
    ctx->pc = 0x233204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233200u;
    // 0x233204: 0xad2821  addu        $a1, $a1, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x233200u, 0x233208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233208u;
label_233208:
    // 0x233208: 0x8e6c0008  lw          $t4, 0x8($s3)
    ctx->pc = 0x233208u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_23320c:
    // 0x23320c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23320cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_233210:
    // 0x233210: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x233210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_233214:
    // 0x233214: 0x118f00c5  beq         $t4, $t7, . + 4 + (0xC5 << 2)
label_233218:
    if (ctx->pc == 0x233218u) {
        ctx->pc = 0x233218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233214u;
        // 0x233218: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23321Cu;
        goto label_23321c;
    }
    ctx->pc = 0x233214u;
    {
        const bool branch_taken_0x233214 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x233218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233214u;
        // 0x233218: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233214) {
            ctx->pc = 0x23352Cu;
            goto label_23352c;
        }
    }
    ctx->pc = 0x23321Cu;
label_23321c:
    // 0x23321c: 0x11800018  beqz        $t4, . + 4 + (0x18 << 2)
label_233220:
    if (ctx->pc == 0x233220u) {
        ctx->pc = 0x233220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23321Cu;
        // 0x233220: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233224u;
        goto label_233224;
    }
    ctx->pc = 0x23321Cu;
    {
        const bool branch_taken_0x23321c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x233220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23321Cu;
        // 0x233220: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23321c) {
            ctx->pc = 0x233280u;
            goto label_233280;
        }
    }
    ctx->pc = 0x233224u;
label_233224:
    // 0x233224: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x233224u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_233228:
    // 0x233228: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x233228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_23322c:
    // 0x23322c: 0xad960000  sw          $s6, 0x0($t4)
    ctx->pc = 0x23322cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 22));
label_233230:
    // 0x233230: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x233230u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
label_233234:
    // 0x233234: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x233234u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
label_233238:
    // 0x233238: 0xad970000  sw          $s7, 0x0($t4)
    ctx->pc = 0x233238u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 23));
label_23323c:
    // 0x23323c: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x23323cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_233240:
    // 0x233240: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x233240u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
label_233244:
    // 0x233244: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x233244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_233248:
    // 0x233248: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x233248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_23324c:
    // 0x23324c: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x23324cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_233250:
    // 0x233250: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x233250u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_233254:
    // 0x233254: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x233254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_233258:
    // 0x233258: 0xad8e0010  sw          $t6, 0x10($t4)
    ctx->pc = 0x233258u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 14));
label_23325c:
    // 0x23325c: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x23325cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_233260:
    // 0x233260: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x233260u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_233264:
    // 0x233264: 0xad8f001c  sw          $t7, 0x1C($t4)
    ctx->pc = 0x233264u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 28), GPR_U32(ctx, 15));
label_233268:
    // 0x233268: 0xad8e0028  sw          $t6, 0x28($t4)
    ctx->pc = 0x233268u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 40), GPR_U32(ctx, 14));
label_23326c:
    // 0x23326c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x23326cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_233270:
    // 0x233270: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x233270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_233274:
    // 0x233274: 0xad8f0020  sw          $t7, 0x20($t4)
    ctx->pc = 0x233274u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 15));
label_233278:
    // 0x233278: 0xad8e0024  sw          $t6, 0x24($t4)
    ctx->pc = 0x233278u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 36), GPR_U32(ctx, 14));
label_23327c:
    // 0x23327c: 0x8e6c0008  lw          $t4, 0x8($s3)
    ctx->pc = 0x23327cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_233280:
    // 0x233280: 0x258f002c  addiu       $t7, $t4, 0x2C
    ctx->pc = 0x233280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 44));
label_233284:
    // 0x233284: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x233284u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_233288:
    // 0x233288: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x233288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_23328c:
    // 0x23328c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x23328cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_233290:
    // 0x233290: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x233290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_233294:
    // 0x233294: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x233294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_233298:
    // 0x233298: 0xc08f024  jal         func_23C090
label_23329c:
    if (ctx->pc == 0x23329Cu) {
        ctx->pc = 0x23329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233298u;
        // 0x23329c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2332A0u;
        goto label_2332a0;
    }
    ctx->pc = 0x233298u;
    SET_GPR_U32(ctx, 31, 0x2332A0u);
    ctx->pc = 0x23329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233298u;
    // 0x23329c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C090u, 0x233298u, 0x2332A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2332A0u;
label_2332a0:
    // 0x2332a0: 0x161effcf  bne         $s0, $fp, . + 4 + (-0x31 << 2)
label_2332a4:
    if (ctx->pc == 0x2332A4u) {
        ctx->pc = 0x2332A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332A0u;
        // 0x2332a4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2332A8u;
        goto label_2332a8;
    }
    ctx->pc = 0x2332A0u;
    {
        const bool branch_taken_0x2332a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        ctx->pc = 0x2332A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332A0u;
        // 0x2332a4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332a0) {
            ctx->pc = 0x2331E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2331e0;
        }
    }
    ctx->pc = 0x2332A8u;
label_2332a8:
    // 0x2332a8: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x2332a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2332ac:
    // 0x2332ac: 0x2693001c  addiu       $s3, $s4, 0x1C
    ctx->pc = 0x2332acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_2332b0:
    // 0x2332b0: 0x8e900020  lw          $s0, 0x20($s4)
    ctx->pc = 0x2332b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_2332b4:
    // 0x2332b4: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x2332b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_2332b8:
    // 0x2332b8: 0x25f70044  addiu       $s7, $t7, 0x44
    ctx->pc = 0x2332b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
label_2332bc:
    // 0x2332bc: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x2332bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
label_2332c0:
    // 0x2332c0: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2332c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2332c4:
    // 0x2332c4: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x2332c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2332c8:
    // 0x2332c8: 0xafb0007c  sw          $s0, 0x7C($sp)
    ctx->pc = 0x2332c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 16));
label_2332cc:
    // 0x2332cc: 0x1205000a  beq         $s0, $a1, . + 4 + (0xA << 2)
label_2332d0:
    if (ctx->pc == 0x2332D0u) {
        ctx->pc = 0x2332D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332CCu;
        // 0x2332d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2332D4u;
        goto label_2332d4;
    }
    ctx->pc = 0x2332CCu;
    {
        const bool branch_taken_0x2332cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x2332D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332CCu;
        // 0x2332d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332cc) {
            ctx->pc = 0x2332F8u;
            goto label_2332f8;
        }
    }
    ctx->pc = 0x2332D4u;
label_2332d4:
    // 0x2332d4: 0x25e4000c  addiu       $a0, $t7, 0xC
    ctx->pc = 0x2332d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_2332d8:
    // 0x2332d8: 0x8de5000c  lw          $a1, 0xC($t7)
    ctx->pc = 0x2332d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_2332dc:
    // 0x2332dc: 0xc08eb66  jal         func_23AD98
label_2332e0:
    if (ctx->pc == 0x2332E0u) {
        ctx->pc = 0x2332E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332DCu;
        // 0x2332e0: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2332E4u;
        goto label_2332e4;
    }
    ctx->pc = 0x2332DCu;
    SET_GPR_U32(ctx, 31, 0x2332E4u);
    ctx->pc = 0x2332E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2332DCu;
    // 0x2332e0: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD98u, 0x2332DCu, 0x2332E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2332E4u;
label_2332e4:
    // 0x2332e4: 0x8faf007c  lw          $t7, 0x7C($sp)
    ctx->pc = 0x2332e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_2332e8:
    // 0x2332e8: 0x25ef0038  addiu       $t7, $t7, 0x38
    ctx->pc = 0x2332e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 56));
label_2332ec:
    // 0x2332ec: 0x15f1fff9  bne         $t7, $s1, . + 4 + (-0x7 << 2)
label_2332f0:
    if (ctx->pc == 0x2332F0u) {
        ctx->pc = 0x2332F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332ECu;
        // 0x2332f0: 0xafaf007c  sw          $t7, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2332F4u;
        goto label_2332f4;
    }
    ctx->pc = 0x2332ECu;
    {
        const bool branch_taken_0x2332ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x2332F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332ECu;
        // 0x2332f0: 0xafaf007c  sw          $t7, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332ec) {
            ctx->pc = 0x2332D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2332d4;
        }
    }
    ctx->pc = 0x2332F4u;
label_2332f4:
    // 0x2332f4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2332f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2332f8:
    // 0x2332f8: 0x2507823  subu        $t7, $s2, $s0
    ctx->pc = 0x2332f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_2332fc:
    // 0x2332fc: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x2332fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_233300:
    // 0x233300: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x233300u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
label_233304:
    // 0x233304: 0x8e760004  lw          $s6, 0x4($s3)
    ctx->pc = 0x233304u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_233308:
    // 0x233308: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x233308u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_23330c:
    // 0x23330c: 0x3c1eb6db  lui         $fp, 0xB6DB
    ctx->pc = 0x23330cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)46811 << 16));
label_233310:
    // 0x233310: 0xafa823  subu        $s5, $a1, $t7
    ctx->pc = 0x233310u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_233314:
    // 0x233314: 0x1d67023  subu        $t6, $t6, $s6
    ctx->pc = 0x233314u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
label_233318:
    // 0x233318: 0xae750008  sw          $s5, 0x8($s3)
    ctx->pc = 0x233318u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 21));
label_23331c:
    // 0x23331c: 0x3c0daaaa  lui         $t5, 0xAAAA
    ctx->pc = 0x23331cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)43690 << 16));
label_233320:
    // 0x233320: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x233320u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
label_233324:
    // 0x233324: 0x37de6db7  ori         $fp, $fp, 0x6DB7
    ctx->pc = 0x233324u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)28087);
label_233328:
    // 0x233328: 0x8ef20004  lw          $s2, 0x4($s7)
    ctx->pc = 0x233328u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_23332c:
    // 0x23332c: 0x35adaaab  ori         $t5, $t5, 0xAAAB
    ctx->pc = 0x23332cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)43691);
label_233330:
    // 0x233330: 0x8ee90000  lw          $t1, 0x0($s7)
    ctx->pc = 0x233330u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_233334:
    // 0x233334: 0x1de7018  mult        $t6, $t6, $fp
    ctx->pc = 0x233334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_233338:
    // 0x233338: 0x2497823  subu        $t7, $s2, $t1
    ctx->pc = 0x233338u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
label_23333c:
    // 0x23333c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23333cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_233340:
    // 0x233340: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x233340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_233344:
    // 0x233344: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x233344u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_233348:
    // 0x233348: 0x11c00020  beqz        $t6, . + 4 + (0x20 << 2)
label_23334c:
    if (ctx->pc == 0x23334Cu) {
        ctx->pc = 0x23334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233348u;
        // 0x23334c: 0x24110038  addiu       $s1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233350u;
        goto label_233350;
    }
    ctx->pc = 0x233348u;
    {
        const bool branch_taken_0x233348 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233348u;
        // 0x23334c: 0x24110038  addiu       $s1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233348) {
            ctx->pc = 0x2333CCu;
            goto label_2333cc;
        }
    }
    ctx->pc = 0x233350u;
label_233350:
    // 0x233350: 0x2b68023  subu        $s0, $s5, $s6
    ctx->pc = 0x233350u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
label_233354:
    // 0x233354: 0x1f18818  mult        $s1, $t7, $s1
    ctx->pc = 0x233354u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_233358:
    // 0x233358: 0x1080c3  sra         $s0, $s0, 3
    ctx->pc = 0x233358u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 3));
label_23335c:
    // 0x23335c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x23335cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_233360:
    // 0x233360: 0xc089a4c  jal         func_226930
label_233364:
    if (ctx->pc == 0x233364u) {
        ctx->pc = 0x233364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233360u;
        // 0x233364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233368u;
        goto label_233368;
    }
    ctx->pc = 0x233360u;
    SET_GPR_U32(ctx, 31, 0x233368u);
    ctx->pc = 0x233364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233360u;
    // 0x233364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233360u, 0x233368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233368u;
label_233368:
    // 0x233368: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x233368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23336c:
    // 0x23336c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23336cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233370:
    // 0x233370: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x233370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_233374:
    // 0x233374: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x233374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_233378:
    // 0x233378: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x233378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23337c:
    // 0x23337c: 0xc08e232  jal         func_2388C8
label_233380:
    if (ctx->pc == 0x233380u) {
        ctx->pc = 0x233380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23337Cu;
        // 0x233380: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233384u;
        goto label_233384;
    }
    ctx->pc = 0x23337Cu;
    SET_GPR_U32(ctx, 31, 0x233384u);
    ctx->pc = 0x233380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23337Cu;
    // 0x233380: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2388C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388C8u, 0x23337Cu, 0x233384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233384u;
label_233384:
    // 0x233384: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x233384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_233388:
    // 0x233388: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x233388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23338c:
    // 0x23338c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23338cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233390:
    // 0x233390: 0xc08eb52  jal         func_23AD48
label_233394:
    if (ctx->pc == 0x233394u) {
        ctx->pc = 0x233394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233390u;
        // 0x233394: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233398u;
        goto label_233398;
    }
    ctx->pc = 0x233390u;
    SET_GPR_U32(ctx, 31, 0x233398u);
    ctx->pc = 0x233394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233390u;
    // 0x233394: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD48u, 0x233390u, 0x233398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233398u;
label_233398:
    // 0x233398: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x233398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23339c:
    // 0x23339c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23339cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2333a0:
    // 0x2333a0: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x2333a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2333a4:
    // 0x2333a4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2333a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2333a8:
    // 0x2333a8: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x2333a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_2333ac:
    // 0x2333ac: 0x630c3  sra         $a2, $a2, 3
    ctx->pc = 0x2333acu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 3));
label_2333b0:
    // 0x2333b0: 0xc08eb48  jal         func_23AD20
label_2333b4:
    if (ctx->pc == 0x2333B4u) {
        ctx->pc = 0x2333B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333B0u;
        // 0x2333b4: 0xde3018  mult        $a2, $a2, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2333B8u;
        goto label_2333b8;
    }
    ctx->pc = 0x2333B0u;
    SET_GPR_U32(ctx, 31, 0x2333B8u);
    ctx->pc = 0x2333B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2333B0u;
    // 0x2333b4: 0xde3018  mult        $a2, $a2, $fp (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD20u, 0x2333B0u, 0x2333B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2333B8u;
label_2333b8:
    // 0x2333b8: 0xae71000c  sw          $s1, 0xC($s3)
    ctx->pc = 0x2333b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 17));
label_2333bc:
    // 0x2333bc: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x2333bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_2333c0:
    // 0x2333c0: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x2333c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_2333c4:
    // 0x2333c4: 0x8ee90000  lw          $t1, 0x0($s7)
    ctx->pc = 0x2333c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_2333c8:
    // 0x2333c8: 0x8ef20004  lw          $s2, 0x4($s7)
    ctx->pc = 0x2333c8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_2333cc:
    // 0x2333cc: 0x11320043  beq         $t1, $s2, . + 4 + (0x43 << 2)
label_2333d0:
    if (ctx->pc == 0x2333D0u) {
        ctx->pc = 0x2333D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333CCu;
        // 0x2333d0: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2333D4u;
        goto label_2333d4;
    }
    ctx->pc = 0x2333CCu;
    {
        const bool branch_taken_0x2333cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 18));
        ctx->pc = 0x2333D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333CCu;
        // 0x2333d0: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333cc) {
            ctx->pc = 0x2334DCu;
            goto label_2334dc;
        }
    }
    ctx->pc = 0x2333D4u;
label_2333d4:
    // 0x2333d4: 0x3c11b6db  lui         $s1, 0xB6DB
    ctx->pc = 0x2333d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46811 << 16));
label_2333d8:
    // 0x2333d8: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x2333d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2333dc:
    // 0x2333dc: 0x36316db7  ori         $s1, $s1, 0x6DB7
    ctx->pc = 0x2333dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)28087);
label_2333e0:
    // 0x2333e0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x2333e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2333e4:
    // 0x2333e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2333e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2333e8:
    // 0x2333e8: 0x8e680008  lw          $t0, 0x8($s3)
    ctx->pc = 0x2333e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2333ec:
    // 0x2333ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2333ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2333f0:
    // 0x2333f0: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x2333f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2333f4:
    // 0x2333f4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2333f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2333f8:
    // 0x2333f8: 0x10f4023  subu        $t0, $t0, $t7
    ctx->pc = 0x2333f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
label_2333fc:
    // 0x2333fc: 0x8e870008  lw          $a3, 0x8($s4)
    ctx->pc = 0x2333fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_233400:
    // 0x233400: 0x840c3  sra         $t0, $t0, 3
    ctx->pc = 0x233400u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 3));
label_233404:
    // 0x233404: 0xc05bb58  jal         func_16ED60
label_233408:
    if (ctx->pc == 0x233408u) {
        ctx->pc = 0x233408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233404u;
        // 0x233408: 0x1114018  mult        $t0, $t0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x23340Cu;
        goto label_23340c;
    }
    ctx->pc = 0x233404u;
    SET_GPR_U32(ctx, 31, 0x23340Cu);
    ctx->pc = 0x233408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233404u;
    // 0x233408: 0x1114018  mult        $t0, $t0, $s1 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ED60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ED60u, 0x233404u, 0x23340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23340Cu;
label_23340c:
    // 0x23340c: 0x8e6c0008  lw          $t4, 0x8($s3)
    ctx->pc = 0x23340cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_233410:
    // 0x233410: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x233410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_233414:
    // 0x233414: 0x518f0040  beql        $t4, $t7, . + 4 + (0x40 << 2)
label_233418:
    if (ctx->pc == 0x233418u) {
        ctx->pc = 0x233418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233414u;
        // 0x233418: 0x8e850024  lw          $a1, 0x24($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23341Cu;
        goto label_23341c;
    }
    ctx->pc = 0x233414u;
    {
        const bool branch_taken_0x233414 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        if (branch_taken_0x233414) {
            ctx->pc = 0x233418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233414u;
            // 0x233418: 0x8e850024  lw          $a1, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233518u;
            goto label_233518;
        }
    }
    ctx->pc = 0x23341Cu;
label_23341c:
    // 0x23341c: 0x1180001e  beqz        $t4, . + 4 + (0x1E << 2)
label_233420:
    if (ctx->pc == 0x233420u) {
        ctx->pc = 0x233420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23341Cu;
        // 0x233420: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233424u;
        goto label_233424;
    }
    ctx->pc = 0x23341Cu;
    {
        const bool branch_taken_0x23341c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x233420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23341Cu;
        // 0x233420: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23341c) {
            ctx->pc = 0x233498u;
            goto label_233498;
        }
    }
    ctx->pc = 0x233424u;
label_233424:
    // 0x233424: 0x258d000c  addiu       $t5, $t4, 0xC
    ctx->pc = 0x233424u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
label_233428:
    // 0x233428: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x233428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_23342c:
    // 0x23342c: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x23342cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_233430:
    // 0x233430: 0xad8e0004  sw          $t6, 0x4($t4)
    ctx->pc = 0x233430u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
label_233434:
    // 0x233434: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x233434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_233438:
    // 0x233438: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x233438u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
label_23343c:
    // 0x23343c: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x23343cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_233440:
    // 0x233440: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x233440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_233444:
    // 0x233444: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x233444u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_233448:
    // 0x233448: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x233448u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_23344c:
    // 0x23344c: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x23344cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_233450:
    // 0x233450: 0xad8e000c  sw          $t6, 0xC($t4)
    ctx->pc = 0x233450u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 14));
label_233454:
    // 0x233454: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x233454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_233458:
    // 0x233458: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x233458u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_23345c:
    // 0x23345c: 0xad8f0018  sw          $t7, 0x18($t4)
    ctx->pc = 0x23345cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 15));
label_233460:
    // 0x233460: 0xad8e0034  sw          $t6, 0x34($t4)
    ctx->pc = 0x233460u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 52), GPR_U32(ctx, 14));
label_233464:
    // 0x233464: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x233464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_233468:
    // 0x233468: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x233468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_23346c:
    // 0x23346c: 0xad8f001c  sw          $t7, 0x1C($t4)
    ctx->pc = 0x23346cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 28), GPR_U32(ctx, 15));
label_233470:
    // 0x233470: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x233470u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
label_233474:
    // 0x233474: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x233474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_233478:
    // 0x233478: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x233478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_23347c:
    // 0x23347c: 0xad8f0024  sw          $t7, 0x24($t4)
    ctx->pc = 0x23347cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 36), GPR_U32(ctx, 15));
label_233480:
    // 0x233480: 0xad8e0028  sw          $t6, 0x28($t4)
    ctx->pc = 0x233480u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 40), GPR_U32(ctx, 14));
label_233484:
    // 0x233484: 0x8faf005c  lw          $t7, 0x5C($sp)
    ctx->pc = 0x233484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_233488:
    // 0x233488: 0x8fae0060  lw          $t6, 0x60($sp)
    ctx->pc = 0x233488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_23348c:
    // 0x23348c: 0xad8f002c  sw          $t7, 0x2C($t4)
    ctx->pc = 0x23348cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 44), GPR_U32(ctx, 15));
label_233490:
    // 0x233490: 0xad8e0030  sw          $t6, 0x30($t4)
    ctx->pc = 0x233490u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 48), GPR_U32(ctx, 14));
label_233494:
    // 0x233494: 0x8e6c0008  lw          $t4, 0x8($s3)
    ctx->pc = 0x233494u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_233498:
    // 0x233498: 0x258f0038  addiu       $t7, $t4, 0x38
    ctx->pc = 0x233498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 56));
label_23349c:
    // 0x23349c: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x23349cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_2334a0:
    // 0x2334a0: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x2334a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2334a4:
    // 0x2334a4: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x2334a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_2334a8:
    // 0x2334a8: 0x51ee000a  beql        $t7, $t6, . + 4 + (0xA << 2)
label_2334ac:
    if (ctx->pc == 0x2334ACu) {
        ctx->pc = 0x2334ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334A8u;
        // 0x2334ac: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2334B0u;
        goto label_2334b0;
    }
    ctx->pc = 0x2334A8u;
    {
        const bool branch_taken_0x2334a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x2334a8) {
            ctx->pc = 0x2334ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2334A8u;
            // 0x2334ac: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2334D4u;
            goto label_2334d4;
        }
    }
    ctx->pc = 0x2334B0u;
label_2334b0:
    // 0x2334b0: 0x25ef0024  addiu       $t7, $t7, 0x24
    ctx->pc = 0x2334b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
label_2334b4:
    // 0x2334b4: 0x0  nop
    ctx->pc = 0x2334b4u;
    // NOP
label_2334b8:
    // 0x2334b8: 0x0  nop
    ctx->pc = 0x2334b8u;
    // NOP
label_2334bc:
    // 0x2334bc: 0x0  nop
    ctx->pc = 0x2334bcu;
    // NOP
label_2334c0:
    // 0x2334c0: 0x0  nop
    ctx->pc = 0x2334c0u;
    // NOP
label_2334c4:
    // 0x2334c4: 0x0  nop
    ctx->pc = 0x2334c4u;
    // NOP
label_2334c8:
    // 0x2334c8: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
label_2334cc:
    if (ctx->pc == 0x2334CCu) {
        ctx->pc = 0x2334CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334C8u;
        // 0x2334cc: 0x25ef0024  addiu       $t7, $t7, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2334D0u;
        goto label_2334d0;
    }
    ctx->pc = 0x2334C8u;
    {
        const bool branch_taken_0x2334c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x2334CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334C8u;
        // 0x2334cc: 0x25ef0024  addiu       $t7, $t7, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2334c8) {
            ctx->pc = 0x2334B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2334b4;
        }
    }
    ctx->pc = 0x2334D0u;
label_2334d0:
    // 0x2334d0: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x2334d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2334d4:
    // 0x2334d4: 0x5612ffc3  bnel        $s0, $s2, . + 4 + (-0x3D << 2)
label_2334d8:
    if (ctx->pc == 0x2334D8u) {
        ctx->pc = 0x2334D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334D4u;
        // 0x2334d8: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2334DCu;
        goto label_2334dc;
    }
    ctx->pc = 0x2334D4u;
    {
        const bool branch_taken_0x2334d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x2334d4) {
            ctx->pc = 0x2334D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2334D4u;
            // 0x2334d8: 0x8e6f0004  lw          $t7, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2333E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2333e4;
        }
    }
    ctx->pc = 0x2334DCu;
label_2334dc:
    // 0x2334dc: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x2334dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2334e0:
    // 0x2334e0: 0xc05c174  jal         func_1705D0
label_2334e4:
    if (ctx->pc == 0x2334E4u) {
        ctx->pc = 0x2334E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334E0u;
        // 0x2334e4: 0x26840034  addiu       $a0, $s4, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2334E8u;
        goto label_2334e8;
    }
    ctx->pc = 0x2334E0u;
    SET_GPR_U32(ctx, 31, 0x2334E8u);
    ctx->pc = 0x2334E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2334E0u;
    // 0x2334e4: 0x26840034  addiu       $a0, $s4, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1705D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1705D0u, 0x2334E0u, 0x2334E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2334E8u;
label_2334e8:
    // 0x2334e8: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x2334e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2334ec:
    // 0x2334ec: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x2334ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_2334f0:
    // 0x2334f0: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x2334f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2334f4:
    // 0x2334f4: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x2334f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_2334f8:
    // 0x2334f8: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x2334f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_2334fc:
    // 0x2334fc: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x2334fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_233500:
    // 0x233500: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x233500u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_233504:
    // 0x233504: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x233504u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_233508:
    // 0x233508: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x233508u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_23350c:
    // 0x23350c: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x23350cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_233510:
    // 0x233510: 0x3e00008  jr          $ra
label_233514:
    if (ctx->pc == 0x233514u) {
        ctx->pc = 0x233514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233510u;
        // 0x233514: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233518u;
        goto label_233518;
    }
    ctx->pc = 0x233510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233510u;
        // 0x233514: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233518u;
label_233518:
    // 0x233518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x233518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23351c:
    // 0x23351c: 0xc08e258  jal         func_238960
label_233520:
    if (ctx->pc == 0x233520u) {
        ctx->pc = 0x233520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23351Cu;
        // 0x233520: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233524u;
        goto label_233524;
    }
    ctx->pc = 0x23351Cu;
    SET_GPR_U32(ctx, 31, 0x233524u);
    ctx->pc = 0x233520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23351Cu;
    // 0x233520: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238960u, 0x23351Cu, 0x233524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233524u;
label_233524:
    // 0x233524: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_233528:
    if (ctx->pc == 0x233528u) {
        ctx->pc = 0x233528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233524u;
        // 0x233528: 0x8fae0040  lw          $t6, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23352Cu;
        goto label_23352c;
    }
    ctx->pc = 0x233524u;
    {
        const bool branch_taken_0x233524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233524u;
        // 0x233528: 0x8fae0040  lw          $t6, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233524) {
            ctx->pc = 0x2334A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2334a4;
        }
    }
    ctx->pc = 0x23352Cu;
label_23352c:
    // 0x23352c: 0xc08e156  jal         func_238558
label_233530:
    if (ctx->pc == 0x233530u) {
        ctx->pc = 0x233530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23352Cu;
        // 0x233530: 0x8e850014  lw          $a1, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233534u;
        goto label_233534;
    }
    ctx->pc = 0x23352Cu;
    SET_GPR_U32(ctx, 31, 0x233534u);
    ctx->pc = 0x233530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23352Cu;
    // 0x233530: 0x8e850014  lw          $a1, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238558u, 0x23352Cu, 0x233534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233534u;
label_233534:
    // 0x233534: 0x1000ff55  b           . + 4 + (-0xAB << 2)
label_233538:
    if (ctx->pc == 0x233538u) {
        ctx->pc = 0x233538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233534u;
        // 0x233538: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23353Cu;
        goto label_23353c;
    }
    ctx->pc = 0x233534u;
    {
        const bool branch_taken_0x233534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233534u;
        // 0x233538: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233534) {
            ctx->pc = 0x23328Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23328c;
        }
    }
    ctx->pc = 0x23353Cu;
label_23353c:
    // 0x23353c: 0x0  nop
    ctx->pc = 0x23353cu;
    // NOP
    ctx->pc = 0x233540u;
}
