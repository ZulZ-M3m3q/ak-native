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

// Function: sub_00238558
// Address: 0x238558 - 0x2388c8
void sub_00238558_0x238558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238558_0x238558");
#endif

    switch (ctx->pc) {
        case 0x238558u: goto label_238558;
        case 0x23855cu: goto label_23855c;
        case 0x238560u: goto label_238560;
        case 0x238564u: goto label_238564;
        case 0x238568u: goto label_238568;
        case 0x23856cu: goto label_23856c;
        case 0x238570u: goto label_238570;
        case 0x238574u: goto label_238574;
        case 0x238578u: goto label_238578;
        case 0x23857cu: goto label_23857c;
        case 0x238580u: goto label_238580;
        case 0x238584u: goto label_238584;
        case 0x238588u: goto label_238588;
        case 0x23858cu: goto label_23858c;
        case 0x238590u: goto label_238590;
        case 0x238594u: goto label_238594;
        case 0x238598u: goto label_238598;
        case 0x23859cu: goto label_23859c;
        case 0x2385a0u: goto label_2385a0;
        case 0x2385a4u: goto label_2385a4;
        case 0x2385a8u: goto label_2385a8;
        case 0x2385acu: goto label_2385ac;
        case 0x2385b0u: goto label_2385b0;
        case 0x2385b4u: goto label_2385b4;
        case 0x2385b8u: goto label_2385b8;
        case 0x2385bcu: goto label_2385bc;
        case 0x2385c0u: goto label_2385c0;
        case 0x2385c4u: goto label_2385c4;
        case 0x2385c8u: goto label_2385c8;
        case 0x2385ccu: goto label_2385cc;
        case 0x2385d0u: goto label_2385d0;
        case 0x2385d4u: goto label_2385d4;
        case 0x2385d8u: goto label_2385d8;
        case 0x2385dcu: goto label_2385dc;
        case 0x2385e0u: goto label_2385e0;
        case 0x2385e4u: goto label_2385e4;
        case 0x2385e8u: goto label_2385e8;
        case 0x2385ecu: goto label_2385ec;
        case 0x2385f0u: goto label_2385f0;
        case 0x2385f4u: goto label_2385f4;
        case 0x2385f8u: goto label_2385f8;
        case 0x2385fcu: goto label_2385fc;
        case 0x238600u: goto label_238600;
        case 0x238604u: goto label_238604;
        case 0x238608u: goto label_238608;
        case 0x23860cu: goto label_23860c;
        case 0x238610u: goto label_238610;
        case 0x238614u: goto label_238614;
        case 0x238618u: goto label_238618;
        case 0x23861cu: goto label_23861c;
        case 0x238620u: goto label_238620;
        case 0x238624u: goto label_238624;
        case 0x238628u: goto label_238628;
        case 0x23862cu: goto label_23862c;
        case 0x238630u: goto label_238630;
        case 0x238634u: goto label_238634;
        case 0x238638u: goto label_238638;
        case 0x23863cu: goto label_23863c;
        case 0x238640u: goto label_238640;
        case 0x238644u: goto label_238644;
        case 0x238648u: goto label_238648;
        case 0x23864cu: goto label_23864c;
        case 0x238650u: goto label_238650;
        case 0x238654u: goto label_238654;
        case 0x238658u: goto label_238658;
        case 0x23865cu: goto label_23865c;
        case 0x238660u: goto label_238660;
        case 0x238664u: goto label_238664;
        case 0x238668u: goto label_238668;
        case 0x23866cu: goto label_23866c;
        case 0x238670u: goto label_238670;
        case 0x238674u: goto label_238674;
        case 0x238678u: goto label_238678;
        case 0x23867cu: goto label_23867c;
        case 0x238680u: goto label_238680;
        case 0x238684u: goto label_238684;
        case 0x238688u: goto label_238688;
        case 0x23868cu: goto label_23868c;
        case 0x238690u: goto label_238690;
        case 0x238694u: goto label_238694;
        case 0x238698u: goto label_238698;
        case 0x23869cu: goto label_23869c;
        case 0x2386a0u: goto label_2386a0;
        case 0x2386a4u: goto label_2386a4;
        case 0x2386a8u: goto label_2386a8;
        case 0x2386acu: goto label_2386ac;
        case 0x2386b0u: goto label_2386b0;
        case 0x2386b4u: goto label_2386b4;
        case 0x2386b8u: goto label_2386b8;
        case 0x2386bcu: goto label_2386bc;
        case 0x2386c0u: goto label_2386c0;
        case 0x2386c4u: goto label_2386c4;
        case 0x2386c8u: goto label_2386c8;
        case 0x2386ccu: goto label_2386cc;
        case 0x2386d0u: goto label_2386d0;
        case 0x2386d4u: goto label_2386d4;
        case 0x2386d8u: goto label_2386d8;
        case 0x2386dcu: goto label_2386dc;
        case 0x2386e0u: goto label_2386e0;
        case 0x2386e4u: goto label_2386e4;
        case 0x2386e8u: goto label_2386e8;
        case 0x2386ecu: goto label_2386ec;
        case 0x2386f0u: goto label_2386f0;
        case 0x2386f4u: goto label_2386f4;
        case 0x2386f8u: goto label_2386f8;
        case 0x2386fcu: goto label_2386fc;
        case 0x238700u: goto label_238700;
        case 0x238704u: goto label_238704;
        case 0x238708u: goto label_238708;
        case 0x23870cu: goto label_23870c;
        case 0x238710u: goto label_238710;
        case 0x238714u: goto label_238714;
        case 0x238718u: goto label_238718;
        case 0x23871cu: goto label_23871c;
        case 0x238720u: goto label_238720;
        case 0x238724u: goto label_238724;
        case 0x238728u: goto label_238728;
        case 0x23872cu: goto label_23872c;
        case 0x238730u: goto label_238730;
        case 0x238734u: goto label_238734;
        case 0x238738u: goto label_238738;
        case 0x23873cu: goto label_23873c;
        case 0x238740u: goto label_238740;
        case 0x238744u: goto label_238744;
        case 0x238748u: goto label_238748;
        case 0x23874cu: goto label_23874c;
        case 0x238750u: goto label_238750;
        case 0x238754u: goto label_238754;
        case 0x238758u: goto label_238758;
        case 0x23875cu: goto label_23875c;
        case 0x238760u: goto label_238760;
        case 0x238764u: goto label_238764;
        case 0x238768u: goto label_238768;
        case 0x23876cu: goto label_23876c;
        case 0x238770u: goto label_238770;
        case 0x238774u: goto label_238774;
        case 0x238778u: goto label_238778;
        case 0x23877cu: goto label_23877c;
        case 0x238780u: goto label_238780;
        case 0x238784u: goto label_238784;
        case 0x238788u: goto label_238788;
        case 0x23878cu: goto label_23878c;
        case 0x238790u: goto label_238790;
        case 0x238794u: goto label_238794;
        case 0x238798u: goto label_238798;
        case 0x23879cu: goto label_23879c;
        case 0x2387a0u: goto label_2387a0;
        case 0x2387a4u: goto label_2387a4;
        case 0x2387a8u: goto label_2387a8;
        case 0x2387acu: goto label_2387ac;
        case 0x2387b0u: goto label_2387b0;
        case 0x2387b4u: goto label_2387b4;
        case 0x2387b8u: goto label_2387b8;
        case 0x2387bcu: goto label_2387bc;
        case 0x2387c0u: goto label_2387c0;
        case 0x2387c4u: goto label_2387c4;
        case 0x2387c8u: goto label_2387c8;
        case 0x2387ccu: goto label_2387cc;
        case 0x2387d0u: goto label_2387d0;
        case 0x2387d4u: goto label_2387d4;
        case 0x2387d8u: goto label_2387d8;
        case 0x2387dcu: goto label_2387dc;
        case 0x2387e0u: goto label_2387e0;
        case 0x2387e4u: goto label_2387e4;
        case 0x2387e8u: goto label_2387e8;
        case 0x2387ecu: goto label_2387ec;
        case 0x2387f0u: goto label_2387f0;
        case 0x2387f4u: goto label_2387f4;
        case 0x2387f8u: goto label_2387f8;
        case 0x2387fcu: goto label_2387fc;
        case 0x238800u: goto label_238800;
        case 0x238804u: goto label_238804;
        case 0x238808u: goto label_238808;
        case 0x23880cu: goto label_23880c;
        case 0x238810u: goto label_238810;
        case 0x238814u: goto label_238814;
        case 0x238818u: goto label_238818;
        case 0x23881cu: goto label_23881c;
        case 0x238820u: goto label_238820;
        case 0x238824u: goto label_238824;
        case 0x238828u: goto label_238828;
        case 0x23882cu: goto label_23882c;
        case 0x238830u: goto label_238830;
        case 0x238834u: goto label_238834;
        case 0x238838u: goto label_238838;
        case 0x23883cu: goto label_23883c;
        case 0x238840u: goto label_238840;
        case 0x238844u: goto label_238844;
        case 0x238848u: goto label_238848;
        case 0x23884cu: goto label_23884c;
        case 0x238850u: goto label_238850;
        case 0x238854u: goto label_238854;
        case 0x238858u: goto label_238858;
        case 0x23885cu: goto label_23885c;
        case 0x238860u: goto label_238860;
        case 0x238864u: goto label_238864;
        case 0x238868u: goto label_238868;
        case 0x23886cu: goto label_23886c;
        case 0x238870u: goto label_238870;
        case 0x238874u: goto label_238874;
        case 0x238878u: goto label_238878;
        case 0x23887cu: goto label_23887c;
        case 0x238880u: goto label_238880;
        case 0x238884u: goto label_238884;
        case 0x238888u: goto label_238888;
        case 0x23888cu: goto label_23888c;
        case 0x238890u: goto label_238890;
        case 0x238894u: goto label_238894;
        case 0x238898u: goto label_238898;
        case 0x23889cu: goto label_23889c;
        case 0x2388a0u: goto label_2388a0;
        case 0x2388a4u: goto label_2388a4;
        case 0x2388a8u: goto label_2388a8;
        case 0x2388acu: goto label_2388ac;
        case 0x2388b0u: goto label_2388b0;
        case 0x2388b4u: goto label_2388b4;
        case 0x2388b8u: goto label_2388b8;
        case 0x2388bcu: goto label_2388bc;
        case 0x2388c0u: goto label_2388c0;
        case 0x2388c4u: goto label_2388c4;
        default: break;
    }

    ctx->pc = 0x238558u;

label_238558:
    // 0x238558: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x238558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_23855c:
    // 0x23855c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x23855cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_238560:
    // 0x238560: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x238560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_238564:
    // 0x238564: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x238564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_238568:
    // 0x238568: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x238568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23856c:
    // 0x23856c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x23856cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_238570:
    // 0x238570: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238574:
    // 0x238574: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x238574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_238578:
    // 0x238578: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x238578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23857c:
    // 0x23857c: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x23857cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_238580:
    // 0x238580: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x238580u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_238584:
    // 0x238584: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x238584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_238588:
    // 0x238588: 0x114f0082  beq         $t2, $t7, . + 4 + (0x82 << 2)
label_23858c:
    if (ctx->pc == 0x23858Cu) {
        ctx->pc = 0x23858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238588u;
        // 0x23858c: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238590u;
        goto label_238590;
    }
    ctx->pc = 0x238588u;
    {
        const bool branch_taken_0x238588 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        ctx->pc = 0x23858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238588u;
        // 0x23858c: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238588) {
            ctx->pc = 0x238794u;
            goto label_238794;
        }
    }
    ctx->pc = 0x238590u;
label_238590:
    // 0x238590: 0x1140007d  beqz        $t2, . + 4 + (0x7D << 2)
label_238594:
    if (ctx->pc == 0x238594u) {
        ctx->pc = 0x238594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238590u;
        // 0x238594: 0x2549ffd4  addiu       $t1, $t2, -0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238598u;
        goto label_238598;
    }
    ctx->pc = 0x238590u;
    {
        const bool branch_taken_0x238590 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x238594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238590u;
        // 0x238594: 0x2549ffd4  addiu       $t1, $t2, -0x2C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238590) {
            ctx->pc = 0x238788u;
            goto label_238788;
        }
    }
    ctx->pc = 0x238598u;
label_238598:
    // 0x238598: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x238598u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_23859c:
    // 0x23859c: 0x3c130034  lui         $s3, 0x34
    ctx->pc = 0x23859cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
label_2385a0:
    // 0x2385a0: 0x8d2c0008  lw          $t4, 0x8($t1)
    ctx->pc = 0x2385a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_2385a4:
    // 0x2385a4: 0x266f6960  addiu       $t7, $s3, 0x6960
    ctx->pc = 0x2385a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 26976));
label_2385a8:
    // 0x2385a8: 0xad4e0004  sw          $t6, 0x4($t2)
    ctx->pc = 0x2385a8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 14));
label_2385ac:
    // 0x2385ac: 0x254dffe4  addiu       $t5, $t2, -0x1C
    ctx->pc = 0x2385acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967268));
label_2385b0:
    // 0x2385b0: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2385b0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
label_2385b4:
    // 0x2385b4: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x2385b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
label_2385b8:
    // 0x2385b8: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x2385b8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
label_2385bc:
    // 0x2385bc: 0x8d4effe4  lw          $t6, -0x1C($t2)
    ctx->pc = 0x2385bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294967268)));
label_2385c0:
    // 0x2385c0: 0x254c0010  addiu       $t4, $t2, 0x10
    ctx->pc = 0x2385c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
label_2385c4:
    // 0x2385c4: 0x8d2f000c  lw          $t7, 0xC($t1)
    ctx->pc = 0x2385c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_2385c8:
    // 0x2385c8: 0xad4e0010  sw          $t6, 0x10($t2)
    ctx->pc = 0x2385c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 14));
label_2385cc:
    // 0x2385cc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2385ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
label_2385d0:
    // 0x2385d0: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2385d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_2385d4:
    // 0x2385d4: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x2385d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_2385d8:
    // 0x2385d8: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x2385d8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
label_2385dc:
    // 0x2385dc: 0xad8e0004  sw          $t6, 0x4($t4)
    ctx->pc = 0x2385dcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
label_2385e0:
    // 0x2385e0: 0x8d2f0028  lw          $t7, 0x28($t1)
    ctx->pc = 0x2385e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 40)));
label_2385e4:
    // 0x2385e4: 0x8d2e001c  lw          $t6, 0x1C($t1)
    ctx->pc = 0x2385e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
label_2385e8:
    // 0x2385e8: 0x8d2d0020  lw          $t5, 0x20($t1)
    ctx->pc = 0x2385e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
label_2385ec:
    // 0x2385ec: 0x8d2c0024  lw          $t4, 0x24($t1)
    ctx->pc = 0x2385ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
label_2385f0:
    // 0x2385f0: 0xad4f0028  sw          $t7, 0x28($t2)
    ctx->pc = 0x2385f0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 40), GPR_U32(ctx, 15));
label_2385f4:
    // 0x2385f4: 0xad4e001c  sw          $t6, 0x1C($t2)
    ctx->pc = 0x2385f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 28), GPR_U32(ctx, 14));
label_2385f8:
    // 0x2385f8: 0xad4d0020  sw          $t5, 0x20($t2)
    ctx->pc = 0x2385f8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 13));
label_2385fc:
    // 0x2385fc: 0xad4c0024  sw          $t4, 0x24($t2)
    ctx->pc = 0x2385fcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 12));
label_238600:
    // 0x238600: 0x8c8b0008  lw          $t3, 0x8($a0)
    ctx->pc = 0x238600u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_238604:
    // 0x238604: 0x256f002c  addiu       $t7, $t3, 0x2C
    ctx->pc = 0x238604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 44));
label_238608:
    // 0x238608: 0x2563ffd4  addiu       $v1, $t3, -0x2C
    ctx->pc = 0x238608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967252));
label_23860c:
    // 0x23860c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x23860cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_238610:
    // 0x238610: 0x727023  subu        $t6, $v1, $s2
    ctx->pc = 0x238610u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_238614:
    // 0x238614: 0xe7083  sra         $t6, $t6, 2
    ctx->pc = 0x238614u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 2));
label_238618:
    // 0x238618: 0x260d0010  addiu       $t5, $s0, 0x10
    ctx->pc = 0x238618u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_23861c:
    // 0x23861c: 0x3c0fba2e  lui         $t7, 0xBA2E
    ctx->pc = 0x23861cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)47662 << 16));
label_238620:
    // 0x238620: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x238620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_238624:
    // 0x238624: 0x35ef8ba3  ori         $t7, $t7, 0x8BA3
    ctx->pc = 0x238624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)35747);
label_238628:
    // 0x238628: 0x8daa0004  lw          $t2, 0x4($t5)
    ctx->pc = 0x238628u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_23862c:
    // 0x23862c: 0x1cf1018  mult        $v0, $t6, $t7
    ctx->pc = 0x23862cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_238630:
    // 0x238630: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x238630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_238634:
    // 0x238634: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x238634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_238638:
    // 0x238638: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x238638u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23863c:
    // 0x23863c: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x23863cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_238640:
    // 0x238640: 0x26676960  addiu       $a3, $s3, 0x6960
    ctx->pc = 0x238640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 26976));
label_238644:
    // 0x238644: 0x8e09001c  lw          $t1, 0x1C($s0)
    ctx->pc = 0x238644u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_238648:
    // 0x238648: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x238648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23864c:
    // 0x23864c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x23864cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_238650:
    // 0x238650: 0x8e0d0020  lw          $t5, 0x20($s0)
    ctx->pc = 0x238650u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_238654:
    // 0x238654: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x238654u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_238658:
    // 0x238658: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x238658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_23865c:
    // 0x23865c: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x23865cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_238660:
    // 0x238660: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x238660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_238664:
    // 0x238664: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x238664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
label_238668:
    // 0x238668: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x238668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
label_23866c:
    // 0x23866c: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x23866cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
label_238670:
    // 0x238670: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x238670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_238674:
    // 0x238674: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x238674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
label_238678:
    // 0x238678: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x238678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_23867c:
    // 0x23867c: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x23867cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
label_238680:
    // 0x238680: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
label_238684:
    if (ctx->pc == 0x238684u) {
        ctx->pc = 0x238684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238680u;
        // 0x238684: 0xafa50028  sw          $a1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238688u;
        goto label_238688;
    }
    ctx->pc = 0x238680u;
    {
        const bool branch_taken_0x238680 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x238684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238680u;
        // 0x238684: 0xafa50028  sw          $a1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238680) {
            ctx->pc = 0x2386F0u;
            goto label_2386f0;
        }
    }
    ctx->pc = 0x238688u;
label_238688:
    // 0x238688: 0x2463ffd4  addiu       $v1, $v1, -0x2C
    ctx->pc = 0x238688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967252));
label_23868c:
    // 0x23868c: 0x2484ffd4  addiu       $a0, $a0, -0x2C
    ctx->pc = 0x23868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967252));
label_238690:
    // 0x238690: 0x8c6f0004  lw          $t7, 0x4($v1)
    ctx->pc = 0x238690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_238694:
    // 0x238694: 0x246c0010  addiu       $t4, $v1, 0x10
    ctx->pc = 0x238694u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_238698:
    // 0x238698: 0x8c6e0008  lw          $t6, 0x8($v1)
    ctx->pc = 0x238698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_23869c:
    // 0x23869c: 0x248b0010  addiu       $t3, $a0, 0x10
    ctx->pc = 0x23869cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_2386a0:
    // 0x2386a0: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x2386a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
label_2386a4:
    // 0x2386a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2386a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2386a8:
    // 0x2386a8: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x2386a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
label_2386ac:
    // 0x2386ac: 0x8c6f000c  lw          $t7, 0xC($v1)
    ctx->pc = 0x2386acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2386b0:
    // 0x2386b0: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x2386b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
label_2386b4:
    // 0x2386b4: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x2386b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_2386b8:
    // 0x2386b8: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x2386b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_2386bc:
    // 0x2386bc: 0x8c6d0010  lw          $t5, 0x10($v1)
    ctx->pc = 0x2386bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2386c0:
    // 0x2386c0: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x2386c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
label_2386c4:
    // 0x2386c4: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x2386c4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
label_2386c8:
    // 0x2386c8: 0xac8d0010  sw          $t5, 0x10($a0)
    ctx->pc = 0x2386c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
label_2386cc:
    // 0x2386cc: 0x8c6f001c  lw          $t7, 0x1C($v1)
    ctx->pc = 0x2386ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2386d0:
    // 0x2386d0: 0x8c6e0020  lw          $t6, 0x20($v1)
    ctx->pc = 0x2386d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2386d4:
    // 0x2386d4: 0x8c6d0024  lw          $t5, 0x24($v1)
    ctx->pc = 0x2386d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2386d8:
    // 0x2386d8: 0x8c6c0028  lw          $t4, 0x28($v1)
    ctx->pc = 0x2386d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_2386dc:
    // 0x2386dc: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x2386dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
label_2386e0:
    // 0x2386e0: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x2386e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
label_2386e4:
    // 0x2386e4: 0xac8d0024  sw          $t5, 0x24($a0)
    ctx->pc = 0x2386e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 13));
label_2386e8:
    // 0x2386e8: 0x1c40ffe7  bgtz        $v0, . + 4 + (-0x19 << 2)
label_2386ec:
    if (ctx->pc == 0x2386ECu) {
        ctx->pc = 0x2386ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386E8u;
        // 0x2386ec: 0xac8c0028  sw          $t4, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2386F0u;
        goto label_2386f0;
    }
    ctx->pc = 0x2386E8u;
    {
        const bool branch_taken_0x2386e8 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x2386ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386E8u;
        // 0x2386ec: 0xac8c0028  sw          $t4, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386e8) {
            ctx->pc = 0x238688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238688;
        }
    }
    ctx->pc = 0x2386F0u;
label_2386f0:
    // 0x2386f0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2386f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_2386f4:
    // 0x2386f4: 0x264d0010  addiu       $t5, $s2, 0x10
    ctx->pc = 0x2386f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_2386f8:
    // 0x2386f8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2386f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2386fc:
    // 0x2386fc: 0x266c6960  addiu       $t4, $s3, 0x6960
    ctx->pc = 0x2386fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 26976));
label_238700:
    // 0x238700: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x238700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_238704:
    // 0x238704: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x238704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
label_238708:
    // 0x238708: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x238708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_23870c:
    // 0x23870c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x23870cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_238710:
    // 0x238710: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x238710u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_238714:
    // 0x238714: 0xae4e000c  sw          $t6, 0xC($s2)
    ctx->pc = 0x238714u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 14));
label_238718:
    // 0x238718: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x238718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23871c:
    // 0x23871c: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x23871cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_238720:
    // 0x238720: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x238720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
label_238724:
    // 0x238724: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x238724u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
label_238728:
    // 0x238728: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x238728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_23872c:
    // 0x23872c: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x23872cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_238730:
    // 0x238730: 0x8fae001c  lw          $t6, 0x1C($sp)
    ctx->pc = 0x238730u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_238734:
    // 0x238734: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x238734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_238738:
    // 0x238738: 0xae4e001c  sw          $t6, 0x1C($s2)
    ctx->pc = 0x238738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 14));
label_23873c:
    // 0x23873c: 0xae4f0028  sw          $t7, 0x28($s2)
    ctx->pc = 0x23873cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 15));
label_238740:
    // 0x238740: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x238740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_238744:
    // 0x238744: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x238744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_238748:
    // 0x238748: 0xae4e0020  sw          $t6, 0x20($s2)
    ctx->pc = 0x238748u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 14));
label_23874c:
    // 0x23874c: 0xae4f0024  sw          $t7, 0x24($s2)
    ctx->pc = 0x23874cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 15));
label_238750:
    // 0x238750: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x238750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
label_238754:
    // 0x238754: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x238754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_238758:
    // 0x238758: 0xc08f024  jal         func_23C090
label_23875c:
    if (ctx->pc == 0x23875Cu) {
        ctx->pc = 0x23875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238758u;
        // 0x23875c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238760u;
        goto label_238760;
    }
    ctx->pc = 0x238758u;
    SET_GPR_U32(ctx, 31, 0x238760u);
    ctx->pc = 0x23875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238758u;
    // 0x23875c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C090u, 0x238758u, 0x238760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238760u;
label_238760:
    // 0x238760: 0x268f6940  addiu       $t7, $s4, 0x6940
    ctx->pc = 0x238760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 26944));
label_238764:
    // 0x238764: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x238764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_238768:
    // 0x238768: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x238768u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23876c:
    // 0x23876c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x23876cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_238770:
    // 0x238770: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x238770u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_238774:
    // 0x238774: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x238774u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_238778:
    // 0x238778: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x238778u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23877c:
    // 0x23877c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x23877cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_238780:
    // 0x238780: 0x3e00008  jr          $ra
label_238784:
    if (ctx->pc == 0x238784u) {
        ctx->pc = 0x238784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238780u;
        // 0x238784: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238788u;
        goto label_238788;
    }
    ctx->pc = 0x238780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238780u;
        // 0x238784: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238788u;
label_238788:
    // 0x238788: 0x3c140034  lui         $s4, 0x34
    ctx->pc = 0x238788u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)52 << 16));
label_23878c:
    // 0x23878c: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
label_238790:
    if (ctx->pc == 0x238790u) {
        ctx->pc = 0x238790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23878Cu;
        // 0x238790: 0x3c130034  lui         $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238794u;
        goto label_238794;
    }
    ctx->pc = 0x23878Cu;
    {
        const bool branch_taken_0x23878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23878Cu;
        // 0x238790: 0x3c130034  lui         $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23878c) {
            ctx->pc = 0x238604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238604;
        }
    }
    ctx->pc = 0x238794u;
label_238794:
    // 0x238794: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x238794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_238798:
    // 0x238798: 0x3c0dba2e  lui         $t5, 0xBA2E
    ctx->pc = 0x238798u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)47662 << 16));
label_23879c:
    // 0x23879c: 0x35ad8ba3  ori         $t5, $t5, 0x8BA3
    ctx->pc = 0x23879cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)35747);
label_2387a0:
    // 0x2387a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2387a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2387a4:
    // 0x2387a4: 0x14f7823  subu        $t7, $t2, $t7
    ctx->pc = 0x2387a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
label_2387a8:
    // 0x2387a8: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x2387a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_2387ac:
    // 0x2387ac: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x2387acu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_2387b0:
    // 0x2387b0: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x2387b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_2387b4:
    // 0x2387b4: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x2387b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
label_2387b8:
    // 0x2387b8: 0x1cfa00b  movn        $s4, $t6, $t7
    ctx->pc = 0x2387b8u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 14));
label_2387bc:
    // 0x2387bc: 0xc089a4c  jal         func_226930
label_2387c0:
    if (ctx->pc == 0x2387C0u) {
        ctx->pc = 0x2387C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387BCu;
        // 0x2387c0: 0x2842018  mult        $a0, $s4, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2387C4u;
        goto label_2387c4;
    }
    ctx->pc = 0x2387BCu;
    SET_GPR_U32(ctx, 31, 0x2387C4u);
    ctx->pc = 0x2387C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2387BCu;
    // 0x2387c0: 0x2842018  mult        $a0, $s4, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2387BCu, 0x2387C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2387C4u;
label_2387c4:
    // 0x2387c4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2387c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2387c8:
    // 0x2387c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2387c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2387cc:
    // 0x2387cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2387ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2387d0:
    // 0x2387d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2387d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2387d4:
    // 0x2387d4: 0xc08e88a  jal         func_23A228
label_2387d8:
    if (ctx->pc == 0x2387D8u) {
        ctx->pc = 0x2387D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387D4u;
        // 0x2387d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2387DCu;
        goto label_2387dc;
    }
    ctx->pc = 0x2387D4u;
    SET_GPR_U32(ctx, 31, 0x2387DCu);
    ctx->pc = 0x2387D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2387D4u;
    // 0x2387d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A228u, 0x2387D4u, 0x2387DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2387DCu;
label_2387dc:
    // 0x2387dc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2387e0:
    if (ctx->pc == 0x2387E0u) {
        ctx->pc = 0x2387E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387DCu;
        // 0x2387e0: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2387E4u;
        goto label_2387e4;
    }
    ctx->pc = 0x2387DCu;
    {
        const bool branch_taken_0x2387dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2387E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387DCu;
        // 0x2387e0: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2387dc) {
            ctx->pc = 0x238844u;
            goto label_238844;
        }
    }
    ctx->pc = 0x2387E4u;
label_2387e4:
    // 0x2387e4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2387e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2387e8:
    // 0x2387e8: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x2387e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2387ec:
    // 0x2387ec: 0x25ef6960  addiu       $t7, $t7, 0x6960
    ctx->pc = 0x2387ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26976));
label_2387f0:
    // 0x2387f0: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x2387f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
label_2387f4:
    // 0x2387f4: 0x260b0010  addiu       $t3, $s0, 0x10
    ctx->pc = 0x2387f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_2387f8:
    // 0x2387f8: 0xac4d0008  sw          $t5, 0x8($v0)
    ctx->pc = 0x2387f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 13));
label_2387fc:
    // 0x2387fc: 0x244c0010  addiu       $t4, $v0, 0x10
    ctx->pc = 0x2387fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_238800:
    // 0x238800: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x238800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_238804:
    // 0x238804: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x238804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_238808:
    // 0x238808: 0xac4f000c  sw          $t7, 0xC($v0)
    ctx->pc = 0x238808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 15));
label_23880c:
    // 0x23880c: 0x8d6e0008  lw          $t6, 0x8($t3)
    ctx->pc = 0x23880cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_238810:
    // 0x238810: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x238810u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_238814:
    // 0x238814: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x238814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_238818:
    // 0x238818: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x238818u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
label_23881c:
    // 0x23881c: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x23881cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
label_238820:
    // 0x238820: 0xac4d0010  sw          $t5, 0x10($v0)
    ctx->pc = 0x238820u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
label_238824:
    // 0x238824: 0x8e0c0028  lw          $t4, 0x28($s0)
    ctx->pc = 0x238824u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_238828:
    // 0x238828: 0x8e0f001c  lw          $t7, 0x1C($s0)
    ctx->pc = 0x238828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_23882c:
    // 0x23882c: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x23882cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_238830:
    // 0x238830: 0x8e0d0024  lw          $t5, 0x24($s0)
    ctx->pc = 0x238830u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_238834:
    // 0x238834: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x238834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
label_238838:
    // 0x238838: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x238838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
label_23883c:
    // 0x23883c: 0xac4d0024  sw          $t5, 0x24($v0)
    ctx->pc = 0x23883cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 13));
label_238840:
    // 0x238840: 0xac4c0028  sw          $t4, 0x28($v0)
    ctx->pc = 0x238840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 12));
label_238844:
    // 0x238844: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x238844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_238848:
    // 0x238848: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x238848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
label_23884c:
    // 0x23884c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23884cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_238850:
    // 0x238850: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x238850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_238854:
    // 0x238854: 0xc08e88a  jal         func_23A228
label_238858:
    if (ctx->pc == 0x238858u) {
        ctx->pc = 0x238858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238854u;
        // 0x238858: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23885Cu;
        goto label_23885c;
    }
    ctx->pc = 0x238854u;
    SET_GPR_U32(ctx, 31, 0x23885Cu);
    ctx->pc = 0x238858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238854u;
    // 0x238858: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A228u, 0x238854u, 0x23885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23885Cu;
label_23885c:
    // 0x23885c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23885cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_238860:
    // 0x238860: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x238860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_238864:
    // 0x238864: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x238864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
label_238868:
    // 0x238868: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x238868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23886c:
    // 0x23886c: 0x11f0000b  beq         $t7, $s0, . + 4 + (0xB << 2)
label_238870:
    if (ctx->pc == 0x238870u) {
        ctx->pc = 0x238870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23886Cu;
        // 0x238870: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238874u;
        goto label_238874;
    }
    ctx->pc = 0x23886Cu;
    {
        const bool branch_taken_0x23886c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x238870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23886Cu;
        // 0x238870: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23886c) {
            ctx->pc = 0x23889Cu;
            goto label_23889c;
        }
    }
    ctx->pc = 0x238874u;
label_238874:
    // 0x238874: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x238874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_238878:
    // 0x238878: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23887c:
    // 0x23887c: 0x1c0f809  jalr        $t6
label_238880:
    if (ctx->pc == 0x238880u) {
        ctx->pc = 0x238884u;
        goto label_238884;
    }
    ctx->pc = 0x23887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x238884u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23887Cu, 0x238884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238884u;
label_238884:
    // 0x238884: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x238884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_238888:
    // 0x238888: 0x25ef002c  addiu       $t7, $t7, 0x2C
    ctx->pc = 0x238888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 44));
label_23888c:
    // 0x23888c: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x23888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
label_238890:
    // 0x238890: 0x15f0fff8  bne         $t7, $s0, . + 4 + (-0x8 << 2)
label_238894:
    if (ctx->pc == 0x238894u) {
        ctx->pc = 0x238894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238890u;
        // 0x238894: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238898u;
        goto label_238898;
    }
    ctx->pc = 0x238890u;
    {
        const bool branch_taken_0x238890 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x238894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238890u;
        // 0x238894: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238890) {
            ctx->pc = 0x238874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238874;
        }
    }
    ctx->pc = 0x238898u;
label_238898:
    // 0x238898: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x238898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_23889c:
    // 0x23889c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_2388a0:
    if (ctx->pc == 0x2388A0u) {
        ctx->pc = 0x2388A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23889Cu;
        // 0x2388a0: 0x240f002c  addiu       $t7, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2388A4u;
        goto label_2388a4;
    }
    ctx->pc = 0x23889Cu;
    {
        const bool branch_taken_0x23889c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23889c) {
            ctx->pc = 0x2388A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23889Cu;
            // 0x2388a0: 0x240f002c  addiu       $t7, $zero, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2388B0u;
            goto label_2388b0;
        }
    }
    ctx->pc = 0x2388A4u;
label_2388a4:
    // 0x2388a4: 0xc089c6e  jal         func_2271B8
label_2388a8:
    if (ctx->pc == 0x2388A8u) {
        ctx->pc = 0x2388A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388A4u;
        // 0x2388a8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2388ACu;
        goto label_2388ac;
    }
    ctx->pc = 0x2388A4u;
    SET_GPR_U32(ctx, 31, 0x2388ACu);
    ctx->pc = 0x2388A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388A4u;
    // 0x2388a8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2388A4u, 0x2388ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388ACu;
label_2388ac:
    // 0x2388ac: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x2388acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_2388b0:
    // 0x2388b0: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x2388b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
label_2388b4:
    // 0x2388b4: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x2388b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_2388b8:
    // 0x2388b8: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x2388b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_2388bc:
    // 0x2388bc: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x2388bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
label_2388c0:
    // 0x2388c0: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
label_2388c4:
    if (ctx->pc == 0x2388C4u) {
        ctx->pc = 0x2388C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388C0u;
        // 0x2388c4: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2388C8u;
        goto label_fallthrough_0x2388c0;
    }
    ctx->pc = 0x2388C0u;
    {
        const bool branch_taken_0x2388c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2388C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388C0u;
        // 0x2388c4: 0xae2f000c  sw          $t7, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2388c0) {
            ctx->pc = 0x238768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238768;
        }
    }
label_fallthrough_0x2388c0:
    ctx->pc = 0x2388C8u;
}
