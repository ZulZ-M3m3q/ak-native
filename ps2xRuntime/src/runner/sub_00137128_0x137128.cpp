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

// Function: sub_00137128
// Address: 0x137128 - 0x137538
void sub_00137128_0x137128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137128_0x137128");
#endif

    switch (ctx->pc) {
        case 0x137128u: goto label_137128;
        case 0x13712cu: goto label_13712c;
        case 0x137130u: goto label_137130;
        case 0x137134u: goto label_137134;
        case 0x137138u: goto label_137138;
        case 0x13713cu: goto label_13713c;
        case 0x137140u: goto label_137140;
        case 0x137144u: goto label_137144;
        case 0x137148u: goto label_137148;
        case 0x13714cu: goto label_13714c;
        case 0x137150u: goto label_137150;
        case 0x137154u: goto label_137154;
        case 0x137158u: goto label_137158;
        case 0x13715cu: goto label_13715c;
        case 0x137160u: goto label_137160;
        case 0x137164u: goto label_137164;
        case 0x137168u: goto label_137168;
        case 0x13716cu: goto label_13716c;
        case 0x137170u: goto label_137170;
        case 0x137174u: goto label_137174;
        case 0x137178u: goto label_137178;
        case 0x13717cu: goto label_13717c;
        case 0x137180u: goto label_137180;
        case 0x137184u: goto label_137184;
        case 0x137188u: goto label_137188;
        case 0x13718cu: goto label_13718c;
        case 0x137190u: goto label_137190;
        case 0x137194u: goto label_137194;
        case 0x137198u: goto label_137198;
        case 0x13719cu: goto label_13719c;
        case 0x1371a0u: goto label_1371a0;
        case 0x1371a4u: goto label_1371a4;
        case 0x1371a8u: goto label_1371a8;
        case 0x1371acu: goto label_1371ac;
        case 0x1371b0u: goto label_1371b0;
        case 0x1371b4u: goto label_1371b4;
        case 0x1371b8u: goto label_1371b8;
        case 0x1371bcu: goto label_1371bc;
        case 0x1371c0u: goto label_1371c0;
        case 0x1371c4u: goto label_1371c4;
        case 0x1371c8u: goto label_1371c8;
        case 0x1371ccu: goto label_1371cc;
        case 0x1371d0u: goto label_1371d0;
        case 0x1371d4u: goto label_1371d4;
        case 0x1371d8u: goto label_1371d8;
        case 0x1371dcu: goto label_1371dc;
        case 0x1371e0u: goto label_1371e0;
        case 0x1371e4u: goto label_1371e4;
        case 0x1371e8u: goto label_1371e8;
        case 0x1371ecu: goto label_1371ec;
        case 0x1371f0u: goto label_1371f0;
        case 0x1371f4u: goto label_1371f4;
        case 0x1371f8u: goto label_1371f8;
        case 0x1371fcu: goto label_1371fc;
        case 0x137200u: goto label_137200;
        case 0x137204u: goto label_137204;
        case 0x137208u: goto label_137208;
        case 0x13720cu: goto label_13720c;
        case 0x137210u: goto label_137210;
        case 0x137214u: goto label_137214;
        case 0x137218u: goto label_137218;
        case 0x13721cu: goto label_13721c;
        case 0x137220u: goto label_137220;
        case 0x137224u: goto label_137224;
        case 0x137228u: goto label_137228;
        case 0x13722cu: goto label_13722c;
        case 0x137230u: goto label_137230;
        case 0x137234u: goto label_137234;
        case 0x137238u: goto label_137238;
        case 0x13723cu: goto label_13723c;
        case 0x137240u: goto label_137240;
        case 0x137244u: goto label_137244;
        case 0x137248u: goto label_137248;
        case 0x13724cu: goto label_13724c;
        case 0x137250u: goto label_137250;
        case 0x137254u: goto label_137254;
        case 0x137258u: goto label_137258;
        case 0x13725cu: goto label_13725c;
        case 0x137260u: goto label_137260;
        case 0x137264u: goto label_137264;
        case 0x137268u: goto label_137268;
        case 0x13726cu: goto label_13726c;
        case 0x137270u: goto label_137270;
        case 0x137274u: goto label_137274;
        case 0x137278u: goto label_137278;
        case 0x13727cu: goto label_13727c;
        case 0x137280u: goto label_137280;
        case 0x137284u: goto label_137284;
        case 0x137288u: goto label_137288;
        case 0x13728cu: goto label_13728c;
        case 0x137290u: goto label_137290;
        case 0x137294u: goto label_137294;
        case 0x137298u: goto label_137298;
        case 0x13729cu: goto label_13729c;
        case 0x1372a0u: goto label_1372a0;
        case 0x1372a4u: goto label_1372a4;
        case 0x1372a8u: goto label_1372a8;
        case 0x1372acu: goto label_1372ac;
        case 0x1372b0u: goto label_1372b0;
        case 0x1372b4u: goto label_1372b4;
        case 0x1372b8u: goto label_1372b8;
        case 0x1372bcu: goto label_1372bc;
        case 0x1372c0u: goto label_1372c0;
        case 0x1372c4u: goto label_1372c4;
        case 0x1372c8u: goto label_1372c8;
        case 0x1372ccu: goto label_1372cc;
        case 0x1372d0u: goto label_1372d0;
        case 0x1372d4u: goto label_1372d4;
        case 0x1372d8u: goto label_1372d8;
        case 0x1372dcu: goto label_1372dc;
        case 0x1372e0u: goto label_1372e0;
        case 0x1372e4u: goto label_1372e4;
        case 0x1372e8u: goto label_1372e8;
        case 0x1372ecu: goto label_1372ec;
        case 0x1372f0u: goto label_1372f0;
        case 0x1372f4u: goto label_1372f4;
        case 0x1372f8u: goto label_1372f8;
        case 0x1372fcu: goto label_1372fc;
        case 0x137300u: goto label_137300;
        case 0x137304u: goto label_137304;
        case 0x137308u: goto label_137308;
        case 0x13730cu: goto label_13730c;
        case 0x137310u: goto label_137310;
        case 0x137314u: goto label_137314;
        case 0x137318u: goto label_137318;
        case 0x13731cu: goto label_13731c;
        case 0x137320u: goto label_137320;
        case 0x137324u: goto label_137324;
        case 0x137328u: goto label_137328;
        case 0x13732cu: goto label_13732c;
        case 0x137330u: goto label_137330;
        case 0x137334u: goto label_137334;
        case 0x137338u: goto label_137338;
        case 0x13733cu: goto label_13733c;
        case 0x137340u: goto label_137340;
        case 0x137344u: goto label_137344;
        case 0x137348u: goto label_137348;
        case 0x13734cu: goto label_13734c;
        case 0x137350u: goto label_137350;
        case 0x137354u: goto label_137354;
        case 0x137358u: goto label_137358;
        case 0x13735cu: goto label_13735c;
        case 0x137360u: goto label_137360;
        case 0x137364u: goto label_137364;
        case 0x137368u: goto label_137368;
        case 0x13736cu: goto label_13736c;
        case 0x137370u: goto label_137370;
        case 0x137374u: goto label_137374;
        case 0x137378u: goto label_137378;
        case 0x13737cu: goto label_13737c;
        case 0x137380u: goto label_137380;
        case 0x137384u: goto label_137384;
        case 0x137388u: goto label_137388;
        case 0x13738cu: goto label_13738c;
        case 0x137390u: goto label_137390;
        case 0x137394u: goto label_137394;
        case 0x137398u: goto label_137398;
        case 0x13739cu: goto label_13739c;
        case 0x1373a0u: goto label_1373a0;
        case 0x1373a4u: goto label_1373a4;
        case 0x1373a8u: goto label_1373a8;
        case 0x1373acu: goto label_1373ac;
        case 0x1373b0u: goto label_1373b0;
        case 0x1373b4u: goto label_1373b4;
        case 0x1373b8u: goto label_1373b8;
        case 0x1373bcu: goto label_1373bc;
        case 0x1373c0u: goto label_1373c0;
        case 0x1373c4u: goto label_1373c4;
        case 0x1373c8u: goto label_1373c8;
        case 0x1373ccu: goto label_1373cc;
        case 0x1373d0u: goto label_1373d0;
        case 0x1373d4u: goto label_1373d4;
        case 0x1373d8u: goto label_1373d8;
        case 0x1373dcu: goto label_1373dc;
        case 0x1373e0u: goto label_1373e0;
        case 0x1373e4u: goto label_1373e4;
        case 0x1373e8u: goto label_1373e8;
        case 0x1373ecu: goto label_1373ec;
        case 0x1373f0u: goto label_1373f0;
        case 0x1373f4u: goto label_1373f4;
        case 0x1373f8u: goto label_1373f8;
        case 0x1373fcu: goto label_1373fc;
        case 0x137400u: goto label_137400;
        case 0x137404u: goto label_137404;
        case 0x137408u: goto label_137408;
        case 0x13740cu: goto label_13740c;
        case 0x137410u: goto label_137410;
        case 0x137414u: goto label_137414;
        case 0x137418u: goto label_137418;
        case 0x13741cu: goto label_13741c;
        case 0x137420u: goto label_137420;
        case 0x137424u: goto label_137424;
        case 0x137428u: goto label_137428;
        case 0x13742cu: goto label_13742c;
        case 0x137430u: goto label_137430;
        case 0x137434u: goto label_137434;
        case 0x137438u: goto label_137438;
        case 0x13743cu: goto label_13743c;
        case 0x137440u: goto label_137440;
        case 0x137444u: goto label_137444;
        case 0x137448u: goto label_137448;
        case 0x13744cu: goto label_13744c;
        case 0x137450u: goto label_137450;
        case 0x137454u: goto label_137454;
        case 0x137458u: goto label_137458;
        case 0x13745cu: goto label_13745c;
        case 0x137460u: goto label_137460;
        case 0x137464u: goto label_137464;
        case 0x137468u: goto label_137468;
        case 0x13746cu: goto label_13746c;
        case 0x137470u: goto label_137470;
        case 0x137474u: goto label_137474;
        case 0x137478u: goto label_137478;
        case 0x13747cu: goto label_13747c;
        case 0x137480u: goto label_137480;
        case 0x137484u: goto label_137484;
        case 0x137488u: goto label_137488;
        case 0x13748cu: goto label_13748c;
        case 0x137490u: goto label_137490;
        case 0x137494u: goto label_137494;
        case 0x137498u: goto label_137498;
        case 0x13749cu: goto label_13749c;
        case 0x1374a0u: goto label_1374a0;
        case 0x1374a4u: goto label_1374a4;
        case 0x1374a8u: goto label_1374a8;
        case 0x1374acu: goto label_1374ac;
        case 0x1374b0u: goto label_1374b0;
        case 0x1374b4u: goto label_1374b4;
        case 0x1374b8u: goto label_1374b8;
        case 0x1374bcu: goto label_1374bc;
        case 0x1374c0u: goto label_1374c0;
        case 0x1374c4u: goto label_1374c4;
        case 0x1374c8u: goto label_1374c8;
        case 0x1374ccu: goto label_1374cc;
        case 0x1374d0u: goto label_1374d0;
        case 0x1374d4u: goto label_1374d4;
        case 0x1374d8u: goto label_1374d8;
        case 0x1374dcu: goto label_1374dc;
        case 0x1374e0u: goto label_1374e0;
        case 0x1374e4u: goto label_1374e4;
        case 0x1374e8u: goto label_1374e8;
        case 0x1374ecu: goto label_1374ec;
        case 0x1374f0u: goto label_1374f0;
        case 0x1374f4u: goto label_1374f4;
        case 0x1374f8u: goto label_1374f8;
        case 0x1374fcu: goto label_1374fc;
        case 0x137500u: goto label_137500;
        case 0x137504u: goto label_137504;
        case 0x137508u: goto label_137508;
        case 0x13750cu: goto label_13750c;
        case 0x137510u: goto label_137510;
        case 0x137514u: goto label_137514;
        case 0x137518u: goto label_137518;
        case 0x13751cu: goto label_13751c;
        case 0x137520u: goto label_137520;
        case 0x137524u: goto label_137524;
        case 0x137528u: goto label_137528;
        case 0x13752cu: goto label_13752c;
        case 0x137530u: goto label_137530;
        case 0x137534u: goto label_137534;
        default: break;
    }

    ctx->pc = 0x137128u;

label_137128:
    // 0x137128: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x137128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_13712c:
    // 0x13712c: 0x312d0001  andi        $t5, $t1, 0x1
    ctx->pc = 0x13712cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
label_137130:
    // 0x137130: 0xffb00130  sd          $s0, 0x130($sp)
    ctx->pc = 0x137130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 16));
label_137134:
    // 0x137134: 0xffb20140  sd          $s2, 0x140($sp)
    ctx->pc = 0x137134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 18));
label_137138:
    // 0x137138: 0xffb60160  sd          $s6, 0x160($sp)
    ctx->pc = 0x137138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 22));
label_13713c:
    // 0x13713c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13713cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_137140:
    // 0x137140: 0xffb70168  sd          $s7, 0x168($sp)
    ctx->pc = 0x137140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 23));
label_137144:
    // 0x137144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137148:
    // 0x137148: 0xafa60100  sw          $a2, 0x100($sp)
    ctx->pc = 0x137148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 6));
label_13714c:
    // 0x13714c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x13714cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_137150:
    // 0x137150: 0xffb10138  sd          $s1, 0x138($sp)
    ctx->pc = 0x137150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 17));
label_137154:
    // 0x137154: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x137154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_137158:
    // 0x137158: 0xffb30148  sd          $s3, 0x148($sp)
    ctx->pc = 0x137158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 19));
label_13715c:
    // 0x13715c: 0x3a0b82d  daddu       $s7, $sp, $zero
    ctx->pc = 0x13715cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_137160:
    // 0x137160: 0xffb40150  sd          $s4, 0x150($sp)
    ctx->pc = 0x137160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 20));
label_137164:
    // 0x137164: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x137164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_137168:
    // 0x137168: 0xffb50158  sd          $s5, 0x158($sp)
    ctx->pc = 0x137168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 21));
label_13716c:
    // 0x13716c: 0xffbe0170  sd          $fp, 0x170($sp)
    ctx->pc = 0x13716cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 30));
label_137170:
    // 0x137170: 0xffbf0178  sd          $ra, 0x178($sp)
    ctx->pc = 0x137170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 31));
label_137174:
    // 0x137174: 0xafa70104  sw          $a3, 0x104($sp)
    ctx->pc = 0x137174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 7));
label_137178:
    // 0x137178: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x137178u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_13717c:
    // 0x13717c: 0xafa80108  sw          $t0, 0x108($sp)
    ctx->pc = 0x13717cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 8));
label_137180:
    // 0x137180: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x137180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_137184:
    // 0x137184: 0xafac0110  sw          $t4, 0x110($sp)
    ctx->pc = 0x137184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 12));
label_137188:
    // 0x137188: 0x8cfe0000  lw          $fp, 0x0($a3)
    ctx->pc = 0x137188u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_13718c:
    // 0x13718c: 0xafa9010c  sw          $t1, 0x10C($sp)
    ctx->pc = 0x13718cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 9));
label_137190:
    // 0x137190: 0xc07ffb0  jal         func_1FFEC0
label_137194:
    if (ctx->pc == 0x137194u) {
        ctx->pc = 0x137194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137190u;
        // 0x137194: 0xafad0118  sw          $t5, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137198u;
        goto label_137198;
    }
    ctx->pc = 0x137190u;
    SET_GPR_U32(ctx, 31, 0x137198u);
    ctx->pc = 0x137194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137190u;
    // 0x137194: 0xafad0118  sw          $t5, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x137190u, 0x137198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137198u;
label_137198:
    // 0x137198: 0x8fae0108  lw          $t6, 0x108($sp)
    ctx->pc = 0x137198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_13719c:
    // 0x13719c: 0x8fac0118  lw          $t4, 0x118($sp)
    ctx->pc = 0x13719cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_1371a0:
    // 0x1371a0: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1371a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1371a4:
    // 0x1371a4: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1371a8:
    if (ctx->pc == 0x1371A8u) {
        ctx->pc = 0x1371A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371A4u;
        // 0x1371a8: 0xafae0114  sw          $t6, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1371ACu;
        goto label_1371ac;
    }
    ctx->pc = 0x1371A4u;
    {
        const bool branch_taken_0x1371a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1371A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371A4u;
        // 0x1371a8: 0xafae0114  sw          $t6, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1371a4) {
            ctx->pc = 0x1371F0u;
            goto label_1371f0;
        }
    }
    ctx->pc = 0x1371ACu;
label_1371ac:
    // 0x1371ac: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x1371acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1371b0:
    // 0x1371b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1371b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1371b4:
    // 0x1371b4: 0xc04db96  jal         func_136E58
label_1371b8:
    if (ctx->pc == 0x1371B8u) {
        ctx->pc = 0x1371B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371B4u;
        // 0x1371b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1371BCu;
        goto label_1371bc;
    }
    ctx->pc = 0x1371B4u;
    SET_GPR_U32(ctx, 31, 0x1371BCu);
    ctx->pc = 0x1371B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1371B4u;
    // 0x1371b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E58u, 0x1371B4u, 0x1371BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1371BCu;
label_1371bc:
    // 0x1371bc: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1371bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1371c0:
    // 0x1371c0: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1371c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1371c4:
    // 0x1371c4: 0x40f809  jalr        $v0
label_1371c8:
    if (ctx->pc == 0x1371C8u) {
        ctx->pc = 0x1371C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371C4u;
        // 0x1371c8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1371CCu;
        goto label_1371cc;
    }
    ctx->pc = 0x1371C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1371CCu);
        ctx->pc = 0x1371C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371C4u;
        // 0x1371c8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1371C4u, 0x1371CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1371CCu;
label_1371cc:
    // 0x1371cc: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1371ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1371d0:
    // 0x1371d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1371d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1371d4:
    // 0x1371d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1371d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1371d8:
    // 0x1371d8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1371d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1371dc:
    // 0x1371dc: 0x40f809  jalr        $v0
label_1371e0:
    if (ctx->pc == 0x1371E0u) {
        ctx->pc = 0x1371E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371DCu;
        // 0x1371e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1371E4u;
        goto label_1371e4;
    }
    ctx->pc = 0x1371DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1371E4u);
        ctx->pc = 0x1371E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371DCu;
        // 0x1371e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1371DCu, 0x1371E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1371E4u;
label_1371e4:
    // 0x1371e4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1371e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1371e8:
    // 0x1371e8: 0x108042  srl         $s0, $s0, 1
    ctx->pc = 0x1371e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
label_1371ec:
    // 0x1371ec: 0xafb00110  sw          $s0, 0x110($sp)
    ctx->pc = 0x1371ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 16));
label_1371f0:
    // 0x1371f0: 0x924d0000  lbu         $t5, 0x0($s2)
    ctx->pc = 0x1371f0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1371f4:
    // 0x1371f4: 0x51a00011  beql        $t5, $zero, . + 4 + (0x11 << 2)
label_1371f8:
    if (ctx->pc == 0x1371F8u) {
        ctx->pc = 0x1371F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1371F4u;
        // 0x1371f8: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1371FCu;
        goto label_1371fc;
    }
    ctx->pc = 0x1371F4u;
    {
        const bool branch_taken_0x1371f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1371f4) {
            ctx->pc = 0x1371F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1371F4u;
            // 0x1371f8: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13723Cu;
            goto label_13723c;
        }
    }
    ctx->pc = 0x1371FCu;
label_1371fc:
    // 0x1371fc: 0xd7600  sll         $t6, $t5, 24
    ctx->pc = 0x1371fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_137200:
    // 0x137200: 0x240f005c  addiu       $t7, $zero, 0x5C
    ctx->pc = 0x137200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_137204:
    // 0x137204: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x137204u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
label_137208:
    // 0x137208: 0x15cf0081  bne         $t6, $t7, . + 4 + (0x81 << 2)
label_13720c:
    if (ctx->pc == 0x13720Cu) {
        ctx->pc = 0x13720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137208u;
        // 0x13720c: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137210u;
        goto label_137210;
    }
    ctx->pc = 0x137208u;
    {
        const bool branch_taken_0x137208 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x13720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137208u;
        // 0x13720c: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137208) {
            ctx->pc = 0x137410u;
            goto label_137410;
        }
    }
    ctx->pc = 0x137210u;
label_137210:
    // 0x137210: 0x824f0001  lb          $t7, 0x1($s2)
    ctx->pc = 0x137210u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_137214:
    // 0x137214: 0x15ee003b  bne         $t7, $t6, . + 4 + (0x3B << 2)
label_137218:
    if (ctx->pc == 0x137218u) {
        ctx->pc = 0x137218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137214u;
        // 0x137218: 0x8fad010c  lw          $t5, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13721Cu;
        goto label_13721c;
    }
    ctx->pc = 0x137214u;
    {
        const bool branch_taken_0x137214 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x137218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137214u;
        // 0x137218: 0x8fad010c  lw          $t5, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137214) {
            ctx->pc = 0x137304u;
            goto label_137304;
        }
    }
    ctx->pc = 0x13721Cu;
label_13721c:
    // 0x13721c: 0xa2ee0000  sb          $t6, 0x0($s7)
    ctx->pc = 0x13721cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 14));
label_137220:
    // 0x137220: 0x26510002  addiu       $s1, $s2, 0x2
    ctx->pc = 0x137220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
label_137224:
    // 0x137224: 0x0  nop
    ctx->pc = 0x137224u;
    // NOP
label_137228:
    // 0x137228: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x137228u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_13722c:
    // 0x13722c: 0x922d0000  lbu         $t5, 0x0($s1)
    ctx->pc = 0x13722cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_137230:
    // 0x137230: 0x15a0fff2  bnez        $t5, . + 4 + (-0xE << 2)
label_137234:
    if (ctx->pc == 0x137234u) {
        ctx->pc = 0x137234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137230u;
        // 0x137234: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137238u;
        goto label_137238;
    }
    ctx->pc = 0x137230u;
    {
        const bool branch_taken_0x137230 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x137234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137230u;
        // 0x137234: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137230) {
            ctx->pc = 0x1371FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1371fc;
        }
    }
    ctx->pc = 0x137238u;
label_137238:
    // 0x137238: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x137238u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_13723c:
    // 0x13723c: 0x83af0000  lb          $t7, 0x0($sp)
    ctx->pc = 0x13723cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_137240:
    // 0x137240: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
label_137244:
    if (ctx->pc == 0x137244u) {
        ctx->pc = 0x137244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137240u;
        // 0x137244: 0x8fae010c  lw          $t6, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137248u;
        goto label_137248;
    }
    ctx->pc = 0x137240u;
    {
        const bool branch_taken_0x137240 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137240u;
        // 0x137244: 0x8fae010c  lw          $t6, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137240) {
            ctx->pc = 0x137298u;
            goto label_137298;
        }
    }
    ctx->pc = 0x137248u;
label_137248:
    // 0x137248: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x137248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_13724c:
    // 0x13724c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x13724cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137250:
    // 0x137250: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x137250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_137254:
    // 0x137254: 0x40f809  jalr        $v0
label_137258:
    if (ctx->pc == 0x137258u) {
        ctx->pc = 0x137258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137254u;
        // 0x137258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13725Cu;
        goto label_13725c;
    }
    ctx->pc = 0x137254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13725Cu);
        ctx->pc = 0x137258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137254u;
        // 0x137258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137254u, 0x13725Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13725Cu;
label_13725c:
    // 0x13725c: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x13725cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_137260:
    // 0x137260: 0x8faf0104  lw          $t7, 0x104($sp)
    ctx->pc = 0x137260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_137264:
    // 0x137264: 0xdfb00130  ld          $s0, 0x130($sp)
    ctx->pc = 0x137264u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_137268:
    // 0x137268: 0xadfe0000  sw          $fp, 0x0($t7)
    ctx->pc = 0x137268u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 30));
label_13726c:
    // 0x13726c: 0xdfb10138  ld          $s1, 0x138($sp)
    ctx->pc = 0x13726cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_137270:
    // 0x137270: 0xdfb20140  ld          $s2, 0x140($sp)
    ctx->pc = 0x137270u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_137274:
    // 0x137274: 0xdfb30148  ld          $s3, 0x148($sp)
    ctx->pc = 0x137274u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_137278:
    // 0x137278: 0xdfb40150  ld          $s4, 0x150($sp)
    ctx->pc = 0x137278u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_13727c:
    // 0x13727c: 0xdfb50158  ld          $s5, 0x158($sp)
    ctx->pc = 0x13727cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 344)));
label_137280:
    // 0x137280: 0xdfb60160  ld          $s6, 0x160($sp)
    ctx->pc = 0x137280u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_137284:
    // 0x137284: 0xdfb70168  ld          $s7, 0x168($sp)
    ctx->pc = 0x137284u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 360)));
label_137288:
    // 0x137288: 0xdfbe0170  ld          $fp, 0x170($sp)
    ctx->pc = 0x137288u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 368)));
label_13728c:
    // 0x13728c: 0xdfbf0178  ld          $ra, 0x178($sp)
    ctx->pc = 0x13728cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 376)));
label_137290:
    // 0x137290: 0x3e00008  jr          $ra
label_137294:
    if (ctx->pc == 0x137294u) {
        ctx->pc = 0x137294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137290u;
        // 0x137294: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137298u;
        goto label_137298;
    }
    ctx->pc = 0x137290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137290u;
        // 0x137294: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137298u;
label_137298:
    // 0x137298: 0x31d00002  andi        $s0, $t6, 0x2
    ctx->pc = 0x137298u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
label_13729c:
    // 0x13729c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_1372a0:
    if (ctx->pc == 0x1372A0u) {
        ctx->pc = 0x1372A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13729Cu;
        // 0x1372a0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1372A4u;
        goto label_1372a4;
    }
    ctx->pc = 0x13729Cu;
    {
        const bool branch_taken_0x13729c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1372A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13729Cu;
        // 0x1372a0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13729c) {
            ctx->pc = 0x1372BCu;
            goto label_1372bc;
        }
    }
    ctx->pc = 0x1372A4u;
label_1372a4:
    // 0x1372a4: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1372a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1372a8:
    // 0x1372a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1372a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1372ac:
    // 0x1372ac: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1372acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1372b0:
    // 0x1372b0: 0x40f809  jalr        $v0
label_1372b4:
    if (ctx->pc == 0x1372B4u) {
        ctx->pc = 0x1372B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372B0u;
        // 0x1372b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1372B8u;
        goto label_1372b8;
    }
    ctx->pc = 0x1372B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1372B8u);
        ctx->pc = 0x1372B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372B0u;
        // 0x1372b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1372B0u, 0x1372B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1372B8u;
label_1372b8:
    // 0x1372b8: 0x3c23023  subu        $a2, $fp, $v0
    ctx->pc = 0x1372b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1372bc:
    // 0x1372bc: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x1372bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1372c0:
    // 0x1372c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1372c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1372c4:
    // 0x1372c4: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x1372c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_1372c8:
    // 0x1372c8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1372c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1372cc:
    // 0x1372cc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1372ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1372d0:
    // 0x1372d0: 0x1e0f809  jalr        $t7
label_1372d4:
    if (ctx->pc == 0x1372D4u) {
        ctx->pc = 0x1372D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372D0u;
        // 0x1372d4: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1372D8u;
        goto label_1372d8;
    }
    ctx->pc = 0x1372D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1372D8u);
        ctx->pc = 0x1372D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372D0u;
        // 0x1372d4: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1372D0u, 0x1372D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1372D8u;
label_1372d8:
    // 0x1372d8: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x1372d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1372dc:
    // 0x1372dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1372dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1372e0:
    // 0x1372e0: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x1372e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1372e4:
    // 0x1372e4: 0x40f809  jalr        $v0
label_1372e8:
    if (ctx->pc == 0x1372E8u) {
        ctx->pc = 0x1372E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372E4u;
        // 0x1372e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1372ECu;
        goto label_1372ec;
    }
    ctx->pc = 0x1372E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1372ECu);
        ctx->pc = 0x1372E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372E4u;
        // 0x1372e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1372E4u, 0x1372ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1372ECu;
label_1372ec:
    // 0x1372ec: 0x3c27021  addu        $t6, $fp, $v0
    ctx->pc = 0x1372ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1372f0:
    // 0x1372f0: 0x3a0f0000  xori        $t7, $s0, 0x0
    ctx->pc = 0x1372f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)0);
label_1372f4:
    // 0x1372f4: 0x3c21023  subu        $v0, $fp, $v0
    ctx->pc = 0x1372f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1372f8:
    // 0x1372f8: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x1372f8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1372fc:
    // 0x1372fc: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_137300:
    if (ctx->pc == 0x137300u) {
        ctx->pc = 0x137300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372FCu;
        // 0x137300: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137304u;
        goto label_137304;
    }
    ctx->pc = 0x1372FCu;
    {
        const bool branch_taken_0x1372fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372FCu;
        // 0x137300: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1372fc) {
            ctx->pc = 0x137260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137260;
        }
    }
    ctx->pc = 0x137304u;
label_137304:
    // 0x137304: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x137304u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
label_137308:
    // 0x137308: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x137308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
label_13730c:
    // 0x13730c: 0x25f5f080  addiu       $s5, $t7, -0xF80
    ctx->pc = 0x13730cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963328));
label_137310:
    // 0x137310: 0x31ad0002  andi        $t5, $t5, 0x2
    ctx->pc = 0x137310u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2);
label_137314:
    // 0x137314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x137314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137318:
    // 0x137318: 0xafad0120  sw          $t5, 0x120($sp)
    ctx->pc = 0x137318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 13));
label_13731c:
    // 0x13731c: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x13731cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_137320:
    // 0x137320: 0x10a0c0  sll         $s4, $s0, 3
    ctx->pc = 0x137320u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_137324:
    // 0x137324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x137324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_137328:
    // 0x137328: 0x2959821  addu        $s3, $s4, $s5
    ctx->pc = 0x137328u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
label_13732c:
    // 0x13732c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13732cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_137330:
    // 0x137330: 0xc080998  jal         func_202660
label_137334:
    if (ctx->pc == 0x137334u) {
        ctx->pc = 0x137334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137330u;
        // 0x137334: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137338u;
        goto label_137338;
    }
    ctx->pc = 0x137330u;
    SET_GPR_U32(ctx, 31, 0x137338u);
    ctx->pc = 0x137334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137330u;
    // 0x137334: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x137330u, 0x137338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137338u;
label_137338:
    // 0x137338: 0x14510030  bne         $v0, $s1, . + 4 + (0x30 << 2)
label_13733c:
    if (ctx->pc == 0x13733Cu) {
        ctx->pc = 0x13733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137338u;
        // 0x13733c: 0x2e0f0008  sltiu       $t7, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x137340u;
        goto label_137340;
    }
    ctx->pc = 0x137338u;
    {
        const bool branch_taken_0x137338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x13733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137338u;
        // 0x13733c: 0x2e0f0008  sltiu       $t7, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x137338) {
            ctx->pc = 0x1373FCu;
            goto label_1373fc;
        }
    }
    ctx->pc = 0x137340u;
label_137340:
    // 0x137340: 0x8fae0120  lw          $t6, 0x120($sp)
    ctx->pc = 0x137340u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_137344:
    // 0x137344: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
label_137348:
    if (ctx->pc == 0x137348u) {
        ctx->pc = 0x137348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137344u;
        // 0x137348: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13734Cu;
        goto label_13734c;
    }
    ctx->pc = 0x137344u;
    {
        const bool branch_taken_0x137344 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x137348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137344u;
        // 0x137348: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137344) {
            ctx->pc = 0x137364u;
            goto label_137364;
        }
    }
    ctx->pc = 0x13734Cu;
label_13734c:
    // 0x13734c: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x13734cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_137350:
    // 0x137350: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x137350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137354:
    // 0x137354: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x137354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_137358:
    // 0x137358: 0x40f809  jalr        $v0
label_13735c:
    if (ctx->pc == 0x13735Cu) {
        ctx->pc = 0x13735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137358u;
        // 0x13735c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137360u;
        goto label_137360;
    }
    ctx->pc = 0x137358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137360u);
        ctx->pc = 0x13735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137358u;
        // 0x13735c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137358u, 0x137360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137360u;
label_137360:
    // 0x137360: 0x3c23023  subu        $a2, $fp, $v0
    ctx->pc = 0x137360u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_137364:
    // 0x137364: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x137364u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_137368:
    // 0x137368: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x137368u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13736c:
    // 0x13736c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x13736cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_137370:
    // 0x137370: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x137370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137374:
    // 0x137374: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x137374u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_137378:
    // 0x137378: 0x3a0b82d  daddu       $s7, $sp, $zero
    ctx->pc = 0x137378u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_13737c:
    // 0x13737c: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x13737cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_137380:
    // 0x137380: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x137380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_137384:
    // 0x137384: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x137384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_137388:
    // 0x137388: 0x1e0f809  jalr        $t7
label_13738c:
    if (ctx->pc == 0x13738Cu) {
        ctx->pc = 0x13738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137388u;
        // 0x13738c: 0xafac011c  sw          $t4, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137390u;
        goto label_137390;
    }
    ctx->pc = 0x137388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x137390u);
        ctx->pc = 0x13738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137388u;
        // 0x13738c: 0xafac011c  sw          $t4, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137388u, 0x137390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137390u;
label_137390:
    // 0x137390: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x137390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_137394:
    // 0x137394: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x137394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137398:
    // 0x137398: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x137398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_13739c:
    // 0x13739c: 0x40f809  jalr        $v0
label_1373a0:
    if (ctx->pc == 0x1373A0u) {
        ctx->pc = 0x1373A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13739Cu;
        // 0x1373a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1373A4u;
        goto label_1373a4;
    }
    ctx->pc = 0x13739Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1373A4u);
        ctx->pc = 0x1373A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13739Cu;
        // 0x1373a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13739Cu, 0x1373A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1373A4u;
label_1373a4:
    // 0x1373a4: 0x3c0d0036  lui         $t5, 0x36
    ctx->pc = 0x1373a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)54 << 16));
label_1373a8:
    // 0x1373a8: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x1373a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1373ac:
    // 0x1373ac: 0x25adf080  addiu       $t5, $t5, -0xF80
    ctx->pc = 0x1373acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294963328));
label_1373b0:
    // 0x1373b0: 0x8fac0108  lw          $t4, 0x108($sp)
    ctx->pc = 0x1373b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_1373b4:
    // 0x1373b4: 0x28d7821  addu        $t7, $s4, $t5
    ctx->pc = 0x1373b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
label_1373b8:
    // 0x1373b8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1373b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1373bc:
    // 0x1373bc: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x1373bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_1373c0:
    // 0x1373c0: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1373c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1373c4:
    // 0x1373c4: 0xafaf0110  sw          $t7, 0x110($sp)
    ctx->pc = 0x1373c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
label_1373c8:
    // 0x1373c8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1373c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1373cc:
    // 0x1373cc: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x1373ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
label_1373d0:
    // 0x1373d0: 0x1cf600b  movn        $t4, $t6, $t7
    ctx->pc = 0x1373d0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
label_1373d4:
    // 0x1373d4: 0xc0807e6  jal         func_201F98
label_1373d8:
    if (ctx->pc == 0x1373D8u) {
        ctx->pc = 0x1373D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373D4u;
        // 0x1373d8: 0xafac0114  sw          $t4, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1373DCu;
        goto label_1373dc;
    }
    ctx->pc = 0x1373D4u;
    SET_GPR_U32(ctx, 31, 0x1373DCu);
    ctx->pc = 0x1373D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1373D4u;
    // 0x1373d8: 0xafac0114  sw          $t4, 0x114($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1373D4u, 0x1373DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373DCu;
label_1373dc:
    // 0x1373dc: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1373dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1373e0:
    // 0x1373e0: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x1373e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1373e4:
    // 0x1373e4: 0x8fad011c  lw          $t5, 0x11C($sp)
    ctx->pc = 0x1373e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_1373e8:
    // 0x1373e8: 0x55a0ff91  bnel        $t5, $zero, . + 4 + (-0x6F << 2)
label_1373ec:
    if (ctx->pc == 0x1373ECu) {
        ctx->pc = 0x1373ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373E8u;
        // 0x1373ec: 0x922d0000  lbu         $t5, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1373F0u;
        goto label_1373f0;
    }
    ctx->pc = 0x1373E8u;
    {
        const bool branch_taken_0x1373e8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1373e8) {
            ctx->pc = 0x1373ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1373E8u;
            // 0x1373ec: 0x922d0000  lbu         $t5, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x137230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137230;
        }
    }
    ctx->pc = 0x1373F0u;
label_1373f0:
    // 0x1373f0: 0x240f005c  addiu       $t7, $zero, 0x5C
    ctx->pc = 0x1373f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_1373f4:
    // 0x1373f4: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
label_1373f8:
    if (ctx->pc == 0x1373F8u) {
        ctx->pc = 0x1373F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373F4u;
        // 0x1373f8: 0xa2ef0000  sb          $t7, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1373FCu;
        goto label_1373fc;
    }
    ctx->pc = 0x1373F4u;
    {
        const bool branch_taken_0x1373f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1373F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373F4u;
        // 0x1373f8: 0xa2ef0000  sb          $t7, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1373f4) {
            ctx->pc = 0x137228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137228;
        }
    }
    ctx->pc = 0x1373FCu;
label_1373fc:
    // 0x1373fc: 0x15e0ffc9  bnez        $t7, . + 4 + (-0x37 << 2)
label_137400:
    if (ctx->pc == 0x137400u) {
        ctx->pc = 0x137400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373FCu;
        // 0x137400: 0x10a0c0  sll         $s4, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137404u;
        goto label_137404;
    }
    ctx->pc = 0x1373FCu;
    {
        const bool branch_taken_0x1373fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373FCu;
        // 0x137400: 0x10a0c0  sll         $s4, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1373fc) {
            ctx->pc = 0x137324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137324;
        }
    }
    ctx->pc = 0x137404u;
label_137404:
    // 0x137404: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_137408:
    if (ctx->pc == 0x137408u) {
        ctx->pc = 0x137408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137404u;
        // 0x137408: 0x8fad011c  lw          $t5, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13740Cu;
        goto label_13740c;
    }
    ctx->pc = 0x137404u;
    {
        const bool branch_taken_0x137404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137404u;
        // 0x137408: 0x8fad011c  lw          $t5, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137404) {
            ctx->pc = 0x1373E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1373e8;
        }
    }
    ctx->pc = 0x13740Cu;
label_13740c:
    // 0x13740c: 0x0  nop
    ctx->pc = 0x13740cu;
    // NOP
label_137410:
    // 0x137410: 0x55cf0042  bnel        $t6, $t7, . + 4 + (0x42 << 2)
label_137414:
    if (ctx->pc == 0x137414u) {
        ctx->pc = 0x137414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137410u;
        // 0x137414: 0xa2ed0000  sb          $t5, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137418u;
        goto label_137418;
    }
    ctx->pc = 0x137410u;
    {
        const bool branch_taken_0x137410 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x137410) {
            ctx->pc = 0x137414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137410u;
            // 0x137414: 0xa2ed0000  sb          $t5, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13751Cu;
            goto label_13751c;
        }
    }
    ctx->pc = 0x137418u;
label_137418:
    // 0x137418: 0xa2e00000  sb          $zero, 0x0($s7)
    ctx->pc = 0x137418u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
label_13741c:
    // 0x13741c: 0x83af0000  lb          $t7, 0x0($sp)
    ctx->pc = 0x13741cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_137420:
    // 0x137420: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_137424:
    if (ctx->pc == 0x137424u) {
        ctx->pc = 0x137424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137420u;
        // 0x137424: 0x8fae010c  lw          $t6, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137428u;
        goto label_137428;
    }
    ctx->pc = 0x137420u;
    {
        const bool branch_taken_0x137420 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137420u;
        // 0x137424: 0x8fae010c  lw          $t6, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137420) {
            ctx->pc = 0x13744Cu;
            goto label_13744c;
        }
    }
    ctx->pc = 0x137428u;
label_137428:
    // 0x137428: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x137428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_13742c:
    // 0x13742c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x13742cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137430:
    // 0x137430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137434:
    // 0x137434: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x137434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_137438:
    // 0x137438: 0x40f809  jalr        $v0
label_13743c:
    if (ctx->pc == 0x13743Cu) {
        ctx->pc = 0x13743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137438u;
        // 0x13743c: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137440u;
        goto label_137440;
    }
    ctx->pc = 0x137438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137440u);
        ctx->pc = 0x13743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137438u;
        // 0x13743c: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137438u, 0x137440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137440u;
label_137440:
    // 0x137440: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x137440u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_137444:
    // 0x137444: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_137448:
    if (ctx->pc == 0x137448u) {
        ctx->pc = 0x137448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137444u;
        // 0x137448: 0x3a0b82d  daddu       $s7, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13744Cu;
        goto label_13744c;
    }
    ctx->pc = 0x137444u;
    {
        const bool branch_taken_0x137444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137444u;
        // 0x137448: 0x3a0b82d  daddu       $s7, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137444) {
            ctx->pc = 0x13722Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13722c;
        }
    }
    ctx->pc = 0x13744Cu;
label_13744c:
    // 0x13744c: 0x31d00002  andi        $s0, $t6, 0x2
    ctx->pc = 0x13744cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
label_137450:
    // 0x137450: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_137454:
    if (ctx->pc == 0x137454u) {
        ctx->pc = 0x137454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137450u;
        // 0x137454: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137458u;
        goto label_137458;
    }
    ctx->pc = 0x137450u;
    {
        const bool branch_taken_0x137450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x137454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137450u;
        // 0x137454: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137450) {
            ctx->pc = 0x137470u;
            goto label_137470;
        }
    }
    ctx->pc = 0x137458u;
label_137458:
    // 0x137458: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x137458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_13745c:
    // 0x13745c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x13745cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137460:
    // 0x137460: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x137460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_137464:
    // 0x137464: 0x40f809  jalr        $v0
label_137468:
    if (ctx->pc == 0x137468u) {
        ctx->pc = 0x137468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137464u;
        // 0x137468: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13746Cu;
        goto label_13746c;
    }
    ctx->pc = 0x137464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13746Cu);
        ctx->pc = 0x137468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137464u;
        // 0x137468: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137464u, 0x13746Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13746Cu;
label_13746c:
    // 0x13746c: 0x3c23023  subu        $a2, $fp, $v0
    ctx->pc = 0x13746cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_137470:
    // 0x137470: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x137470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_137474:
    // 0x137474: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x137474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137478:
    // 0x137478: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x137478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_13747c:
    // 0x13747c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x13747cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_137480:
    // 0x137480: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x137480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_137484:
    // 0x137484: 0x1e0f809  jalr        $t7
label_137488:
    if (ctx->pc == 0x137488u) {
        ctx->pc = 0x137488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137484u;
        // 0x137488: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13748Cu;
        goto label_13748c;
    }
    ctx->pc = 0x137484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13748Cu);
        ctx->pc = 0x137488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137484u;
        // 0x137488: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137484u, 0x13748Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13748Cu;
label_13748c:
    // 0x13748c: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x13748cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_137490:
    // 0x137490: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x137490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_137494:
    // 0x137494: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x137494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_137498:
    // 0x137498: 0x40f809  jalr        $v0
label_13749c:
    if (ctx->pc == 0x13749Cu) {
        ctx->pc = 0x13749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137498u;
        // 0x13749c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1374A0u;
        goto label_1374a0;
    }
    ctx->pc = 0x137498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1374A0u);
        ctx->pc = 0x13749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137498u;
        // 0x13749c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137498u, 0x1374A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1374A0u;
label_1374a0:
    // 0x1374a0: 0x3c26821  addu        $t5, $fp, $v0
    ctx->pc = 0x1374a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1374a4:
    // 0x1374a4: 0x8fac0118  lw          $t4, 0x118($sp)
    ctx->pc = 0x1374a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_1374a8:
    // 0x1374a8: 0x3c21023  subu        $v0, $fp, $v0
    ctx->pc = 0x1374a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_1374ac:
    // 0x1374ac: 0x3a0e0000  xori        $t6, $s0, 0x0
    ctx->pc = 0x1374acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)0);
label_1374b0:
    // 0x1374b0: 0x1ae100a  movz        $v0, $t5, $t6
    ctx->pc = 0x1374b0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
label_1374b4:
    // 0x1374b4: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1374b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1374b8:
    // 0x1374b8: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_1374bc:
    if (ctx->pc == 0x1374BCu) {
        ctx->pc = 0x1374BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374B8u;
        // 0x1374bc: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1374C0u;
        goto label_1374c0;
    }
    ctx->pc = 0x1374B8u;
    {
        const bool branch_taken_0x1374b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1374BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374B8u;
        // 0x1374bc: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1374b8) {
            ctx->pc = 0x137508u;
            goto label_137508;
        }
    }
    ctx->pc = 0x1374C0u;
label_1374c0:
    // 0x1374c0: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x1374c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1374c4:
    // 0x1374c4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1374c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1374c8:
    // 0x1374c8: 0xc04db96  jal         func_136E58
label_1374cc:
    if (ctx->pc == 0x1374CCu) {
        ctx->pc = 0x1374CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374C8u;
        // 0x1374cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1374D0u;
        goto label_1374d0;
    }
    ctx->pc = 0x1374C8u;
    SET_GPR_U32(ctx, 31, 0x1374D0u);
    ctx->pc = 0x1374CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1374C8u;
    // 0x1374cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E58u, 0x1374C8u, 0x1374D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374D0u;
label_1374d0:
    // 0x1374d0: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1374d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1374d4:
    // 0x1374d4: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1374d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1374d8:
    // 0x1374d8: 0x40f809  jalr        $v0
label_1374dc:
    if (ctx->pc == 0x1374DCu) {
        ctx->pc = 0x1374DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374D8u;
        // 0x1374dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1374E0u;
        goto label_1374e0;
    }
    ctx->pc = 0x1374D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1374E0u);
        ctx->pc = 0x1374DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374D8u;
        // 0x1374dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1374D8u, 0x1374E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1374E0u;
label_1374e0:
    // 0x1374e0: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1374e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1374e4:
    // 0x1374e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1374e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1374e8:
    // 0x1374e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1374e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1374ec:
    // 0x1374ec: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1374ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1374f0:
    // 0x1374f0: 0x40f809  jalr        $v0
label_1374f4:
    if (ctx->pc == 0x1374F4u) {
        ctx->pc = 0x1374F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374F0u;
        // 0x1374f4: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1374F8u;
        goto label_1374f8;
    }
    ctx->pc = 0x1374F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1374F8u);
        ctx->pc = 0x1374F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1374F0u;
        // 0x1374f4: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1374F0u, 0x1374F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1374F8u;
label_1374f8:
    // 0x1374f8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1374f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1374fc:
    // 0x1374fc: 0x108042  srl         $s0, $s0, 1
    ctx->pc = 0x1374fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
label_137500:
    // 0x137500: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_137504:
    if (ctx->pc == 0x137504u) {
        ctx->pc = 0x137504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137500u;
        // 0x137504: 0xafb00110  sw          $s0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137508u;
        goto label_137508;
    }
    ctx->pc = 0x137500u;
    {
        const bool branch_taken_0x137500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137500u;
        // 0x137504: 0xafb00110  sw          $s0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137500) {
            ctx->pc = 0x137444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137444;
        }
    }
    ctx->pc = 0x137508u;
label_137508:
    // 0x137508: 0x8fad0100  lw          $t5, 0x100($sp)
    ctx->pc = 0x137508u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_13750c:
    // 0x13750c: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x13750cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_137510:
    // 0x137510: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x137510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_137514:
    // 0x137514: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_137518:
    if (ctx->pc == 0x137518u) {
        ctx->pc = 0x137518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137514u;
        // 0x137518: 0xafad0110  sw          $t5, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13751Cu;
        goto label_13751c;
    }
    ctx->pc = 0x137514u;
    {
        const bool branch_taken_0x137514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137514u;
        // 0x137518: 0xafad0110  sw          $t5, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137514) {
            ctx->pc = 0x137444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137444;
        }
    }
    ctx->pc = 0x13751Cu;
label_13751c:
    // 0x13751c: 0x1000ff42  b           . + 4 + (-0xBE << 2)
label_137520:
    if (ctx->pc == 0x137520u) {
        ctx->pc = 0x137520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13751Cu;
        // 0x137520: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137524u;
        goto label_137524;
    }
    ctx->pc = 0x13751Cu;
    {
        const bool branch_taken_0x13751c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13751Cu;
        // 0x137520: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13751c) {
            ctx->pc = 0x137228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137228;
        }
    }
    ctx->pc = 0x137524u;
label_137524:
    // 0x137524: 0x0  nop
    ctx->pc = 0x137524u;
    // NOP
label_137528:
    // 0x137528: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x137528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_13752c:
    // 0x13752c: 0x3e00008  jr          $ra
label_137530:
    if (ctx->pc == 0x137530u) {
        ctx->pc = 0x137530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13752Cu;
        // 0x137530: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137534u;
        goto label_137534;
    }
    ctx->pc = 0x13752Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13752Cu;
        // 0x137530: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13752Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137534u;
label_137534:
    // 0x137534: 0x0  nop
    ctx->pc = 0x137534u;
    // NOP
    ctx->pc = 0x137538u;
}
