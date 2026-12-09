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

// Function: sub_00243428
// Address: 0x243428 - 0x2436e8
void sub_00243428_0x243428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243428_0x243428");
#endif

    switch (ctx->pc) {
        case 0x243428u: goto label_243428;
        case 0x24342cu: goto label_24342c;
        case 0x243430u: goto label_243430;
        case 0x243434u: goto label_243434;
        case 0x243438u: goto label_243438;
        case 0x24343cu: goto label_24343c;
        case 0x243440u: goto label_243440;
        case 0x243444u: goto label_243444;
        case 0x243448u: goto label_243448;
        case 0x24344cu: goto label_24344c;
        case 0x243450u: goto label_243450;
        case 0x243454u: goto label_243454;
        case 0x243458u: goto label_243458;
        case 0x24345cu: goto label_24345c;
        case 0x243460u: goto label_243460;
        case 0x243464u: goto label_243464;
        case 0x243468u: goto label_243468;
        case 0x24346cu: goto label_24346c;
        case 0x243470u: goto label_243470;
        case 0x243474u: goto label_243474;
        case 0x243478u: goto label_243478;
        case 0x24347cu: goto label_24347c;
        case 0x243480u: goto label_243480;
        case 0x243484u: goto label_243484;
        case 0x243488u: goto label_243488;
        case 0x24348cu: goto label_24348c;
        case 0x243490u: goto label_243490;
        case 0x243494u: goto label_243494;
        case 0x243498u: goto label_243498;
        case 0x24349cu: goto label_24349c;
        case 0x2434a0u: goto label_2434a0;
        case 0x2434a4u: goto label_2434a4;
        case 0x2434a8u: goto label_2434a8;
        case 0x2434acu: goto label_2434ac;
        case 0x2434b0u: goto label_2434b0;
        case 0x2434b4u: goto label_2434b4;
        case 0x2434b8u: goto label_2434b8;
        case 0x2434bcu: goto label_2434bc;
        case 0x2434c0u: goto label_2434c0;
        case 0x2434c4u: goto label_2434c4;
        case 0x2434c8u: goto label_2434c8;
        case 0x2434ccu: goto label_2434cc;
        case 0x2434d0u: goto label_2434d0;
        case 0x2434d4u: goto label_2434d4;
        case 0x2434d8u: goto label_2434d8;
        case 0x2434dcu: goto label_2434dc;
        case 0x2434e0u: goto label_2434e0;
        case 0x2434e4u: goto label_2434e4;
        case 0x2434e8u: goto label_2434e8;
        case 0x2434ecu: goto label_2434ec;
        case 0x2434f0u: goto label_2434f0;
        case 0x2434f4u: goto label_2434f4;
        case 0x2434f8u: goto label_2434f8;
        case 0x2434fcu: goto label_2434fc;
        case 0x243500u: goto label_243500;
        case 0x243504u: goto label_243504;
        case 0x243508u: goto label_243508;
        case 0x24350cu: goto label_24350c;
        case 0x243510u: goto label_243510;
        case 0x243514u: goto label_243514;
        case 0x243518u: goto label_243518;
        case 0x24351cu: goto label_24351c;
        case 0x243520u: goto label_243520;
        case 0x243524u: goto label_243524;
        case 0x243528u: goto label_243528;
        case 0x24352cu: goto label_24352c;
        case 0x243530u: goto label_243530;
        case 0x243534u: goto label_243534;
        case 0x243538u: goto label_243538;
        case 0x24353cu: goto label_24353c;
        case 0x243540u: goto label_243540;
        case 0x243544u: goto label_243544;
        case 0x243548u: goto label_243548;
        case 0x24354cu: goto label_24354c;
        case 0x243550u: goto label_243550;
        case 0x243554u: goto label_243554;
        case 0x243558u: goto label_243558;
        case 0x24355cu: goto label_24355c;
        case 0x243560u: goto label_243560;
        case 0x243564u: goto label_243564;
        case 0x243568u: goto label_243568;
        case 0x24356cu: goto label_24356c;
        case 0x243570u: goto label_243570;
        case 0x243574u: goto label_243574;
        case 0x243578u: goto label_243578;
        case 0x24357cu: goto label_24357c;
        case 0x243580u: goto label_243580;
        case 0x243584u: goto label_243584;
        case 0x243588u: goto label_243588;
        case 0x24358cu: goto label_24358c;
        case 0x243590u: goto label_243590;
        case 0x243594u: goto label_243594;
        case 0x243598u: goto label_243598;
        case 0x24359cu: goto label_24359c;
        case 0x2435a0u: goto label_2435a0;
        case 0x2435a4u: goto label_2435a4;
        case 0x2435a8u: goto label_2435a8;
        case 0x2435acu: goto label_2435ac;
        case 0x2435b0u: goto label_2435b0;
        case 0x2435b4u: goto label_2435b4;
        case 0x2435b8u: goto label_2435b8;
        case 0x2435bcu: goto label_2435bc;
        case 0x2435c0u: goto label_2435c0;
        case 0x2435c4u: goto label_2435c4;
        case 0x2435c8u: goto label_2435c8;
        case 0x2435ccu: goto label_2435cc;
        case 0x2435d0u: goto label_2435d0;
        case 0x2435d4u: goto label_2435d4;
        case 0x2435d8u: goto label_2435d8;
        case 0x2435dcu: goto label_2435dc;
        case 0x2435e0u: goto label_2435e0;
        case 0x2435e4u: goto label_2435e4;
        case 0x2435e8u: goto label_2435e8;
        case 0x2435ecu: goto label_2435ec;
        case 0x2435f0u: goto label_2435f0;
        case 0x2435f4u: goto label_2435f4;
        case 0x2435f8u: goto label_2435f8;
        case 0x2435fcu: goto label_2435fc;
        case 0x243600u: goto label_243600;
        case 0x243604u: goto label_243604;
        case 0x243608u: goto label_243608;
        case 0x24360cu: goto label_24360c;
        case 0x243610u: goto label_243610;
        case 0x243614u: goto label_243614;
        case 0x243618u: goto label_243618;
        case 0x24361cu: goto label_24361c;
        case 0x243620u: goto label_243620;
        case 0x243624u: goto label_243624;
        case 0x243628u: goto label_243628;
        case 0x24362cu: goto label_24362c;
        case 0x243630u: goto label_243630;
        case 0x243634u: goto label_243634;
        case 0x243638u: goto label_243638;
        case 0x24363cu: goto label_24363c;
        case 0x243640u: goto label_243640;
        case 0x243644u: goto label_243644;
        case 0x243648u: goto label_243648;
        case 0x24364cu: goto label_24364c;
        case 0x243650u: goto label_243650;
        case 0x243654u: goto label_243654;
        case 0x243658u: goto label_243658;
        case 0x24365cu: goto label_24365c;
        case 0x243660u: goto label_243660;
        case 0x243664u: goto label_243664;
        case 0x243668u: goto label_243668;
        case 0x24366cu: goto label_24366c;
        case 0x243670u: goto label_243670;
        case 0x243674u: goto label_243674;
        case 0x243678u: goto label_243678;
        case 0x24367cu: goto label_24367c;
        case 0x243680u: goto label_243680;
        case 0x243684u: goto label_243684;
        case 0x243688u: goto label_243688;
        case 0x24368cu: goto label_24368c;
        case 0x243690u: goto label_243690;
        case 0x243694u: goto label_243694;
        case 0x243698u: goto label_243698;
        case 0x24369cu: goto label_24369c;
        case 0x2436a0u: goto label_2436a0;
        case 0x2436a4u: goto label_2436a4;
        case 0x2436a8u: goto label_2436a8;
        case 0x2436acu: goto label_2436ac;
        case 0x2436b0u: goto label_2436b0;
        case 0x2436b4u: goto label_2436b4;
        case 0x2436b8u: goto label_2436b8;
        case 0x2436bcu: goto label_2436bc;
        case 0x2436c0u: goto label_2436c0;
        case 0x2436c4u: goto label_2436c4;
        case 0x2436c8u: goto label_2436c8;
        case 0x2436ccu: goto label_2436cc;
        case 0x2436d0u: goto label_2436d0;
        case 0x2436d4u: goto label_2436d4;
        case 0x2436d8u: goto label_2436d8;
        case 0x2436dcu: goto label_2436dc;
        case 0x2436e0u: goto label_2436e0;
        case 0x2436e4u: goto label_2436e4;
        default: break;
    }

    ctx->pc = 0x243428u;

label_243428:
    // 0x243428: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x243428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_24342c:
    // 0x24342c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x24342cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_243430:
    // 0x243430: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x243430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_243434:
    // 0x243434: 0x25ef34b0  addiu       $t7, $t7, 0x34B0
    ctx->pc = 0x243434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13488));
label_243438:
    // 0x243438: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x243438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_24343c:
    // 0x24343c: 0x25eb000c  addiu       $t3, $t7, 0xC
    ctx->pc = 0x24343cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_243440:
    // 0x243440: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x243440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_243444:
    // 0x243444: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x243444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_243448:
    // 0x243448: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x243448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_24344c:
    // 0x24344c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24344cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_243450:
    // 0x243450: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x243450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_243454:
    // 0x243454: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x243454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_243458:
    // 0x243458: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x243458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_24345c:
    // 0x24345c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24345cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_243460:
    // 0x243460: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x243460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_243464:
    // 0x243464: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x243464u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_243468:
    // 0x243468: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x243468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_24346c:
    // 0x24346c: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x24346cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_243470:
    // 0x243470: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x243470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_243474:
    // 0x243474: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x243474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
label_243478:
    // 0x243478: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x243478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_24347c:
    // 0x24347c: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x24347cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
label_243480:
    // 0x243480: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x243480u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
label_243484:
    // 0x243484: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x243484u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_243488:
    // 0x243488: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x243488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_24348c:
    // 0x24348c: 0x67600  sll         $t6, $a2, 24
    ctx->pc = 0x24348cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_243490:
    // 0x243490: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x243490u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
label_243494:
    // 0x243494: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
label_243498:
    if (ctx->pc == 0x243498u) {
        ctx->pc = 0x243498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243494u;
        // 0x243498: 0x29cf000e  slti        $t7, $t6, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24349Cu;
        goto label_24349c;
    }
    ctx->pc = 0x243494u;
    {
        const bool branch_taken_0x243494 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x243498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243494u;
        // 0x243498: 0x29cf000e  slti        $t7, $t6, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x243494) {
            ctx->pc = 0x2434ACu;
            goto label_2434ac;
        }
    }
    ctx->pc = 0x24349Cu;
label_24349c:
    // 0x24349c: 0x11e00084  beqz        $t7, . + 4 + (0x84 << 2)
label_2434a0:
    if (ctx->pc == 0x2434A0u) {
        ctx->pc = 0x2434A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24349Cu;
        // 0x2434a0: 0x240f002b  addiu       $t7, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2434A4u;
        goto label_2434a4;
    }
    ctx->pc = 0x24349Cu;
    {
        const bool branch_taken_0x24349c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2434A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24349Cu;
        // 0x2434a0: 0x240f002b  addiu       $t7, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24349c) {
            ctx->pc = 0x2436B0u;
            goto label_2436b0;
        }
    }
    ctx->pc = 0x2434A4u;
label_2434a4:
    // 0x2434a4: 0x15c00078  bnez        $t6, . + 4 + (0x78 << 2)
label_2434a8:
    if (ctx->pc == 0x2434A8u) {
        ctx->pc = 0x2434A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434A4u;
        // 0x2434a8: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2434ACu;
        goto label_2434ac;
    }
    ctx->pc = 0x2434A4u;
    {
        const bool branch_taken_0x2434a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2434A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434A4u;
        // 0x2434a8: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2434a4) {
            ctx->pc = 0x243688u;
            goto label_243688;
        }
    }
    ctx->pc = 0x2434ACu;
label_2434ac:
    // 0x2434ac: 0x8fab0000  lw          $t3, 0x0($sp)
    ctx->pc = 0x2434acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2434b0:
    // 0x2434b0: 0x8d6ffff4  lw          $t7, -0xC($t3)
    ctx->pc = 0x2434b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
label_2434b4:
    // 0x2434b4: 0x11e0004a  beqz        $t7, . + 4 + (0x4A << 2)
label_2434b8:
    if (ctx->pc == 0x2434B8u) {
        ctx->pc = 0x2434B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434B4u;
        // 0x2434b8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2434BCu;
        goto label_2434bc;
    }
    ctx->pc = 0x2434B4u;
    {
        const bool branch_taken_0x2434b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2434B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434B4u;
        // 0x2434b8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2434b4) {
            ctx->pc = 0x2435E0u;
            goto label_2435e0;
        }
    }
    ctx->pc = 0x2434BCu;
label_2434bc:
    // 0x2434bc: 0x8e6c000c  lw          $t4, 0xC($s3)
    ctx->pc = 0x2434bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2434c0:
    // 0x2434c0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2434c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2434c4:
    // 0x2434c4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2434c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_2434c8:
    // 0x2434c8: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2434c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_2434cc:
    // 0x2434cc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x2434ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
label_2434d0:
    // 0x2434d0: 0x8d6ffff4  lw          $t7, -0xC($t3)
    ctx->pc = 0x2434d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
label_2434d4:
    // 0x2434d4: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x2434d4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294950324)));
label_2434d8:
    // 0x2434d8: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x2434d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_2434dc:
    // 0x2434dc: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x2434dcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_2434e0:
    // 0x2434e0: 0x8d840004  lw          $a0, 0x4($t4)
    ctx->pc = 0x2434e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_2434e4:
    // 0x2434e4: 0xc05af22  jal         func_16BC88
label_2434e8:
    if (ctx->pc == 0x2434E8u) {
        ctx->pc = 0x2434E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434E4u;
        // 0x2434e8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2434ECu;
        goto label_2434ec;
    }
    ctx->pc = 0x2434E4u;
    SET_GPR_U32(ctx, 31, 0x2434ECu);
    ctx->pc = 0x2434E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2434E4u;
    // 0x2434e8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x2434E4u, 0x2434ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434ECu;
label_2434ec:
    // 0x2434ec: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2434ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2434f0:
    // 0x2434f0: 0x144f0010  bne         $v0, $t7, . + 4 + (0x10 << 2)
label_2434f4:
    if (ctx->pc == 0x2434F4u) {
        ctx->pc = 0x2434F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434F0u;
        // 0x2434f4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2434F8u;
        goto label_2434f8;
    }
    ctx->pc = 0x2434F0u;
    {
        const bool branch_taken_0x2434f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x2434F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434F0u;
        // 0x2434f4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2434f0) {
            ctx->pc = 0x243534u;
            goto label_243534;
        }
    }
    ctx->pc = 0x2434F8u;
label_2434f8:
    // 0x2434f8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x2434f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2434fc:
    // 0x2434fc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2434fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_243500:
    // 0x243500: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_243504:
    // 0x243504: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x243504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_243508:
    // 0x243508: 0xc08d2bc  jal         func_234AF0
label_24350c:
    if (ctx->pc == 0x24350Cu) {
        ctx->pc = 0x24350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243508u;
        // 0x24350c: 0xafa50040  sw          $a1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243510u;
        goto label_243510;
    }
    ctx->pc = 0x243508u;
    SET_GPR_U32(ctx, 31, 0x243510u);
    ctx->pc = 0x24350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243508u;
    // 0x24350c: 0xafa50040  sw          $a1, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x243508u, 0x243510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243510u;
label_243510:
    // 0x243510: 0x8fad0060  lw          $t5, 0x60($sp)
    ctx->pc = 0x243510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_243514:
    // 0x243514: 0x93af0064  lbu         $t7, 0x64($sp)
    ctx->pc = 0x243514u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
label_243518:
    // 0x243518: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x243518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_24351c:
    // 0x24351c: 0x25ac0010  addiu       $t4, $t5, 0x10
    ctx->pc = 0x24351cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_243520:
    // 0x243520: 0xa3af0054  sb          $t7, 0x54($sp)
    ctx->pc = 0x243520u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 15));
label_243524:
    // 0x243524: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x243524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_243528:
    // 0x243528: 0xafac003c  sw          $t4, 0x3C($sp)
    ctx->pc = 0x243528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 12));
label_24352c:
    // 0x24352c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x24352cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
label_243530:
    // 0x243530: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x243530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
label_243534:
    // 0x243534: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x243534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_243538:
    // 0x243538: 0xc08f07c  jal         func_23C1F0
label_24353c:
    if (ctx->pc == 0x24353Cu) {
        ctx->pc = 0x24353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243538u;
        // 0x24353c: 0x27b40040  addiu       $s4, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243540u;
        goto label_243540;
    }
    ctx->pc = 0x243538u;
    SET_GPR_U32(ctx, 31, 0x243540u);
    ctx->pc = 0x24353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243538u;
    // 0x24353c: 0x27b40040  addiu       $s4, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x243538u, 0x243540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243540u;
label_243540:
    // 0x243540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243544:
    // 0x243544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243548:
    // 0x243548: 0xc08f2d2  jal         func_23CB48
label_24354c:
    if (ctx->pc == 0x24354Cu) {
        ctx->pc = 0x24354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243548u;
        // 0x24354c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243550u;
        goto label_243550;
    }
    ctx->pc = 0x243548u;
    SET_GPR_U32(ctx, 31, 0x243550u);
    ctx->pc = 0x24354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243548u;
    // 0x24354c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x243548u, 0x243550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243550u;
label_243550:
    // 0x243550: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_243554:
    if (ctx->pc == 0x243554u) {
        ctx->pc = 0x243554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243550u;
        // 0x243554: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243558u;
        goto label_243558;
    }
    ctx->pc = 0x243550u;
    {
        const bool branch_taken_0x243550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x243554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243550u;
        // 0x243554: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243550) {
            ctx->pc = 0x243568u;
            goto label_243568;
        }
    }
    ctx->pc = 0x243558u;
label_243558:
    // 0x243558: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x243558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24355c:
    // 0x24355c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x24355cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_243560:
    // 0x243560: 0x1e0f809  jalr        $t7
label_243564:
    if (ctx->pc == 0x243564u) {
        ctx->pc = 0x243564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243560u;
        // 0x243564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243568u;
        goto label_243568;
    }
    ctx->pc = 0x243560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x243568u);
        ctx->pc = 0x243564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243560u;
        // 0x243564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243560u, 0x243568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243568u;
label_243568:
    // 0x243568: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x243568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24356c:
    // 0x24356c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24356cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_243570:
    // 0x243570: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x243570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_243574:
    // 0x243574: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x243574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_243578:
    // 0x243578: 0x40f809  jalr        $v0
label_24357c:
    if (ctx->pc == 0x24357Cu) {
        ctx->pc = 0x24357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243578u;
        // 0x24357c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243580u;
        goto label_243580;
    }
    ctx->pc = 0x243578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x243580u);
        ctx->pc = 0x24357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243578u;
        // 0x24357c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243578u, 0x243580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x243580u;
label_243580:
    // 0x243580: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x243580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_243584:
    // 0x243584: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_243588:
    if (ctx->pc == 0x243588u) {
        ctx->pc = 0x243588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243584u;
        // 0x243588: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24358Cu;
        goto label_24358c;
    }
    ctx->pc = 0x243584u;
    {
        const bool branch_taken_0x243584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x243588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243584u;
        // 0x243588: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243584) {
            ctx->pc = 0x2435DCu;
            goto label_2435dc;
        }
    }
    ctx->pc = 0x24358Cu;
label_24358c:
    // 0x24358c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24358cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_243590:
    // 0x243590: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x243590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_243594:
    // 0x243594: 0x1e0f809  jalr        $t7
label_243598:
    if (ctx->pc == 0x243598u) {
        ctx->pc = 0x24359Cu;
        goto label_24359c;
    }
    ctx->pc = 0x243594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24359Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243594u, 0x24359Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24359Cu;
label_24359c:
    // 0x24359c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x24359cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2435a0:
    // 0x2435a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2435a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2435a4:
    // 0x2435a4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2435a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2435a8:
    // 0x2435a8: 0x40f809  jalr        $v0
label_2435ac:
    if (ctx->pc == 0x2435ACu) {
        ctx->pc = 0x2435B0u;
        goto label_2435b0;
    }
    ctx->pc = 0x2435A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2435B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2435A8u, 0x2435B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2435B0u;
label_2435b0:
    // 0x2435b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2435b4:
    if (ctx->pc == 0x2435B4u) {
        ctx->pc = 0x2435B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2435B0u;
        // 0x2435b4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2435B8u;
        goto label_2435b8;
    }
    ctx->pc = 0x2435B0u;
    {
        const bool branch_taken_0x2435b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2435b0) {
            ctx->pc = 0x2435B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2435B0u;
            // 0x2435b4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2435D8u;
            goto label_2435d8;
        }
    }
    ctx->pc = 0x2435B8u;
label_2435b8:
    // 0x2435b8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2435b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2435bc:
    // 0x2435bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2435c0:
    if (ctx->pc == 0x2435C0u) {
        ctx->pc = 0x2435C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2435BCu;
        // 0x2435c0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2435C4u;
        goto label_2435c4;
    }
    ctx->pc = 0x2435BCu;
    {
        const bool branch_taken_0x2435bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2435bc) {
            ctx->pc = 0x2435C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2435BCu;
            // 0x2435c0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2435D8u;
            goto label_2435d8;
        }
    }
    ctx->pc = 0x2435C4u;
label_2435c4:
    // 0x2435c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2435c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2435c8:
    // 0x2435c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2435c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2435cc:
    // 0x2435cc: 0x1e0f809  jalr        $t7
label_2435d0:
    if (ctx->pc == 0x2435D0u) {
        ctx->pc = 0x2435D4u;
        goto label_2435d4;
    }
    ctx->pc = 0x2435CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2435D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2435CCu, 0x2435D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2435D4u;
label_2435d4:
    // 0x2435d4: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2435d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_2435d8:
    // 0x2435d8: 0x8fab0000  lw          $t3, 0x0($sp)
    ctx->pc = 0x2435d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2435dc:
    // 0x2435dc: 0x8d6ffff4  lw          $t7, -0xC($t3)
    ctx->pc = 0x2435dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
label_2435e0:
    // 0x2435e0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2435e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2435e4:
    // 0x2435e4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2435e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2435e8:
    // 0x2435e8: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x2435e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_2435ec:
    // 0x2435ec: 0x2af702b  sltu        $t6, $s5, $t7
    ctx->pc = 0x2435ecu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2435f0:
    // 0x2435f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2435f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2435f4:
    // 0x2435f4: 0x20e780b  movn        $t7, $s0, $t6
    ctx->pc = 0x2435f4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 16));
label_2435f8:
    // 0x2435f8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2435f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2435fc:
    // 0x2435fc: 0xcf3021  addu        $a2, $a2, $t7
    ctx->pc = 0x2435fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_243600:
    // 0x243600: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x243600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_243604:
    // 0x243604: 0xc091fa8  jal         func_247EA0
label_243608:
    if (ctx->pc == 0x243608u) {
        ctx->pc = 0x243608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243604u;
        // 0x243608: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24360Cu;
        goto label_24360c;
    }
    ctx->pc = 0x243604u;
    SET_GPR_U32(ctx, 31, 0x24360Cu);
    ctx->pc = 0x243608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243604u;
    // 0x243608: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EA0u, 0x243604u, 0x24360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24360Cu;
label_24360c:
    // 0x24360c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x24360cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_243610:
    // 0x243610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x243610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_243614:
    // 0x243614: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x243614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_243618:
    // 0x243618: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x243618u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24361c:
    // 0x24361c: 0x8caefff4  lw          $t6, -0xC($a1)
    ctx->pc = 0x24361cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
label_243620:
    // 0x243620: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x243620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_243624:
    // 0x243624: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x243624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_243628:
    // 0x243628: 0x2ce782b  sltu        $t7, $s6, $t6
    ctx->pc = 0x243628u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_24362c:
    // 0x24362c: 0x1cf800a  movz        $s0, $t6, $t7
    ctx->pc = 0x24362cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
label_243630:
    // 0x243630: 0xc091fa8  jal         func_247EA0
label_243634:
    if (ctx->pc == 0x243634u) {
        ctx->pc = 0x243634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243630u;
        // 0x243634: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243638u;
        goto label_243638;
    }
    ctx->pc = 0x243630u;
    SET_GPR_U32(ctx, 31, 0x243638u);
    ctx->pc = 0x243634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243630u;
    // 0x243634: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EA0u, 0x243630u, 0x243638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243638u;
label_243638:
    // 0x243638: 0x822f0000  lb          $t7, 0x0($s1)
    ctx->pc = 0x243638u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_24363c:
    // 0x24363c: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
label_243640:
    if (ctx->pc == 0x243640u) {
        ctx->pc = 0x243640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24363Cu;
        // 0x243640: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243644u;
        goto label_243644;
    }
    ctx->pc = 0x24363Cu;
    {
        const bool branch_taken_0x24363c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x243640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24363Cu;
        // 0x243640: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24363c) {
            ctx->pc = 0x24367Cu;
            goto label_24367c;
        }
    }
    ctx->pc = 0x243644u;
label_243644:
    // 0x243644: 0xc08f056  jal         func_23C158
label_243648:
    if (ctx->pc == 0x243648u) {
        ctx->pc = 0x243648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243644u;
        // 0x243648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24364Cu;
        goto label_24364c;
    }
    ctx->pc = 0x243644u;
    SET_GPR_U32(ctx, 31, 0x24364Cu);
    ctx->pc = 0x243648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243644u;
    // 0x243648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x243644u, 0x24364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24364Cu;
label_24364c:
    // 0x24364c: 0xc08f056  jal         func_23C158
label_243650:
    if (ctx->pc == 0x243650u) {
        ctx->pc = 0x243650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24364Cu;
        // 0x243650: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243654u;
        goto label_243654;
    }
    ctx->pc = 0x24364Cu;
    SET_GPR_U32(ctx, 31, 0x243654u);
    ctx->pc = 0x243650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24364Cu;
    // 0x243650: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x24364Cu, 0x243654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243654u;
label_243654:
    // 0x243654: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x243654u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_243658:
    // 0x243658: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x243658u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_24365c:
    // 0x24365c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x24365cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_243660:
    // 0x243660: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x243660u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_243664:
    // 0x243664: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x243664u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_243668:
    // 0x243668: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x243668u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_24366c:
    // 0x24366c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x24366cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_243670:
    // 0x243670: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x243670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_243674:
    // 0x243674: 0x3e00008  jr          $ra
label_243678:
    if (ctx->pc == 0x243678u) {
        ctx->pc = 0x243678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243674u;
        // 0x243678: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24367Cu;
        goto label_24367c;
    }
    ctx->pc = 0x243674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243674u;
        // 0x243678: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24367Cu;
label_24367c:
    // 0x24367c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24367cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_243680:
    // 0x243680: 0x1000ff81  b           . + 4 + (-0x7F << 2)
label_243684:
    if (ctx->pc == 0x243684u) {
        ctx->pc = 0x243684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243680u;
        // 0x243684: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243688u;
        goto label_243688;
    }
    ctx->pc = 0x243680u;
    {
        const bool branch_taken_0x243680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243680u;
        // 0x243684: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243680) {
            ctx->pc = 0x243488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243488;
        }
    }
    ctx->pc = 0x243688u;
label_243688:
    // 0x243688: 0x11cfff89  beq         $t6, $t7, . + 4 + (-0x77 << 2)
label_24368c:
    if (ctx->pc == 0x24368Cu) {
        ctx->pc = 0x24368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243688u;
        // 0x24368c: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x243690u;
        goto label_243690;
    }
    ctx->pc = 0x243688u;
    {
        const bool branch_taken_0x243688 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x24368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243688u;
        // 0x24368c: 0x8fab0000  lw          $t3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243688) {
            ctx->pc = 0x2434B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2434b0;
        }
    }
    ctx->pc = 0x243690u;
label_243690:
    // 0x243690: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x243690u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_243694:
    // 0x243694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_243698:
    // 0x243698: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x243698u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_24369c:
    // 0x24369c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24369cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2436a0:
    // 0x2436a0: 0xc091fc8  jal         func_247F20
label_2436a4:
    if (ctx->pc == 0x2436A4u) {
        ctx->pc = 0x2436A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436A0u;
        // 0x2436a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436A8u;
        goto label_2436a8;
    }
    ctx->pc = 0x2436A0u;
    SET_GPR_U32(ctx, 31, 0x2436A8u);
    ctx->pc = 0x2436A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2436A0u;
    // 0x2436a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247F20u, 0x2436A0u, 0x2436A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2436A8u;
label_2436a8:
    // 0x2436a8: 0x1000ff77  b           . + 4 + (-0x89 << 2)
label_2436ac:
    if (ctx->pc == 0x2436ACu) {
        ctx->pc = 0x2436ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436A8u;
        // 0x2436ac: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436B0u;
        goto label_2436b0;
    }
    ctx->pc = 0x2436A8u;
    {
        const bool branch_taken_0x2436a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2436ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436A8u;
        // 0x2436ac: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436a8) {
            ctx->pc = 0x243488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243488;
        }
    }
    ctx->pc = 0x2436B0u;
label_2436b0:
    // 0x2436b0: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
label_2436b4:
    if (ctx->pc == 0x2436B4u) {
        ctx->pc = 0x2436B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436B0u;
        // 0x2436b4: 0x29cf002c  slti        $t7, $t6, 0x2C (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)44) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436B8u;
        goto label_2436b8;
    }
    ctx->pc = 0x2436B0u;
    {
        const bool branch_taken_0x2436b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2436B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436B0u;
        // 0x2436b4: 0x29cf002c  slti        $t7, $t6, 0x2C (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)44) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436b0) {
            ctx->pc = 0x2436D4u;
            goto label_2436d4;
        }
    }
    ctx->pc = 0x2436B8u;
label_2436b8:
    // 0x2436b8: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
label_2436bc:
    if (ctx->pc == 0x2436BCu) {
        ctx->pc = 0x2436BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436B8u;
        // 0x2436bc: 0x240f0026  addiu       $t7, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436C0u;
        goto label_2436c0;
    }
    ctx->pc = 0x2436B8u;
    {
        const bool branch_taken_0x2436b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2436BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436B8u;
        // 0x2436bc: 0x240f0026  addiu       $t7, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436b8) {
            ctx->pc = 0x243688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243688;
        }
    }
    ctx->pc = 0x2436C0u;
label_2436c0:
    // 0x2436c0: 0x240f003d  addiu       $t7, $zero, 0x3D
    ctx->pc = 0x2436c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_2436c4:
    // 0x2436c4: 0x55cffff3  bnel        $t6, $t7, . + 4 + (-0xD << 2)
label_2436c8:
    if (ctx->pc == 0x2436C8u) {
        ctx->pc = 0x2436C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436C4u;
        // 0x2436c8: 0x63600  sll         $a2, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436CCu;
        goto label_2436cc;
    }
    ctx->pc = 0x2436C4u;
    {
        const bool branch_taken_0x2436c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x2436c4) {
            ctx->pc = 0x2436C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2436C4u;
            // 0x2436c8: 0x63600  sll         $a2, $a2, 24 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243694;
        }
    }
    ctx->pc = 0x2436CCu;
label_2436cc:
    // 0x2436cc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_2436d0:
    if (ctx->pc == 0x2436D0u) {
        ctx->pc = 0x2436D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436CCu;
        // 0x2436d0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436D4u;
        goto label_2436d4;
    }
    ctx->pc = 0x2436CCu;
    {
        const bool branch_taken_0x2436cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2436D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436CCu;
        // 0x2436d0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436cc) {
            ctx->pc = 0x24367Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24367c;
        }
    }
    ctx->pc = 0x2436D4u;
label_2436d4:
    // 0x2436d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2436d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2436d8:
    // 0x2436d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2436d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2436dc:
    // 0x2436dc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_2436e0:
    if (ctx->pc == 0x2436E0u) {
        ctx->pc = 0x2436E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436DCu;
        // 0x2436e0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2436E4u;
        goto label_2436e4;
    }
    ctx->pc = 0x2436DCu;
    {
        const bool branch_taken_0x2436dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2436E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436DCu;
        // 0x2436e0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2436dc) {
            ctx->pc = 0x2436A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2436a0;
        }
    }
    ctx->pc = 0x2436E4u;
label_2436e4:
    // 0x2436e4: 0x0  nop
    ctx->pc = 0x2436e4u;
    // NOP
    ctx->pc = 0x2436e8u;
}
