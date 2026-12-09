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

// Function: sub_001C31F0
// Address: 0x1c31f0 - 0x1c3598
void sub_001C31F0_0x1c31f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C31F0_0x1c31f0");
#endif

    switch (ctx->pc) {
        case 0x1c31f0u: goto label_1c31f0;
        case 0x1c31f4u: goto label_1c31f4;
        case 0x1c31f8u: goto label_1c31f8;
        case 0x1c31fcu: goto label_1c31fc;
        case 0x1c3200u: goto label_1c3200;
        case 0x1c3204u: goto label_1c3204;
        case 0x1c3208u: goto label_1c3208;
        case 0x1c320cu: goto label_1c320c;
        case 0x1c3210u: goto label_1c3210;
        case 0x1c3214u: goto label_1c3214;
        case 0x1c3218u: goto label_1c3218;
        case 0x1c321cu: goto label_1c321c;
        case 0x1c3220u: goto label_1c3220;
        case 0x1c3224u: goto label_1c3224;
        case 0x1c3228u: goto label_1c3228;
        case 0x1c322cu: goto label_1c322c;
        case 0x1c3230u: goto label_1c3230;
        case 0x1c3234u: goto label_1c3234;
        case 0x1c3238u: goto label_1c3238;
        case 0x1c323cu: goto label_1c323c;
        case 0x1c3240u: goto label_1c3240;
        case 0x1c3244u: goto label_1c3244;
        case 0x1c3248u: goto label_1c3248;
        case 0x1c324cu: goto label_1c324c;
        case 0x1c3250u: goto label_1c3250;
        case 0x1c3254u: goto label_1c3254;
        case 0x1c3258u: goto label_1c3258;
        case 0x1c325cu: goto label_1c325c;
        case 0x1c3260u: goto label_1c3260;
        case 0x1c3264u: goto label_1c3264;
        case 0x1c3268u: goto label_1c3268;
        case 0x1c326cu: goto label_1c326c;
        case 0x1c3270u: goto label_1c3270;
        case 0x1c3274u: goto label_1c3274;
        case 0x1c3278u: goto label_1c3278;
        case 0x1c327cu: goto label_1c327c;
        case 0x1c3280u: goto label_1c3280;
        case 0x1c3284u: goto label_1c3284;
        case 0x1c3288u: goto label_1c3288;
        case 0x1c328cu: goto label_1c328c;
        case 0x1c3290u: goto label_1c3290;
        case 0x1c3294u: goto label_1c3294;
        case 0x1c3298u: goto label_1c3298;
        case 0x1c329cu: goto label_1c329c;
        case 0x1c32a0u: goto label_1c32a0;
        case 0x1c32a4u: goto label_1c32a4;
        case 0x1c32a8u: goto label_1c32a8;
        case 0x1c32acu: goto label_1c32ac;
        case 0x1c32b0u: goto label_1c32b0;
        case 0x1c32b4u: goto label_1c32b4;
        case 0x1c32b8u: goto label_1c32b8;
        case 0x1c32bcu: goto label_1c32bc;
        case 0x1c32c0u: goto label_1c32c0;
        case 0x1c32c4u: goto label_1c32c4;
        case 0x1c32c8u: goto label_1c32c8;
        case 0x1c32ccu: goto label_1c32cc;
        case 0x1c32d0u: goto label_1c32d0;
        case 0x1c32d4u: goto label_1c32d4;
        case 0x1c32d8u: goto label_1c32d8;
        case 0x1c32dcu: goto label_1c32dc;
        case 0x1c32e0u: goto label_1c32e0;
        case 0x1c32e4u: goto label_1c32e4;
        case 0x1c32e8u: goto label_1c32e8;
        case 0x1c32ecu: goto label_1c32ec;
        case 0x1c32f0u: goto label_1c32f0;
        case 0x1c32f4u: goto label_1c32f4;
        case 0x1c32f8u: goto label_1c32f8;
        case 0x1c32fcu: goto label_1c32fc;
        case 0x1c3300u: goto label_1c3300;
        case 0x1c3304u: goto label_1c3304;
        case 0x1c3308u: goto label_1c3308;
        case 0x1c330cu: goto label_1c330c;
        case 0x1c3310u: goto label_1c3310;
        case 0x1c3314u: goto label_1c3314;
        case 0x1c3318u: goto label_1c3318;
        case 0x1c331cu: goto label_1c331c;
        case 0x1c3320u: goto label_1c3320;
        case 0x1c3324u: goto label_1c3324;
        case 0x1c3328u: goto label_1c3328;
        case 0x1c332cu: goto label_1c332c;
        case 0x1c3330u: goto label_1c3330;
        case 0x1c3334u: goto label_1c3334;
        case 0x1c3338u: goto label_1c3338;
        case 0x1c333cu: goto label_1c333c;
        case 0x1c3340u: goto label_1c3340;
        case 0x1c3344u: goto label_1c3344;
        case 0x1c3348u: goto label_1c3348;
        case 0x1c334cu: goto label_1c334c;
        case 0x1c3350u: goto label_1c3350;
        case 0x1c3354u: goto label_1c3354;
        case 0x1c3358u: goto label_1c3358;
        case 0x1c335cu: goto label_1c335c;
        case 0x1c3360u: goto label_1c3360;
        case 0x1c3364u: goto label_1c3364;
        case 0x1c3368u: goto label_1c3368;
        case 0x1c336cu: goto label_1c336c;
        case 0x1c3370u: goto label_1c3370;
        case 0x1c3374u: goto label_1c3374;
        case 0x1c3378u: goto label_1c3378;
        case 0x1c337cu: goto label_1c337c;
        case 0x1c3380u: goto label_1c3380;
        case 0x1c3384u: goto label_1c3384;
        case 0x1c3388u: goto label_1c3388;
        case 0x1c338cu: goto label_1c338c;
        case 0x1c3390u: goto label_1c3390;
        case 0x1c3394u: goto label_1c3394;
        case 0x1c3398u: goto label_1c3398;
        case 0x1c339cu: goto label_1c339c;
        case 0x1c33a0u: goto label_1c33a0;
        case 0x1c33a4u: goto label_1c33a4;
        case 0x1c33a8u: goto label_1c33a8;
        case 0x1c33acu: goto label_1c33ac;
        case 0x1c33b0u: goto label_1c33b0;
        case 0x1c33b4u: goto label_1c33b4;
        case 0x1c33b8u: goto label_1c33b8;
        case 0x1c33bcu: goto label_1c33bc;
        case 0x1c33c0u: goto label_1c33c0;
        case 0x1c33c4u: goto label_1c33c4;
        case 0x1c33c8u: goto label_1c33c8;
        case 0x1c33ccu: goto label_1c33cc;
        case 0x1c33d0u: goto label_1c33d0;
        case 0x1c33d4u: goto label_1c33d4;
        case 0x1c33d8u: goto label_1c33d8;
        case 0x1c33dcu: goto label_1c33dc;
        case 0x1c33e0u: goto label_1c33e0;
        case 0x1c33e4u: goto label_1c33e4;
        case 0x1c33e8u: goto label_1c33e8;
        case 0x1c33ecu: goto label_1c33ec;
        case 0x1c33f0u: goto label_1c33f0;
        case 0x1c33f4u: goto label_1c33f4;
        case 0x1c33f8u: goto label_1c33f8;
        case 0x1c33fcu: goto label_1c33fc;
        case 0x1c3400u: goto label_1c3400;
        case 0x1c3404u: goto label_1c3404;
        case 0x1c3408u: goto label_1c3408;
        case 0x1c340cu: goto label_1c340c;
        case 0x1c3410u: goto label_1c3410;
        case 0x1c3414u: goto label_1c3414;
        case 0x1c3418u: goto label_1c3418;
        case 0x1c341cu: goto label_1c341c;
        case 0x1c3420u: goto label_1c3420;
        case 0x1c3424u: goto label_1c3424;
        case 0x1c3428u: goto label_1c3428;
        case 0x1c342cu: goto label_1c342c;
        case 0x1c3430u: goto label_1c3430;
        case 0x1c3434u: goto label_1c3434;
        case 0x1c3438u: goto label_1c3438;
        case 0x1c343cu: goto label_1c343c;
        case 0x1c3440u: goto label_1c3440;
        case 0x1c3444u: goto label_1c3444;
        case 0x1c3448u: goto label_1c3448;
        case 0x1c344cu: goto label_1c344c;
        case 0x1c3450u: goto label_1c3450;
        case 0x1c3454u: goto label_1c3454;
        case 0x1c3458u: goto label_1c3458;
        case 0x1c345cu: goto label_1c345c;
        case 0x1c3460u: goto label_1c3460;
        case 0x1c3464u: goto label_1c3464;
        case 0x1c3468u: goto label_1c3468;
        case 0x1c346cu: goto label_1c346c;
        case 0x1c3470u: goto label_1c3470;
        case 0x1c3474u: goto label_1c3474;
        case 0x1c3478u: goto label_1c3478;
        case 0x1c347cu: goto label_1c347c;
        case 0x1c3480u: goto label_1c3480;
        case 0x1c3484u: goto label_1c3484;
        case 0x1c3488u: goto label_1c3488;
        case 0x1c348cu: goto label_1c348c;
        case 0x1c3490u: goto label_1c3490;
        case 0x1c3494u: goto label_1c3494;
        case 0x1c3498u: goto label_1c3498;
        case 0x1c349cu: goto label_1c349c;
        case 0x1c34a0u: goto label_1c34a0;
        case 0x1c34a4u: goto label_1c34a4;
        case 0x1c34a8u: goto label_1c34a8;
        case 0x1c34acu: goto label_1c34ac;
        case 0x1c34b0u: goto label_1c34b0;
        case 0x1c34b4u: goto label_1c34b4;
        case 0x1c34b8u: goto label_1c34b8;
        case 0x1c34bcu: goto label_1c34bc;
        case 0x1c34c0u: goto label_1c34c0;
        case 0x1c34c4u: goto label_1c34c4;
        case 0x1c34c8u: goto label_1c34c8;
        case 0x1c34ccu: goto label_1c34cc;
        case 0x1c34d0u: goto label_1c34d0;
        case 0x1c34d4u: goto label_1c34d4;
        case 0x1c34d8u: goto label_1c34d8;
        case 0x1c34dcu: goto label_1c34dc;
        case 0x1c34e0u: goto label_1c34e0;
        case 0x1c34e4u: goto label_1c34e4;
        case 0x1c34e8u: goto label_1c34e8;
        case 0x1c34ecu: goto label_1c34ec;
        case 0x1c34f0u: goto label_1c34f0;
        case 0x1c34f4u: goto label_1c34f4;
        case 0x1c34f8u: goto label_1c34f8;
        case 0x1c34fcu: goto label_1c34fc;
        case 0x1c3500u: goto label_1c3500;
        case 0x1c3504u: goto label_1c3504;
        case 0x1c3508u: goto label_1c3508;
        case 0x1c350cu: goto label_1c350c;
        case 0x1c3510u: goto label_1c3510;
        case 0x1c3514u: goto label_1c3514;
        case 0x1c3518u: goto label_1c3518;
        case 0x1c351cu: goto label_1c351c;
        case 0x1c3520u: goto label_1c3520;
        case 0x1c3524u: goto label_1c3524;
        case 0x1c3528u: goto label_1c3528;
        case 0x1c352cu: goto label_1c352c;
        case 0x1c3530u: goto label_1c3530;
        case 0x1c3534u: goto label_1c3534;
        case 0x1c3538u: goto label_1c3538;
        case 0x1c353cu: goto label_1c353c;
        case 0x1c3540u: goto label_1c3540;
        case 0x1c3544u: goto label_1c3544;
        case 0x1c3548u: goto label_1c3548;
        case 0x1c354cu: goto label_1c354c;
        case 0x1c3550u: goto label_1c3550;
        case 0x1c3554u: goto label_1c3554;
        case 0x1c3558u: goto label_1c3558;
        case 0x1c355cu: goto label_1c355c;
        case 0x1c3560u: goto label_1c3560;
        case 0x1c3564u: goto label_1c3564;
        case 0x1c3568u: goto label_1c3568;
        case 0x1c356cu: goto label_1c356c;
        case 0x1c3570u: goto label_1c3570;
        case 0x1c3574u: goto label_1c3574;
        case 0x1c3578u: goto label_1c3578;
        case 0x1c357cu: goto label_1c357c;
        case 0x1c3580u: goto label_1c3580;
        case 0x1c3584u: goto label_1c3584;
        case 0x1c3588u: goto label_1c3588;
        case 0x1c358cu: goto label_1c358c;
        case 0x1c3590u: goto label_1c3590;
        case 0x1c3594u: goto label_1c3594;
        default: break;
    }

    ctx->pc = 0x1c31f0u;

label_1c31f0:
    // 0x1c31f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c31f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c31f4:
    // 0x1c31f4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c31f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1c31f8:
    // 0x1c31f8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1c31f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_1c31fc:
    // 0x1c31fc: 0x25ce4580  addiu       $t6, $t6, 0x4580
    ctx->pc = 0x1c31fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
label_1c3200:
    // 0x1c3200: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c3200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1c3204:
    // 0x1c3204: 0x25ce00d8  addiu       $t6, $t6, 0xD8
    ctx->pc = 0x1c3204u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 216));
label_1c3208:
    // 0x1c3208: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c3208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_1c320c:
    // 0x1c320c: 0x310a0004  andi        $t2, $t0, 0x4
    ctx->pc = 0x1c320cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)4);
label_1c3210:
    // 0x1c3210: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c3210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_1c3214:
    // 0x1c3214: 0x3c0c6c02  lui         $t4, 0x6C02
    ctx->pc = 0x1c3214u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27650 << 16));
label_1c3218:
    // 0x1c3218: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c3218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1c321c:
    // 0x1c321c: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x1c321cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
label_1c3220:
    // 0x1c3220: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c3220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1c3224:
    // 0x1c3224: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x1c3224u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
label_1c3228:
    // 0x1c3228: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c3228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1c322c:
    // 0x1c322c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c322cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c3230:
    // 0x1c3230: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c3230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1c3234:
    // 0x1c3234: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1c3234u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c3238:
    // 0x1c3238: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c3238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c323c:
    // 0x1c323c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c323cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c3240:
    // 0x1c3240: 0x356b0002  ori         $t3, $t3, 0x2
    ctx->pc = 0x1c3240u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)2);
label_1c3244:
    // 0x1c3244: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1c3244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1c3248:
    // 0x1c3248: 0x94ef0002  lhu         $t7, 0x2($a3)
    ctx->pc = 0x1c3248u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
label_1c324c:
    // 0x1c324c: 0xaccf0020  sw          $t7, 0x20($a2)
    ctx->pc = 0x1c324cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 15));
label_1c3250:
    // 0x1c3250: 0x8ced0008  lw          $t5, 0x8($a3)
    ctx->pc = 0x1c3250u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c3254:
    // 0x1c3254: 0xaccd0024  sw          $t5, 0x24($a2)
    ctx->pc = 0x1c3254u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 13));
label_1c3258:
    // 0x1c3258: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1c3258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_1c325c:
    // 0x1c325c: 0xaccf0028  sw          $t7, 0x28($a2)
    ctx->pc = 0x1c325cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 15));
label_1c3260:
    // 0x1c3260: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1c3260u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_1c3264:
    // 0x1c3264: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1c3264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1c3268:
    // 0x1c3268: 0xaccf0014  sw          $t7, 0x14($a2)
    ctx->pc = 0x1c3268u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 15));
label_1c326c:
    // 0x1c326c: 0xaccd002c  sw          $t5, 0x2C($a2)
    ctx->pc = 0x1c326cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 13));
label_1c3270:
    // 0x1c3270: 0x90ef0001  lbu         $t7, 0x1($a3)
    ctx->pc = 0x1c3270u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_1c3274:
    // 0x1c3274: 0xacca001c  sw          $t2, 0x1C($a2)
    ctx->pc = 0x1c3274u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 10));
label_1c3278:
    // 0x1c3278: 0xaccf0018  sw          $t7, 0x18($a2)
    ctx->pc = 0x1c3278u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 15));
label_1c327c:
    // 0x1c327c: 0x94ee0004  lhu         $t6, 0x4($a3)
    ctx->pc = 0x1c327cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_1c3280:
    // 0x1c3280: 0xacce0010  sw          $t6, 0x10($a2)
    ctx->pc = 0x1c3280u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 14));
label_1c3284:
    // 0x1c3284: 0x9faf0000  lwu         $t7, 0x0($sp)
    ctx->pc = 0x1c3284u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c3288:
    // 0x1c3288: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1c3288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
label_1c328c:
    // 0x1c328c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c328cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c3290:
    // 0x1c3290: 0x71eb5b89  pcpyld      $t3, $t7, $t3
    ctx->pc = 0x1c3290u;
    SET_GPR_VEC(ctx, 11, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 11)));
label_1c3294:
    // 0x1c3294: 0x7ccb0000  sq          $t3, 0x0($a2)
    ctx->pc = 0x1c3294u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 11));
label_1c3298:
    // 0x1c3298: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1c3298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c329c:
    // 0x1c329c: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1c329cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
label_1c32a0:
    // 0x1c32a0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1c32a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_1c32a4:
    // 0x1c32a4: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x1c32a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_1c32a8:
    // 0x1c32a8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c32ac:
    if (ctx->pc == 0x1C32ACu) {
        ctx->pc = 0x1C32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32A8u;
        // 0x1c32ac: 0x24c20030  addiu       $v0, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C32B0u;
        goto label_1c32b0;
    }
    ctx->pc = 0x1C32A8u;
    {
        const bool branch_taken_0x1c32a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32A8u;
        // 0x1c32ac: 0x24c20030  addiu       $v0, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32a8) {
            ctx->pc = 0x1C32C0u;
            goto label_1c32c0;
        }
    }
    ctx->pc = 0x1C32B0u;
label_1c32b0:
    // 0x1c32b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c32b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c32b4:
    // 0x1c32b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c32b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c32b8:
    // 0x1c32b8: 0x1e0f809  jalr        $t7
label_1c32bc:
    if (ctx->pc == 0x1C32BCu) {
        ctx->pc = 0x1C32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32B8u;
        // 0x1c32bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C32C0u;
        goto label_1c32c0;
    }
    ctx->pc = 0x1C32B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C32C0u);
        ctx->pc = 0x1C32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32B8u;
        // 0x1c32bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C32B8u, 0x1C32C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C32C0u;
label_1c32c0:
    // 0x1c32c0: 0x8e4d0008  lw          $t5, 0x8($s2)
    ctx->pc = 0x1c32c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1c32c4:
    // 0x1c32c4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c32c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c32c8:
    // 0x1c32c8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c32c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c32cc:
    // 0x1c32cc: 0x15ee00ad  bne         $t7, $t6, . + 4 + (0xAD << 2)
label_1c32d0:
    if (ctx->pc == 0x1C32D0u) {
        ctx->pc = 0x1C32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32CCu;
        // 0x1c32d0: 0x3a0602d  daddu       $t4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C32D4u;
        goto label_1c32d4;
    }
    ctx->pc = 0x1C32CCu;
    {
        const bool branch_taken_0x1c32cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32CCu;
        // 0x1c32d0: 0x3a0602d  daddu       $t4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32cc) {
            ctx->pc = 0x1C3584u;
            goto label_1c3584;
        }
    }
    ctx->pc = 0x1C32D4u;
label_1c32d4:
    // 0x1c32d4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c32d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c32d8:
    // 0x1c32d8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c32d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c32dc:
    // 0x1c32dc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c32dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1c32e0:
    // 0x1c32e0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c32e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c32e4:
    // 0x1c32e4: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c32e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
label_1c32e8:
    // 0x1c32e8: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1c32e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c32ec:
    // 0x1c32ec: 0x9d8e0000  lwu         $t6, 0x0($t4)
    ctx->pc = 0x1c32ecu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1c32f0:
    // 0x1c32f0: 0x3c0f6804  lui         $t7, 0x6804
    ctx->pc = 0x1c32f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26628 << 16));
label_1c32f4:
    // 0x1c32f4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c32f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
label_1c32f8:
    // 0x1c32f8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c32f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c32fc:
    // 0x1c32fc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c32fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c3300:
    // 0x1c3300: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c3300u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
label_1c3304:
    // 0x1c3304: 0x7c4d0000  sq          $t5, 0x0($v0)
    ctx->pc = 0x1c3304u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 13));
label_1c3308:
    // 0x1c3308: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1c3308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1c330c:
    // 0x1c330c: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x1c330cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1c3310:
    // 0x1c3310: 0x924e001c  lbu         $t6, 0x1C($s2)
    ctx->pc = 0x1c3310u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
label_1c3314:
    // 0x1c3314: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1c3314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1c3318:
    // 0x1c3318: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
label_1c331c:
    if (ctx->pc == 0x1C331Cu) {
        ctx->pc = 0x1C331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3318u;
        // 0x1c331c: 0xad8f0000  sw          $t7, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3320u;
        goto label_1c3320;
    }
    ctx->pc = 0x1C3318u;
    {
        const bool branch_taken_0x1c3318 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3318u;
        // 0x1c331c: 0xad8f0000  sw          $t7, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3318) {
            ctx->pc = 0x1C3334u;
            goto label_1c3334;
        }
    }
    ctx->pc = 0x1C3320u;
label_1c3320:
    // 0x1c3320: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c3320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c3324:
    // 0x1c3324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c3324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c3328:
    // 0x1c3328: 0xc070ee8  jal         func_1C3BA0
label_1c332c:
    if (ctx->pc == 0x1C332Cu) {
        ctx->pc = 0x1C332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3328u;
        // 0x1c332c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3330u;
        goto label_1c3330;
    }
    ctx->pc = 0x1C3328u;
    SET_GPR_U32(ctx, 31, 0x1C3330u);
    ctx->pc = 0x1C332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3328u;
    // 0x1c332c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3BA0u, 0x1C3328u, 0x1C3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3330u;
label_1c3330:
    // 0x1c3330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3334:
    // 0x1c3334: 0x964f0016  lhu         $t7, 0x16($s2)
    ctx->pc = 0x1c3334u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
label_1c3338:
    // 0x1c3338: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c3338u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1c333c:
    // 0x1c333c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1c333cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1c3340:
    // 0x1c3340: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
label_1c3344:
    // 0x1c3344: 0x11e0008b  beqz        $t7, . + 4 + (0x8B << 2)
label_1c3348:
    if (ctx->pc == 0x1C3348u) {
        ctx->pc = 0x1C3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3344u;
        // 0x1c3348: 0x25cd4580  addiu       $t5, $t6, 0x4580 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C334Cu;
        goto label_1c334c;
    }
    ctx->pc = 0x1C3344u;
    {
        const bool branch_taken_0x1c3344 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3344u;
        // 0x1c3348: 0x25cd4580  addiu       $t5, $t6, 0x4580 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3344) {
            ctx->pc = 0x1C3574u;
            goto label_1c3574;
        }
    }
    ctx->pc = 0x1C334Cu;
label_1c334c:
    // 0x1c334c: 0x8daf00d4  lw          $t7, 0xD4($t5)
    ctx->pc = 0x1c334cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 212)));
label_1c3350:
    // 0x1c3350: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x1c3350u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
label_1c3354:
    // 0x1c3354: 0xadaf00d4  sw          $t7, 0xD4($t5)
    ctx->pc = 0x1c3354u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 212), GPR_U32(ctx, 15));
label_1c3358:
    // 0x1c3358: 0x964e0016  lhu         $t6, 0x16($s2)
    ctx->pc = 0x1c3358u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
label_1c335c:
    // 0x1c335c: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x1c335cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
label_1c3360:
    // 0x1c3360: 0x11e00079  beqz        $t7, . + 4 + (0x79 << 2)
label_1c3364:
    if (ctx->pc == 0x1C3364u) {
        ctx->pc = 0x1C3368u;
        goto label_1c3368;
    }
    ctx->pc = 0x1C3360u;
    {
        const bool branch_taken_0x1c3360 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3360) {
            ctx->pc = 0x1C3548u;
            goto label_1c3548;
        }
    }
    ctx->pc = 0x1C3368u;
label_1c3368:
    // 0x1c3368: 0x8e540000  lw          $s4, 0x0($s2)
    ctx->pc = 0x1c3368u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1c336c:
    // 0x1c336c: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x1c336cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_1c3370:
    // 0x1c3370: 0x15e0006e  bnez        $t7, . + 4 + (0x6E << 2)
label_1c3374:
    if (ctx->pc == 0x1C3374u) {
        ctx->pc = 0x1C3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3370u;
        // 0x1c3374: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3378u;
        goto label_1c3378;
    }
    ctx->pc = 0x1C3370u;
    {
        const bool branch_taken_0x1c3370 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3370u;
        // 0x1c3374: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3370) {
            ctx->pc = 0x1C352Cu;
            goto label_1c352c;
        }
    }
    ctx->pc = 0x1C3378u;
label_1c3378:
    // 0x1c3378: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x1c3378u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1c337c:
    // 0x1c337c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c337cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c3380:
    // 0x1c3380: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c3380u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c3384:
    // 0x1c3384: 0x15ee0066  bne         $t7, $t6, . + 4 + (0x66 << 2)
label_1c3388:
    if (ctx->pc == 0x1C3388u) {
        ctx->pc = 0x1C3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3384u;
        // 0x1c3388: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C338Cu;
        goto label_1c338c;
    }
    ctx->pc = 0x1C3384u;
    {
        const bool branch_taken_0x1c3384 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3384u;
        // 0x1c3388: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3384) {
            ctx->pc = 0x1C3520u;
            goto label_1c3520;
        }
    }
    ctx->pc = 0x1C338Cu;
label_1c338c:
    // 0x1c338c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c338cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c3390:
    // 0x1c3390: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c3390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c3394:
    // 0x1c3394: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1c3394u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1c3398:
    // 0x1c3398: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3398u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c339c:
    // 0x1c339c: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c339cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
label_1c33a0:
    // 0x1c33a0: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x1c33a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
label_1c33a4:
    // 0x1c33a4: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1c33a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c33a8:
    // 0x1c33a8: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x1c33a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_1c33ac:
    // 0x1c33ac: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1c33acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c33b0:
    // 0x1c33b0: 0x3c0e0009  lui         $t6, 0x9
    ctx->pc = 0x1c33b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)9 << 16));
label_1c33b4:
    // 0x1c33b4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c33b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c33b8:
    // 0x1c33b8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1c33b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1c33bc:
    // 0x1c33bc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c33bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c33c0:
    // 0x1c33c0: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1c33c0u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1c33c4:
    // 0x1c33c4: 0x7e0c0000  sq          $t4, 0x0($s0)
    ctx->pc = 0x1c33c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 12));
label_1c33c8:
    // 0x1c33c8: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c33c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_1c33cc:
    // 0x1c33cc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c33ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c33d0:
    // 0x1c33d0: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x1c33d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
label_1c33d4:
    // 0x1c33d4: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x1c33d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1c33d8:
    // 0x1c33d8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c33d8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1c33dc:
    // 0x1c33dc: 0x7e0e0010  sq          $t6, 0x10($s0)
    ctx->pc = 0x1c33dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 14));
label_1c33e0:
    // 0x1c33e0: 0x8e8d0000  lw          $t5, 0x0($s4)
    ctx->pc = 0x1c33e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1c33e4:
    // 0x1c33e4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c33e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1c33e8:
    // 0x1c33e8: 0x25f14580  addiu       $s1, $t7, 0x4580
    ctx->pc = 0x1c33e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_1c33ec:
    // 0x1c33ec: 0x8da2000c  lw          $v0, 0xC($t5)
    ctx->pc = 0x1c33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1c33f0:
    // 0x1c33f0: 0x40f809  jalr        $v0
label_1c33f4:
    if (ctx->pc == 0x1C33F4u) {
        ctx->pc = 0x1C33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33F0u;
        // 0x1c33f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C33F8u;
        goto label_1c33f8;
    }
    ctx->pc = 0x1C33F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C33F8u);
        ctx->pc = 0x1C33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33F0u;
        // 0x1c33f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C33F0u, 0x1C33F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C33F8u;
label_1c33f8:
    // 0x1c33f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1c33fc:
    if (ctx->pc == 0x1C33FCu) {
        ctx->pc = 0x1C33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33F8u;
        // 0x1c33fc: 0x8e2e00d4  lw          $t6, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3400u;
        goto label_1c3400;
    }
    ctx->pc = 0x1C33F8u;
    {
        const bool branch_taken_0x1c33f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33F8u;
        // 0x1c33fc: 0x8e2e00d4  lw          $t6, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c33f8) {
            ctx->pc = 0x1C3408u;
            goto label_1c3408;
        }
    }
    ctx->pc = 0x1C3400u;
label_1c3400:
    // 0x1c3400: 0x240fffef  addiu       $t7, $zero, -0x11
    ctx->pc = 0x1c3400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1c3404:
    // 0x1c3404: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1c3404u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1c3408:
    // 0x1c3408: 0xae6e0008  sw          $t6, 0x8($s3)
    ctx->pc = 0x1c3408u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 14));
label_1c340c:
    // 0x1c340c: 0x964f0016  lhu         $t7, 0x16($s2)
    ctx->pc = 0x1c340cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
label_1c3410:
    // 0x1c3410: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1c3410u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_1c3414:
    // 0x1c3414: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1c3418:
    if (ctx->pc == 0x1C3418u) {
        ctx->pc = 0x1C3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3414u;
        // 0x1c3418: 0x240fffdf  addiu       $t7, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C341Cu;
        goto label_1c341c;
    }
    ctx->pc = 0x1C3414u;
    {
        const bool branch_taken_0x1c3414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3414u;
        // 0x1c3418: 0x240fffdf  addiu       $t7, $zero, -0x21 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3414) {
            ctx->pc = 0x1C3424u;
            goto label_1c3424;
        }
    }
    ctx->pc = 0x1C341Cu;
label_1c341c:
    // 0x1c341c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c341cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1c3420:
    // 0x1c3420: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x1c3420u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_1c3424:
    // 0x1c3424: 0x26310068  addiu       $s1, $s1, 0x68
    ctx->pc = 0x1c3424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_1c3428:
    // 0x1c3428: 0x8e2f005c  lw          $t7, 0x5C($s1)
    ctx->pc = 0x1c3428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_1c342c:
    // 0x1c342c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_1c3430:
    if (ctx->pc == 0x1C3430u) {
        ctx->pc = 0x1C3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C342Cu;
        // 0x1c3430: 0xc6200058  lwc1        $f0, 0x58($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3434u;
        goto label_1c3434;
    }
    ctx->pc = 0x1C342Cu;
    {
        const bool branch_taken_0x1c342c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c342c) {
            ctx->pc = 0x1C3430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C342Cu;
            // 0x1c3430: 0xc6200058  lwc1        $f0, 0x58($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3440u;
            goto label_1c3440;
        }
    }
    ctx->pc = 0x1C3434u;
label_1c3434:
    // 0x1c3434: 0xc066218  jal         func_198860
label_1c3438:
    if (ctx->pc == 0x1C3438u) {
        ctx->pc = 0x1C3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3434u;
        // 0x1c3438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C343Cu;
        goto label_1c343c;
    }
    ctx->pc = 0x1C3434u;
    SET_GPR_U32(ctx, 31, 0x1C343Cu);
    ctx->pc = 0x1C3438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3434u;
    // 0x1c3438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C3434u, 0x1C343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C343Cu;
label_1c343c:
    // 0x1c343c: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x1c343cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c3440:
    // 0x1c3440: 0x260f0028  addiu       $t7, $s0, 0x28
    ctx->pc = 0x1c3440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_1c3444:
    // 0x1c3444: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1c3444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_1c3448:
    // 0x1c3448: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x1c3448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
label_1c344c:
    // 0x1c344c: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x1c344cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_1c3450:
    // 0x1c3450: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c3450u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
label_1c3454:
    // 0x1c3454: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c3454u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
label_1c3458:
    // 0x1c3458: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c3458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
label_1c345c:
    // 0x1c345c: 0x25ced388  addiu       $t6, $t6, -0x2C78
    ctx->pc = 0x1c345cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955912));
label_1c3460:
    // 0x1c3460: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c3460u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c3464:
    // 0x1c3464: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c3464u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_1c3468:
    // 0x1c3468: 0x3c0f1400  lui         $t7, 0x1400
    ctx->pc = 0x1c3468u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)5120 << 16));
label_1c346c:
    // 0x1c346c: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c346cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
label_1c3470:
    // 0x1c3470: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1c3470u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1c3474:
    // 0x1c3474: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c3474u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1c3478:
    // 0x1c3478: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1c3478u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
label_1c347c:
    // 0x1c347c: 0x7e0d0000  sq          $t5, 0x0($s0)
    ctx->pc = 0x1c347cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 13));
label_1c3480:
    // 0x1c3480: 0x964c0014  lhu         $t4, 0x14($s2)
    ctx->pc = 0x1c3480u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
label_1c3484:
    // 0x1c3484: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1c3484u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_1c3488:
    // 0x1c3488: 0x8e4d0010  lw          $t5, 0x10($s2)
    ctx->pc = 0x1c3488u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_1c348c:
    // 0x1c348c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1c348cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1c3490:
    // 0x1c3490: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1c3490u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1c3494:
    // 0x1c3494: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1c3494u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1c3498:
    // 0x1c3498: 0x15ee001d  bne         $t7, $t6, . + 4 + (0x1D << 2)
label_1c349c:
    if (ctx->pc == 0x1C349Cu) {
        ctx->pc = 0x1C349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3498u;
        // 0x1c349c: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C34A0u;
        goto label_1c34a0;
    }
    ctx->pc = 0x1C3498u;
    {
        const bool branch_taken_0x1c3498 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3498u;
        // 0x1c349c: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3498) {
            ctx->pc = 0x1C3510u;
            goto label_1c3510;
        }
    }
    ctx->pc = 0x1C34A0u;
label_1c34a0:
    // 0x1c34a0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1c34a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1c34a4:
    // 0x1c34a4: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1c34a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1c34a8:
    // 0x1c34a8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c34a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1c34ac:
    // 0x1c34ac: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1c34acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1c34b0:
    // 0x1c34b0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c34b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c34b4:
    // 0x1c34b4: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1c34b4u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1c34b8:
    // 0x1c34b8: 0x7c4c0000  sq          $t4, 0x0($v0)
    ctx->pc = 0x1c34b8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 12));
label_1c34bc:
    // 0x1c34bc: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x1c34bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
label_1c34c0:
    // 0x1c34c0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c34c0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1c34c4:
    // 0x1c34c4: 0x7c4e0010  sq          $t6, 0x10($v0)
    ctx->pc = 0x1c34c4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 14));
label_1c34c8:
    // 0x1c34c8: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x1c34c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1c34cc:
    // 0x1c34cc: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1c34ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1c34d0:
    // 0x1c34d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c34d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c34d4:
    // 0x1c34d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c34d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c34d8:
    // 0x1c34d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c34d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c34dc:
    // 0x1c34dc: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1c34dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1c34e0:
    // 0x1c34e0: 0xc070bba  jal         func_1C2EE8
label_1c34e4:
    if (ctx->pc == 0x1C34E4u) {
        ctx->pc = 0x1C34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34E0u;
        // 0x1c34e4: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C34E8u;
        goto label_1c34e8;
    }
    ctx->pc = 0x1C34E0u;
    SET_GPR_U32(ctx, 31, 0x1C34E8u);
    ctx->pc = 0x1C34E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C34E0u;
    // 0x1c34e4: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2EE8u, 0x1C34E0u, 0x1C34E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C34E8u;
label_1c34e8:
    // 0x1c34e8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c34e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c34ec:
    // 0x1c34ec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c34ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c34f0:
    // 0x1c34f0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c34f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c34f4:
    // 0x1c34f4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c34f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c34f8:
    // 0x1c34f8: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c34f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c34fc:
    // 0x1c34fc: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c34fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1c3500:
    // 0x1c3500: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c3500u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c3504:
    // 0x1c3504: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c3504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c3508:
    // 0x1c3508: 0x3e00008  jr          $ra
label_1c350c:
    if (ctx->pc == 0x1C350Cu) {
        ctx->pc = 0x1C350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3508u;
        // 0x1c350c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3510u;
        goto label_1c3510;
    }
    ctx->pc = 0x1C3508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3508u;
        // 0x1c350c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3510u;
label_1c3510:
    // 0x1c3510: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3514:
    // 0x1c3514: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3514u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3518:
    // 0x1c3518: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_1c351c:
    if (ctx->pc == 0x1C351Cu) {
        ctx->pc = 0x1C351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3518u;
        // 0x1c351c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3520u;
        goto label_1c3520;
    }
    ctx->pc = 0x1C3518u;
    {
        const bool branch_taken_0x1c3518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3518u;
        // 0x1c351c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3518) {
            ctx->pc = 0x1C34A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c34a8;
        }
    }
    ctx->pc = 0x1C3520u;
label_1c3520:
    // 0x1c3520: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3520u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c3524:
    // 0x1c3524: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_1c3528:
    if (ctx->pc == 0x1C3528u) {
        ctx->pc = 0x1C3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3524u;
        // 0x1c3528: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C352Cu;
        goto label_1c352c;
    }
    ctx->pc = 0x1C3524u;
    {
        const bool branch_taken_0x1c3524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3524u;
        // 0x1c3528: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3524) {
            ctx->pc = 0x1C3394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3394;
        }
    }
    ctx->pc = 0x1C352Cu;
label_1c352c:
    // 0x1c352c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c352cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c3530:
    // 0x1c3530: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c3530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c3534:
    // 0x1c3534: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c3534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1c3538:
    // 0x1c3538: 0xc070f06  jal         func_1C3C18
label_1c353c:
    if (ctx->pc == 0x1C353Cu) {
        ctx->pc = 0x1C353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3538u;
        // 0x1c353c: 0x27a80008  addiu       $t0, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3540u;
        goto label_1c3540;
    }
    ctx->pc = 0x1C3538u;
    SET_GPR_U32(ctx, 31, 0x1C3540u);
    ctx->pc = 0x1C353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3538u;
    // 0x1c353c: 0x27a80008  addiu       $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3C18u, 0x1C3538u, 0x1C3540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3540u;
label_1c3540:
    // 0x1c3540: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_1c3544:
    if (ctx->pc == 0x1C3544u) {
        ctx->pc = 0x1C3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3540u;
        // 0x1c3544: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3548u;
        goto label_1c3548;
    }
    ctx->pc = 0x1C3540u;
    {
        const bool branch_taken_0x1c3540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3540u;
        // 0x1c3544: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3540) {
            ctx->pc = 0x1C3450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3450;
        }
    }
    ctx->pc = 0x1C3548u;
label_1c3548:
    // 0x1c3548: 0xc0660b2  jal         func_1982C8
label_1c354c:
    if (ctx->pc == 0x1C354Cu) {
        ctx->pc = 0x1C3550u;
        goto label_1c3550;
    }
    ctx->pc = 0x1C3548u;
    SET_GPR_U32(ctx, 31, 0x1C3550u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1C3548u, 0x1C3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3550u;
label_1c3550:
    // 0x1c3550: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1c3550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c3554:
    // 0x1c3554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c3554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3558:
    // 0x1c3558: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1c3558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1c355c:
    // 0x1c355c: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1c355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1c3560:
    // 0x1c3560: 0x40f809  jalr        $v0
label_1c3564:
    if (ctx->pc == 0x1C3564u) {
        ctx->pc = 0x1C3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3560u;
        // 0x1c3564: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3568u;
        goto label_1c3568;
    }
    ctx->pc = 0x1C3560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3568u);
        ctx->pc = 0x1C3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3560u;
        // 0x1c3564: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3560u, 0x1C3568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3568u;
label_1c3568:
    // 0x1c3568: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x1c3568u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c356c:
    // 0x1c356c: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_1c3570:
    if (ctx->pc == 0x1C3570u) {
        ctx->pc = 0x1C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C356Cu;
        // 0x1c3570: 0x964e0016  lhu         $t6, 0x16($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3574u;
        goto label_1c3574;
    }
    ctx->pc = 0x1C356Cu;
    {
        const bool branch_taken_0x1c356c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C356Cu;
        // 0x1c3570: 0x964e0016  lhu         $t6, 0x16($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c356c) {
            ctx->pc = 0x1C336Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c336c;
        }
    }
    ctx->pc = 0x1C3574u;
label_1c3574:
    // 0x1c3574: 0x8daf00d4  lw          $t7, 0xD4($t5)
    ctx->pc = 0x1c3574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 212)));
label_1c3578:
    // 0x1c3578: 0x240effbf  addiu       $t6, $zero, -0x41
    ctx->pc = 0x1c3578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
label_1c357c:
    // 0x1c357c: 0x1000ff75  b           . + 4 + (-0x8B << 2)
label_1c3580:
    if (ctx->pc == 0x1C3580u) {
        ctx->pc = 0x1C3580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C357Cu;
        // 0x1c3580: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3584u;
        goto label_1c3584;
    }
    ctx->pc = 0x1C357Cu;
    {
        const bool branch_taken_0x1c357c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C357Cu;
        // 0x1c3580: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c357c) {
            ctx->pc = 0x1C3354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3354;
        }
    }
    ctx->pc = 0x1C3584u;
label_1c3584:
    // 0x1c3584: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1c3584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1c3588:
    // 0x1c3588: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c3588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1c358c:
    // 0x1c358c: 0x1000ff53  b           . + 4 + (-0xAD << 2)
label_1c3590:
    if (ctx->pc == 0x1C3590u) {
        ctx->pc = 0x1C3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C358Cu;
        // 0x1c3590: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C3594u;
        goto label_1c3594;
    }
    ctx->pc = 0x1C358Cu;
    {
        const bool branch_taken_0x1c358c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C358Cu;
        // 0x1c3590: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c358c) {
            ctx->pc = 0x1C32DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c32dc;
        }
    }
    ctx->pc = 0x1C3594u;
label_1c3594:
    // 0x1c3594: 0x0  nop
    ctx->pc = 0x1c3594u;
    // NOP
    ctx->pc = 0x1c3598u;
}
