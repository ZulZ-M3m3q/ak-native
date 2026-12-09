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

// Function: sub_00227430
// Address: 0x227430 - 0x2278d0
void sub_00227430_0x227430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227430_0x227430");
#endif

    switch (ctx->pc) {
        case 0x227430u: goto label_227430;
        case 0x227434u: goto label_227434;
        case 0x227438u: goto label_227438;
        case 0x22743cu: goto label_22743c;
        case 0x227440u: goto label_227440;
        case 0x227444u: goto label_227444;
        case 0x227448u: goto label_227448;
        case 0x22744cu: goto label_22744c;
        case 0x227450u: goto label_227450;
        case 0x227454u: goto label_227454;
        case 0x227458u: goto label_227458;
        case 0x22745cu: goto label_22745c;
        case 0x227460u: goto label_227460;
        case 0x227464u: goto label_227464;
        case 0x227468u: goto label_227468;
        case 0x22746cu: goto label_22746c;
        case 0x227470u: goto label_227470;
        case 0x227474u: goto label_227474;
        case 0x227478u: goto label_227478;
        case 0x22747cu: goto label_22747c;
        case 0x227480u: goto label_227480;
        case 0x227484u: goto label_227484;
        case 0x227488u: goto label_227488;
        case 0x22748cu: goto label_22748c;
        case 0x227490u: goto label_227490;
        case 0x227494u: goto label_227494;
        case 0x227498u: goto label_227498;
        case 0x22749cu: goto label_22749c;
        case 0x2274a0u: goto label_2274a0;
        case 0x2274a4u: goto label_2274a4;
        case 0x2274a8u: goto label_2274a8;
        case 0x2274acu: goto label_2274ac;
        case 0x2274b0u: goto label_2274b0;
        case 0x2274b4u: goto label_2274b4;
        case 0x2274b8u: goto label_2274b8;
        case 0x2274bcu: goto label_2274bc;
        case 0x2274c0u: goto label_2274c0;
        case 0x2274c4u: goto label_2274c4;
        case 0x2274c8u: goto label_2274c8;
        case 0x2274ccu: goto label_2274cc;
        case 0x2274d0u: goto label_2274d0;
        case 0x2274d4u: goto label_2274d4;
        case 0x2274d8u: goto label_2274d8;
        case 0x2274dcu: goto label_2274dc;
        case 0x2274e0u: goto label_2274e0;
        case 0x2274e4u: goto label_2274e4;
        case 0x2274e8u: goto label_2274e8;
        case 0x2274ecu: goto label_2274ec;
        case 0x2274f0u: goto label_2274f0;
        case 0x2274f4u: goto label_2274f4;
        case 0x2274f8u: goto label_2274f8;
        case 0x2274fcu: goto label_2274fc;
        case 0x227500u: goto label_227500;
        case 0x227504u: goto label_227504;
        case 0x227508u: goto label_227508;
        case 0x22750cu: goto label_22750c;
        case 0x227510u: goto label_227510;
        case 0x227514u: goto label_227514;
        case 0x227518u: goto label_227518;
        case 0x22751cu: goto label_22751c;
        case 0x227520u: goto label_227520;
        case 0x227524u: goto label_227524;
        case 0x227528u: goto label_227528;
        case 0x22752cu: goto label_22752c;
        case 0x227530u: goto label_227530;
        case 0x227534u: goto label_227534;
        case 0x227538u: goto label_227538;
        case 0x22753cu: goto label_22753c;
        case 0x227540u: goto label_227540;
        case 0x227544u: goto label_227544;
        case 0x227548u: goto label_227548;
        case 0x22754cu: goto label_22754c;
        case 0x227550u: goto label_227550;
        case 0x227554u: goto label_227554;
        case 0x227558u: goto label_227558;
        case 0x22755cu: goto label_22755c;
        case 0x227560u: goto label_227560;
        case 0x227564u: goto label_227564;
        case 0x227568u: goto label_227568;
        case 0x22756cu: goto label_22756c;
        case 0x227570u: goto label_227570;
        case 0x227574u: goto label_227574;
        case 0x227578u: goto label_227578;
        case 0x22757cu: goto label_22757c;
        case 0x227580u: goto label_227580;
        case 0x227584u: goto label_227584;
        case 0x227588u: goto label_227588;
        case 0x22758cu: goto label_22758c;
        case 0x227590u: goto label_227590;
        case 0x227594u: goto label_227594;
        case 0x227598u: goto label_227598;
        case 0x22759cu: goto label_22759c;
        case 0x2275a0u: goto label_2275a0;
        case 0x2275a4u: goto label_2275a4;
        case 0x2275a8u: goto label_2275a8;
        case 0x2275acu: goto label_2275ac;
        case 0x2275b0u: goto label_2275b0;
        case 0x2275b4u: goto label_2275b4;
        case 0x2275b8u: goto label_2275b8;
        case 0x2275bcu: goto label_2275bc;
        case 0x2275c0u: goto label_2275c0;
        case 0x2275c4u: goto label_2275c4;
        case 0x2275c8u: goto label_2275c8;
        case 0x2275ccu: goto label_2275cc;
        case 0x2275d0u: goto label_2275d0;
        case 0x2275d4u: goto label_2275d4;
        case 0x2275d8u: goto label_2275d8;
        case 0x2275dcu: goto label_2275dc;
        case 0x2275e0u: goto label_2275e0;
        case 0x2275e4u: goto label_2275e4;
        case 0x2275e8u: goto label_2275e8;
        case 0x2275ecu: goto label_2275ec;
        case 0x2275f0u: goto label_2275f0;
        case 0x2275f4u: goto label_2275f4;
        case 0x2275f8u: goto label_2275f8;
        case 0x2275fcu: goto label_2275fc;
        case 0x227600u: goto label_227600;
        case 0x227604u: goto label_227604;
        case 0x227608u: goto label_227608;
        case 0x22760cu: goto label_22760c;
        case 0x227610u: goto label_227610;
        case 0x227614u: goto label_227614;
        case 0x227618u: goto label_227618;
        case 0x22761cu: goto label_22761c;
        case 0x227620u: goto label_227620;
        case 0x227624u: goto label_227624;
        case 0x227628u: goto label_227628;
        case 0x22762cu: goto label_22762c;
        case 0x227630u: goto label_227630;
        case 0x227634u: goto label_227634;
        case 0x227638u: goto label_227638;
        case 0x22763cu: goto label_22763c;
        case 0x227640u: goto label_227640;
        case 0x227644u: goto label_227644;
        case 0x227648u: goto label_227648;
        case 0x22764cu: goto label_22764c;
        case 0x227650u: goto label_227650;
        case 0x227654u: goto label_227654;
        case 0x227658u: goto label_227658;
        case 0x22765cu: goto label_22765c;
        case 0x227660u: goto label_227660;
        case 0x227664u: goto label_227664;
        case 0x227668u: goto label_227668;
        case 0x22766cu: goto label_22766c;
        case 0x227670u: goto label_227670;
        case 0x227674u: goto label_227674;
        case 0x227678u: goto label_227678;
        case 0x22767cu: goto label_22767c;
        case 0x227680u: goto label_227680;
        case 0x227684u: goto label_227684;
        case 0x227688u: goto label_227688;
        case 0x22768cu: goto label_22768c;
        case 0x227690u: goto label_227690;
        case 0x227694u: goto label_227694;
        case 0x227698u: goto label_227698;
        case 0x22769cu: goto label_22769c;
        case 0x2276a0u: goto label_2276a0;
        case 0x2276a4u: goto label_2276a4;
        case 0x2276a8u: goto label_2276a8;
        case 0x2276acu: goto label_2276ac;
        case 0x2276b0u: goto label_2276b0;
        case 0x2276b4u: goto label_2276b4;
        case 0x2276b8u: goto label_2276b8;
        case 0x2276bcu: goto label_2276bc;
        case 0x2276c0u: goto label_2276c0;
        case 0x2276c4u: goto label_2276c4;
        case 0x2276c8u: goto label_2276c8;
        case 0x2276ccu: goto label_2276cc;
        case 0x2276d0u: goto label_2276d0;
        case 0x2276d4u: goto label_2276d4;
        case 0x2276d8u: goto label_2276d8;
        case 0x2276dcu: goto label_2276dc;
        case 0x2276e0u: goto label_2276e0;
        case 0x2276e4u: goto label_2276e4;
        case 0x2276e8u: goto label_2276e8;
        case 0x2276ecu: goto label_2276ec;
        case 0x2276f0u: goto label_2276f0;
        case 0x2276f4u: goto label_2276f4;
        case 0x2276f8u: goto label_2276f8;
        case 0x2276fcu: goto label_2276fc;
        case 0x227700u: goto label_227700;
        case 0x227704u: goto label_227704;
        case 0x227708u: goto label_227708;
        case 0x22770cu: goto label_22770c;
        case 0x227710u: goto label_227710;
        case 0x227714u: goto label_227714;
        case 0x227718u: goto label_227718;
        case 0x22771cu: goto label_22771c;
        case 0x227720u: goto label_227720;
        case 0x227724u: goto label_227724;
        case 0x227728u: goto label_227728;
        case 0x22772cu: goto label_22772c;
        case 0x227730u: goto label_227730;
        case 0x227734u: goto label_227734;
        case 0x227738u: goto label_227738;
        case 0x22773cu: goto label_22773c;
        case 0x227740u: goto label_227740;
        case 0x227744u: goto label_227744;
        case 0x227748u: goto label_227748;
        case 0x22774cu: goto label_22774c;
        case 0x227750u: goto label_227750;
        case 0x227754u: goto label_227754;
        case 0x227758u: goto label_227758;
        case 0x22775cu: goto label_22775c;
        case 0x227760u: goto label_227760;
        case 0x227764u: goto label_227764;
        case 0x227768u: goto label_227768;
        case 0x22776cu: goto label_22776c;
        case 0x227770u: goto label_227770;
        case 0x227774u: goto label_227774;
        case 0x227778u: goto label_227778;
        case 0x22777cu: goto label_22777c;
        case 0x227780u: goto label_227780;
        case 0x227784u: goto label_227784;
        case 0x227788u: goto label_227788;
        case 0x22778cu: goto label_22778c;
        case 0x227790u: goto label_227790;
        case 0x227794u: goto label_227794;
        case 0x227798u: goto label_227798;
        case 0x22779cu: goto label_22779c;
        case 0x2277a0u: goto label_2277a0;
        case 0x2277a4u: goto label_2277a4;
        case 0x2277a8u: goto label_2277a8;
        case 0x2277acu: goto label_2277ac;
        case 0x2277b0u: goto label_2277b0;
        case 0x2277b4u: goto label_2277b4;
        case 0x2277b8u: goto label_2277b8;
        case 0x2277bcu: goto label_2277bc;
        case 0x2277c0u: goto label_2277c0;
        case 0x2277c4u: goto label_2277c4;
        case 0x2277c8u: goto label_2277c8;
        case 0x2277ccu: goto label_2277cc;
        case 0x2277d0u: goto label_2277d0;
        case 0x2277d4u: goto label_2277d4;
        case 0x2277d8u: goto label_2277d8;
        case 0x2277dcu: goto label_2277dc;
        case 0x2277e0u: goto label_2277e0;
        case 0x2277e4u: goto label_2277e4;
        case 0x2277e8u: goto label_2277e8;
        case 0x2277ecu: goto label_2277ec;
        case 0x2277f0u: goto label_2277f0;
        case 0x2277f4u: goto label_2277f4;
        case 0x2277f8u: goto label_2277f8;
        case 0x2277fcu: goto label_2277fc;
        case 0x227800u: goto label_227800;
        case 0x227804u: goto label_227804;
        case 0x227808u: goto label_227808;
        case 0x22780cu: goto label_22780c;
        case 0x227810u: goto label_227810;
        case 0x227814u: goto label_227814;
        case 0x227818u: goto label_227818;
        case 0x22781cu: goto label_22781c;
        case 0x227820u: goto label_227820;
        case 0x227824u: goto label_227824;
        case 0x227828u: goto label_227828;
        case 0x22782cu: goto label_22782c;
        case 0x227830u: goto label_227830;
        case 0x227834u: goto label_227834;
        case 0x227838u: goto label_227838;
        case 0x22783cu: goto label_22783c;
        case 0x227840u: goto label_227840;
        case 0x227844u: goto label_227844;
        case 0x227848u: goto label_227848;
        case 0x22784cu: goto label_22784c;
        case 0x227850u: goto label_227850;
        case 0x227854u: goto label_227854;
        case 0x227858u: goto label_227858;
        case 0x22785cu: goto label_22785c;
        case 0x227860u: goto label_227860;
        case 0x227864u: goto label_227864;
        case 0x227868u: goto label_227868;
        case 0x22786cu: goto label_22786c;
        case 0x227870u: goto label_227870;
        case 0x227874u: goto label_227874;
        case 0x227878u: goto label_227878;
        case 0x22787cu: goto label_22787c;
        case 0x227880u: goto label_227880;
        case 0x227884u: goto label_227884;
        case 0x227888u: goto label_227888;
        case 0x22788cu: goto label_22788c;
        case 0x227890u: goto label_227890;
        case 0x227894u: goto label_227894;
        case 0x227898u: goto label_227898;
        case 0x22789cu: goto label_22789c;
        case 0x2278a0u: goto label_2278a0;
        case 0x2278a4u: goto label_2278a4;
        case 0x2278a8u: goto label_2278a8;
        case 0x2278acu: goto label_2278ac;
        case 0x2278b0u: goto label_2278b0;
        case 0x2278b4u: goto label_2278b4;
        case 0x2278b8u: goto label_2278b8;
        case 0x2278bcu: goto label_2278bc;
        case 0x2278c0u: goto label_2278c0;
        case 0x2278c4u: goto label_2278c4;
        case 0x2278c8u: goto label_2278c8;
        case 0x2278ccu: goto label_2278cc;
        default: break;
    }

    ctx->pc = 0x227430u;

label_227430:
    // 0x227430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x227430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_227434:
    // 0x227434: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x227434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_227438:
    // 0x227438: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x227438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_22743c:
    // 0x22743c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22743cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_227440:
    // 0x227440: 0x2490016c  addiu       $s0, $a0, 0x16C
    ctx->pc = 0x227440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 364));
label_227444:
    // 0x227444: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x227444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_227448:
    // 0x227448: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x227448u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22744c:
    // 0x22744c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22744cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_227450:
    // 0x227450: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_227454:
    if (ctx->pc == 0x227454u) {
        ctx->pc = 0x227454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227450u;
        // 0x227454: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227458u;
        goto label_227458;
    }
    ctx->pc = 0x227450u;
    {
        const bool branch_taken_0x227450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x227454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227450u;
        // 0x227454: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227450) {
            ctx->pc = 0x2274BCu;
            goto label_2274bc;
        }
    }
    ctx->pc = 0x227458u;
label_227458:
    // 0x227458: 0x8c84016c  lw          $a0, 0x16C($a0)
    ctx->pc = 0x227458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 364)));
label_22745c:
    // 0x22745c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_227460:
    if (ctx->pc == 0x227460u) {
        ctx->pc = 0x227460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22745Cu;
        // 0x227460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227464u;
        goto label_227464;
    }
    ctx->pc = 0x22745Cu;
    {
        const bool branch_taken_0x22745c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22745c) {
            ctx->pc = 0x227460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22745Cu;
            // 0x227460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2274B4u;
            goto label_2274b4;
        }
    }
    ctx->pc = 0x227464u;
label_227464:
    // 0x227464: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227468:
    // 0x227468: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x227468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22746c:
    // 0x22746c: 0x1e0f809  jalr        $t7
label_227470:
    if (ctx->pc == 0x227470u) {
        ctx->pc = 0x227474u;
        goto label_227474;
    }
    ctx->pc = 0x22746Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227474u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22746Cu, 0x227474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227474u;
label_227474:
    // 0x227474: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x227474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_227478:
    // 0x227478: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22747c:
    // 0x22747c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22747cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227480:
    // 0x227480: 0x40f809  jalr        $v0
label_227484:
    if (ctx->pc == 0x227484u) {
        ctx->pc = 0x227488u;
        goto label_227488;
    }
    ctx->pc = 0x227480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227488u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227480u, 0x227488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227488u;
label_227488:
    // 0x227488: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22748c:
    if (ctx->pc == 0x22748Cu) {
        ctx->pc = 0x22748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227488u;
        // 0x22748c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227490u;
        goto label_227490;
    }
    ctx->pc = 0x227488u;
    {
        const bool branch_taken_0x227488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227488) {
            ctx->pc = 0x22748Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227488u;
            // 0x22748c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2274B0u;
            goto label_2274b0;
        }
    }
    ctx->pc = 0x227490u;
label_227490:
    // 0x227490: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x227490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_227494:
    // 0x227494: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_227498:
    if (ctx->pc == 0x227498u) {
        ctx->pc = 0x227498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227494u;
        // 0x227498: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22749Cu;
        goto label_22749c;
    }
    ctx->pc = 0x227494u;
    {
        const bool branch_taken_0x227494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227494) {
            ctx->pc = 0x227498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227494u;
            // 0x227498: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2274B0u;
            goto label_2274b0;
        }
    }
    ctx->pc = 0x22749Cu;
label_22749c:
    // 0x22749c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22749cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2274a0:
    // 0x2274a0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2274a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2274a4:
    // 0x2274a4: 0x1e0f809  jalr        $t7
label_2274a8:
    if (ctx->pc == 0x2274A8u) {
        ctx->pc = 0x2274ACu;
        goto label_2274ac;
    }
    ctx->pc = 0x2274A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2274ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2274A4u, 0x2274ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2274ACu;
label_2274ac:
    // 0x2274ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2274acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2274b0:
    // 0x2274b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2274b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2274b4:
    // 0x2274b4: 0xc089e34  jal         func_2278D0
label_2274b8:
    if (ctx->pc == 0x2274B8u) {
        ctx->pc = 0x2274B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274B4u;
        // 0x2274b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2274BCu;
        goto label_2274bc;
    }
    ctx->pc = 0x2274B4u;
    SET_GPR_U32(ctx, 31, 0x2274BCu);
    ctx->pc = 0x2274B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2274B4u;
    // 0x2274b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2274B4u, 0x2274BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2274BCu;
label_2274bc:
    // 0x2274bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2274bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2274c0:
    // 0x2274c0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_2274c4:
    if (ctx->pc == 0x2274C4u) {
        ctx->pc = 0x2274C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274C0u;
        // 0x2274c4: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2274C8u;
        goto label_2274c8;
    }
    ctx->pc = 0x2274C0u;
    {
        const bool branch_taken_0x2274c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2274C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274C0u;
        // 0x2274c4: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2274c0) {
            ctx->pc = 0x227514u;
            goto label_227514;
        }
    }
    ctx->pc = 0x2274C8u;
label_2274c8:
    // 0x2274c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2274c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2274cc:
    // 0x2274cc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2274ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2274d0:
    // 0x2274d0: 0x1e0f809  jalr        $t7
label_2274d4:
    if (ctx->pc == 0x2274D4u) {
        ctx->pc = 0x2274D8u;
        goto label_2274d8;
    }
    ctx->pc = 0x2274D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2274D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2274D0u, 0x2274D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2274D8u;
label_2274d8:
    // 0x2274d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2274d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2274dc:
    // 0x2274dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2274dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2274e0:
    // 0x2274e0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2274e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2274e4:
    // 0x2274e4: 0x40f809  jalr        $v0
label_2274e8:
    if (ctx->pc == 0x2274E8u) {
        ctx->pc = 0x2274ECu;
        goto label_2274ec;
    }
    ctx->pc = 0x2274E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2274ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2274E4u, 0x2274ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2274ECu;
label_2274ec:
    // 0x2274ec: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2274f0:
    if (ctx->pc == 0x2274F0u) {
        ctx->pc = 0x2274F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274ECu;
        // 0x2274f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2274F4u;
        goto label_2274f4;
    }
    ctx->pc = 0x2274ECu;
    {
        const bool branch_taken_0x2274ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2274ec) {
            ctx->pc = 0x2274F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2274ECu;
            // 0x2274f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227514u;
            goto label_227514;
        }
    }
    ctx->pc = 0x2274F4u;
label_2274f4:
    // 0x2274f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2274f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2274f8:
    // 0x2274f8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2274fc:
    if (ctx->pc == 0x2274FCu) {
        ctx->pc = 0x2274FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2274F8u;
        // 0x2274fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227500u;
        goto label_227500;
    }
    ctx->pc = 0x2274F8u;
    {
        const bool branch_taken_0x2274f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2274f8) {
            ctx->pc = 0x2274FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2274F8u;
            // 0x2274fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227514u;
            goto label_227514;
        }
    }
    ctx->pc = 0x227500u;
label_227500:
    // 0x227500: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227500u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227504:
    // 0x227504: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x227504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_227508:
    // 0x227508: 0x1e0f809  jalr        $t7
label_22750c:
    if (ctx->pc == 0x22750Cu) {
        ctx->pc = 0x227510u;
        goto label_227510;
    }
    ctx->pc = 0x227508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227510u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227508u, 0x227510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227510u;
label_227510:
    // 0x227510: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x227510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_227514:
    // 0x227514: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_227518:
    if (ctx->pc == 0x227518u) {
        ctx->pc = 0x227518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227514u;
        // 0x227518: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22751Cu;
        goto label_22751c;
    }
    ctx->pc = 0x227514u;
    {
        const bool branch_taken_0x227514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x227518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227514u;
        // 0x227518: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227514) {
            ctx->pc = 0x227580u;
            goto label_227580;
        }
    }
    ctx->pc = 0x22751Cu;
label_22751c:
    // 0x22751c: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x22751cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_227520:
    // 0x227520: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_227524:
    if (ctx->pc == 0x227524u) {
        ctx->pc = 0x227524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227520u;
        // 0x227524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227528u;
        goto label_227528;
    }
    ctx->pc = 0x227520u;
    {
        const bool branch_taken_0x227520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227520) {
            ctx->pc = 0x227524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227520u;
            // 0x227524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227578u;
            goto label_227578;
        }
    }
    ctx->pc = 0x227528u;
label_227528:
    // 0x227528: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22752c:
    // 0x22752c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22752cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_227530:
    // 0x227530: 0x1e0f809  jalr        $t7
label_227534:
    if (ctx->pc == 0x227534u) {
        ctx->pc = 0x227538u;
        goto label_227538;
    }
    ctx->pc = 0x227530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227538u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227530u, 0x227538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227538u;
label_227538:
    // 0x227538: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x227538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_22753c:
    // 0x22753c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22753cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227540:
    // 0x227540: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227544:
    // 0x227544: 0x40f809  jalr        $v0
label_227548:
    if (ctx->pc == 0x227548u) {
        ctx->pc = 0x22754Cu;
        goto label_22754c;
    }
    ctx->pc = 0x227544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22754Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227544u, 0x22754Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22754Cu;
label_22754c:
    // 0x22754c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227550:
    if (ctx->pc == 0x227550u) {
        ctx->pc = 0x227550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22754Cu;
        // 0x227550: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227554u;
        goto label_227554;
    }
    ctx->pc = 0x22754Cu;
    {
        const bool branch_taken_0x22754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22754c) {
            ctx->pc = 0x227550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22754Cu;
            // 0x227550: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227574u;
            goto label_227574;
        }
    }
    ctx->pc = 0x227554u;
label_227554:
    // 0x227554: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x227554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_227558:
    // 0x227558: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22755c:
    if (ctx->pc == 0x22755Cu) {
        ctx->pc = 0x22755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227558u;
        // 0x22755c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227560u;
        goto label_227560;
    }
    ctx->pc = 0x227558u;
    {
        const bool branch_taken_0x227558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227558) {
            ctx->pc = 0x22755Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227558u;
            // 0x22755c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227574u;
            goto label_227574;
        }
    }
    ctx->pc = 0x227560u;
label_227560:
    // 0x227560: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227564:
    // 0x227564: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x227564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_227568:
    // 0x227568: 0x1e0f809  jalr        $t7
label_22756c:
    if (ctx->pc == 0x22756Cu) {
        ctx->pc = 0x227570u;
        goto label_227570;
    }
    ctx->pc = 0x227568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227570u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227568u, 0x227570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227570u;
label_227570:
    // 0x227570: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x227570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_227574:
    // 0x227574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227578:
    // 0x227578: 0xc089e34  jal         func_2278D0
label_22757c:
    if (ctx->pc == 0x22757Cu) {
        ctx->pc = 0x22757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227578u;
        // 0x22757c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227580u;
        goto label_227580;
    }
    ctx->pc = 0x227578u;
    SET_GPR_U32(ctx, 31, 0x227580u);
    ctx->pc = 0x22757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227578u;
    // 0x22757c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x227578u, 0x227580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227580u;
label_227580:
    // 0x227580: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227584:
    // 0x227584: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_227588:
    if (ctx->pc == 0x227588u) {
        ctx->pc = 0x227588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227584u;
        // 0x227588: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22758Cu;
        goto label_22758c;
    }
    ctx->pc = 0x227584u;
    {
        const bool branch_taken_0x227584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x227588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227584u;
        // 0x227588: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227584) {
            ctx->pc = 0x2275D8u;
            goto label_2275d8;
        }
    }
    ctx->pc = 0x22758Cu;
label_22758c:
    // 0x22758c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22758cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227590:
    // 0x227590: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x227590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_227594:
    // 0x227594: 0x1e0f809  jalr        $t7
label_227598:
    if (ctx->pc == 0x227598u) {
        ctx->pc = 0x22759Cu;
        goto label_22759c;
    }
    ctx->pc = 0x227594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22759Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227594u, 0x22759Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22759Cu;
label_22759c:
    // 0x22759c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22759cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2275a0:
    // 0x2275a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2275a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2275a4:
    // 0x2275a4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2275a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2275a8:
    // 0x2275a8: 0x40f809  jalr        $v0
label_2275ac:
    if (ctx->pc == 0x2275ACu) {
        ctx->pc = 0x2275B0u;
        goto label_2275b0;
    }
    ctx->pc = 0x2275A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2275B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2275A8u, 0x2275B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2275B0u;
label_2275b0:
    // 0x2275b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2275b4:
    if (ctx->pc == 0x2275B4u) {
        ctx->pc = 0x2275B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2275B0u;
        // 0x2275b4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2275B8u;
        goto label_2275b8;
    }
    ctx->pc = 0x2275B0u;
    {
        const bool branch_taken_0x2275b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2275b0) {
            ctx->pc = 0x2275B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2275B0u;
            // 0x2275b4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2275D8u;
            goto label_2275d8;
        }
    }
    ctx->pc = 0x2275B8u;
label_2275b8:
    // 0x2275b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2275b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2275bc:
    // 0x2275bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2275c0:
    if (ctx->pc == 0x2275C0u) {
        ctx->pc = 0x2275C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2275BCu;
        // 0x2275c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2275C4u;
        goto label_2275c4;
    }
    ctx->pc = 0x2275BCu;
    {
        const bool branch_taken_0x2275bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2275bc) {
            ctx->pc = 0x2275C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2275BCu;
            // 0x2275c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2275D8u;
            goto label_2275d8;
        }
    }
    ctx->pc = 0x2275C4u;
label_2275c4:
    // 0x2275c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2275c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2275c8:
    // 0x2275c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2275c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2275cc:
    // 0x2275cc: 0x1e0f809  jalr        $t7
label_2275d0:
    if (ctx->pc == 0x2275D0u) {
        ctx->pc = 0x2275D4u;
        goto label_2275d4;
    }
    ctx->pc = 0x2275CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2275D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2275CCu, 0x2275D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2275D4u;
label_2275d4:
    // 0x2275d4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2275d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2275d8:
    // 0x2275d8: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_2275dc:
    if (ctx->pc == 0x2275DCu) {
        ctx->pc = 0x2275DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2275D8u;
        // 0x2275dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2275E0u;
        goto label_2275e0;
    }
    ctx->pc = 0x2275D8u;
    {
        const bool branch_taken_0x2275d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x2275DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2275D8u;
        // 0x2275dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2275d8) {
            ctx->pc = 0x227644u;
            goto label_227644;
        }
    }
    ctx->pc = 0x2275E0u;
label_2275e0:
    // 0x2275e0: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x2275e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_2275e4:
    // 0x2275e4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2275e8:
    if (ctx->pc == 0x2275E8u) {
        ctx->pc = 0x2275E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2275E4u;
        // 0x2275e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2275ECu;
        goto label_2275ec;
    }
    ctx->pc = 0x2275E4u;
    {
        const bool branch_taken_0x2275e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2275e4) {
            ctx->pc = 0x2275E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2275E4u;
            // 0x2275e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22763Cu;
            goto label_22763c;
        }
    }
    ctx->pc = 0x2275ECu;
label_2275ec:
    // 0x2275ec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2275ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2275f0:
    // 0x2275f0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2275f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2275f4:
    // 0x2275f4: 0x1e0f809  jalr        $t7
label_2275f8:
    if (ctx->pc == 0x2275F8u) {
        ctx->pc = 0x2275FCu;
        goto label_2275fc;
    }
    ctx->pc = 0x2275F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2275FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2275F4u, 0x2275FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2275FCu;
label_2275fc:
    // 0x2275fc: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x2275fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_227600:
    // 0x227600: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227604:
    // 0x227604: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227608:
    // 0x227608: 0x40f809  jalr        $v0
label_22760c:
    if (ctx->pc == 0x22760Cu) {
        ctx->pc = 0x227610u;
        goto label_227610;
    }
    ctx->pc = 0x227608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227610u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227608u, 0x227610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227610u;
label_227610:
    // 0x227610: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227614:
    if (ctx->pc == 0x227614u) {
        ctx->pc = 0x227614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227610u;
        // 0x227614: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227618u;
        goto label_227618;
    }
    ctx->pc = 0x227610u;
    {
        const bool branch_taken_0x227610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227610) {
            ctx->pc = 0x227614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227610u;
            // 0x227614: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227638u;
            goto label_227638;
        }
    }
    ctx->pc = 0x227618u;
label_227618:
    // 0x227618: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x227618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_22761c:
    // 0x22761c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_227620:
    if (ctx->pc == 0x227620u) {
        ctx->pc = 0x227620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22761Cu;
        // 0x227620: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227624u;
        goto label_227624;
    }
    ctx->pc = 0x22761Cu;
    {
        const bool branch_taken_0x22761c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22761c) {
            ctx->pc = 0x227620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22761Cu;
            // 0x227620: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227638u;
            goto label_227638;
        }
    }
    ctx->pc = 0x227624u;
label_227624:
    // 0x227624: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227628:
    // 0x227628: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x227628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22762c:
    // 0x22762c: 0x1e0f809  jalr        $t7
label_227630:
    if (ctx->pc == 0x227630u) {
        ctx->pc = 0x227634u;
        goto label_227634;
    }
    ctx->pc = 0x22762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227634u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22762Cu, 0x227634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227634u;
label_227634:
    // 0x227634: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x227634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_227638:
    // 0x227638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22763c:
    // 0x22763c: 0xc089e34  jal         func_2278D0
label_227640:
    if (ctx->pc == 0x227640u) {
        ctx->pc = 0x227640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22763Cu;
        // 0x227640: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227644u;
        goto label_227644;
    }
    ctx->pc = 0x22763Cu;
    SET_GPR_U32(ctx, 31, 0x227644u);
    ctx->pc = 0x227640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22763Cu;
    // 0x227640: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22763Cu, 0x227644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227644u;
label_227644:
    // 0x227644: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227648:
    // 0x227648: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22764c:
    if (ctx->pc == 0x22764Cu) {
        ctx->pc = 0x22764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227648u;
        // 0x22764c: 0x26700178  addiu       $s0, $s3, 0x178 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227650u;
        goto label_227650;
    }
    ctx->pc = 0x227648u;
    {
        const bool branch_taken_0x227648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227648u;
        // 0x22764c: 0x26700178  addiu       $s0, $s3, 0x178 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227648) {
            ctx->pc = 0x22769Cu;
            goto label_22769c;
        }
    }
    ctx->pc = 0x227650u;
label_227650:
    // 0x227650: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227654:
    // 0x227654: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x227654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_227658:
    // 0x227658: 0x1e0f809  jalr        $t7
label_22765c:
    if (ctx->pc == 0x22765Cu) {
        ctx->pc = 0x227660u;
        goto label_227660;
    }
    ctx->pc = 0x227658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227660u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227658u, 0x227660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227660u;
label_227660:
    // 0x227660: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227664:
    // 0x227664: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227668:
    // 0x227668: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22766c:
    // 0x22766c: 0x40f809  jalr        $v0
label_227670:
    if (ctx->pc == 0x227670u) {
        ctx->pc = 0x227674u;
        goto label_227674;
    }
    ctx->pc = 0x22766Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227674u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22766Cu, 0x227674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227674u;
label_227674:
    // 0x227674: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227678:
    if (ctx->pc == 0x227678u) {
        ctx->pc = 0x227678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227674u;
        // 0x227678: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22767Cu;
        goto label_22767c;
    }
    ctx->pc = 0x227674u;
    {
        const bool branch_taken_0x227674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227674) {
            ctx->pc = 0x227678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227674u;
            // 0x227678: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22769Cu;
            goto label_22769c;
        }
    }
    ctx->pc = 0x22767Cu;
label_22767c:
    // 0x22767c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22767cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227680:
    // 0x227680: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_227684:
    if (ctx->pc == 0x227684u) {
        ctx->pc = 0x227684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227680u;
        // 0x227684: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227688u;
        goto label_227688;
    }
    ctx->pc = 0x227680u;
    {
        const bool branch_taken_0x227680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227680) {
            ctx->pc = 0x227684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227680u;
            // 0x227684: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22769Cu;
            goto label_22769c;
        }
    }
    ctx->pc = 0x227688u;
label_227688:
    // 0x227688: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22768c:
    // 0x22768c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22768cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_227690:
    // 0x227690: 0x1e0f809  jalr        $t7
label_227694:
    if (ctx->pc == 0x227694u) {
        ctx->pc = 0x227698u;
        goto label_227698;
    }
    ctx->pc = 0x227690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227698u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227690u, 0x227698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227698u;
label_227698:
    // 0x227698: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x227698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22769c:
    // 0x22769c: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_2276a0:
    if (ctx->pc == 0x2276A0u) {
        ctx->pc = 0x2276A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22769Cu;
        // 0x2276a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2276A4u;
        goto label_2276a4;
    }
    ctx->pc = 0x22769Cu;
    {
        const bool branch_taken_0x22769c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x2276A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22769Cu;
        // 0x2276a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22769c) {
            ctx->pc = 0x227708u;
            goto label_227708;
        }
    }
    ctx->pc = 0x2276A4u;
label_2276a4:
    // 0x2276a4: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x2276a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_2276a8:
    // 0x2276a8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2276ac:
    if (ctx->pc == 0x2276ACu) {
        ctx->pc = 0x2276ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276A8u;
        // 0x2276ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2276B0u;
        goto label_2276b0;
    }
    ctx->pc = 0x2276A8u;
    {
        const bool branch_taken_0x2276a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2276a8) {
            ctx->pc = 0x2276ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2276A8u;
            // 0x2276ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227700u;
            goto label_227700;
        }
    }
    ctx->pc = 0x2276B0u;
label_2276b0:
    // 0x2276b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2276b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2276b4:
    // 0x2276b4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2276b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2276b8:
    // 0x2276b8: 0x1e0f809  jalr        $t7
label_2276bc:
    if (ctx->pc == 0x2276BCu) {
        ctx->pc = 0x2276C0u;
        goto label_2276c0;
    }
    ctx->pc = 0x2276B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2276C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2276B8u, 0x2276C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2276C0u;
label_2276c0:
    // 0x2276c0: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x2276c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_2276c4:
    // 0x2276c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2276c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2276c8:
    // 0x2276c8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2276c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2276cc:
    // 0x2276cc: 0x40f809  jalr        $v0
label_2276d0:
    if (ctx->pc == 0x2276D0u) {
        ctx->pc = 0x2276D4u;
        goto label_2276d4;
    }
    ctx->pc = 0x2276CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2276D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2276CCu, 0x2276D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2276D4u;
label_2276d4:
    // 0x2276d4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2276d8:
    if (ctx->pc == 0x2276D8u) {
        ctx->pc = 0x2276D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276D4u;
        // 0x2276d8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2276DCu;
        goto label_2276dc;
    }
    ctx->pc = 0x2276D4u;
    {
        const bool branch_taken_0x2276d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2276d4) {
            ctx->pc = 0x2276D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2276D4u;
            // 0x2276d8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2276FCu;
            goto label_2276fc;
        }
    }
    ctx->pc = 0x2276DCu;
label_2276dc:
    // 0x2276dc: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x2276dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_2276e0:
    // 0x2276e0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2276e4:
    if (ctx->pc == 0x2276E4u) {
        ctx->pc = 0x2276E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276E0u;
        // 0x2276e4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2276E8u;
        goto label_2276e8;
    }
    ctx->pc = 0x2276E0u;
    {
        const bool branch_taken_0x2276e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2276e0) {
            ctx->pc = 0x2276E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2276E0u;
            // 0x2276e4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2276FCu;
            goto label_2276fc;
        }
    }
    ctx->pc = 0x2276E8u;
label_2276e8:
    // 0x2276e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2276e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2276ec:
    // 0x2276ec: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2276ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2276f0:
    // 0x2276f0: 0x1e0f809  jalr        $t7
label_2276f4:
    if (ctx->pc == 0x2276F4u) {
        ctx->pc = 0x2276F8u;
        goto label_2276f8;
    }
    ctx->pc = 0x2276F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2276F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2276F0u, 0x2276F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2276F8u;
label_2276f8:
    // 0x2276f8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2276f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2276fc:
    // 0x2276fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2276fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227700:
    // 0x227700: 0xc089e34  jal         func_2278D0
label_227704:
    if (ctx->pc == 0x227704u) {
        ctx->pc = 0x227704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227700u;
        // 0x227704: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227708u;
        goto label_227708;
    }
    ctx->pc = 0x227700u;
    SET_GPR_U32(ctx, 31, 0x227708u);
    ctx->pc = 0x227704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227700u;
    // 0x227704: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x227700u, 0x227708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227708u;
label_227708:
    // 0x227708: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22770c:
    // 0x22770c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_227710:
    if (ctx->pc == 0x227710u) {
        ctx->pc = 0x227710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22770Cu;
        // 0x227710: 0x26700008  addiu       $s0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227714u;
        goto label_227714;
    }
    ctx->pc = 0x22770Cu;
    {
        const bool branch_taken_0x22770c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x227710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22770Cu;
        // 0x227710: 0x26700008  addiu       $s0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22770c) {
            ctx->pc = 0x227760u;
            goto label_227760;
        }
    }
    ctx->pc = 0x227714u;
label_227714:
    // 0x227714: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227718:
    // 0x227718: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x227718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22771c:
    // 0x22771c: 0x1e0f809  jalr        $t7
label_227720:
    if (ctx->pc == 0x227720u) {
        ctx->pc = 0x227724u;
        goto label_227724;
    }
    ctx->pc = 0x22771Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227724u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22771Cu, 0x227724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227724u;
label_227724:
    // 0x227724: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227728:
    // 0x227728: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22772c:
    // 0x22772c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22772cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_227730:
    // 0x227730: 0x40f809  jalr        $v0
label_227734:
    if (ctx->pc == 0x227734u) {
        ctx->pc = 0x227738u;
        goto label_227738;
    }
    ctx->pc = 0x227730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227738u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227730u, 0x227738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227738u;
label_227738:
    // 0x227738: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22773c:
    if (ctx->pc == 0x22773Cu) {
        ctx->pc = 0x22773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227738u;
        // 0x22773c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227740u;
        goto label_227740;
    }
    ctx->pc = 0x227738u;
    {
        const bool branch_taken_0x227738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227738) {
            ctx->pc = 0x22773Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227738u;
            // 0x22773c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227760u;
            goto label_227760;
        }
    }
    ctx->pc = 0x227740u;
label_227740:
    // 0x227740: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227744:
    // 0x227744: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_227748:
    if (ctx->pc == 0x227748u) {
        ctx->pc = 0x227748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227744u;
        // 0x227748: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22774Cu;
        goto label_22774c;
    }
    ctx->pc = 0x227744u;
    {
        const bool branch_taken_0x227744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227744) {
            ctx->pc = 0x227748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227744u;
            // 0x227748: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227760u;
            goto label_227760;
        }
    }
    ctx->pc = 0x22774Cu;
label_22774c:
    // 0x22774c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22774cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227750:
    // 0x227750: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x227750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_227754:
    // 0x227754: 0x1e0f809  jalr        $t7
label_227758:
    if (ctx->pc == 0x227758u) {
        ctx->pc = 0x22775Cu;
        goto label_22775c;
    }
    ctx->pc = 0x227754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22775Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227754u, 0x22775Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22775Cu;
label_22775c:
    // 0x22775c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22775cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_227760:
    // 0x227760: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x227760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_227764:
    // 0x227764: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_227768:
    if (ctx->pc == 0x227768u) {
        ctx->pc = 0x227768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227764u;
        // 0x227768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22776Cu;
        goto label_22776c;
    }
    ctx->pc = 0x227764u;
    {
        const bool branch_taken_0x227764 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227764u;
        // 0x227768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227764) {
            ctx->pc = 0x227794u;
            goto label_227794;
        }
    }
    ctx->pc = 0x22776Cu;
label_22776c:
    // 0x22776c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x22776cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227770:
    // 0x227770: 0xc089ec8  jal         func_227B20
label_227774:
    if (ctx->pc == 0x227774u) {
        ctx->pc = 0x227774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227770u;
        // 0x227774: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227778u;
        goto label_227778;
    }
    ctx->pc = 0x227770u;
    SET_GPR_U32(ctx, 31, 0x227778u);
    ctx->pc = 0x227774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227770u;
    // 0x227774: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B20u, 0x227770u, 0x227778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227778u;
label_227778:
    // 0x227778: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x227778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22777c:
    // 0x22777c: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x22777cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_227780:
    // 0x227780: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x227780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_227784:
    // 0x227784: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x227784u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_227788:
    // 0x227788: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x227788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22778c:
    // 0x22778c: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x22778cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
label_227790:
    // 0x227790: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x227790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_227794:
    // 0x227794: 0x26700118  addiu       $s0, $s3, 0x118
    ctx->pc = 0x227794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
label_227798:
    // 0x227798: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_22779c:
    if (ctx->pc == 0x22779Cu) {
        ctx->pc = 0x22779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227798u;
        // 0x22779c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2277A0u;
        goto label_2277a0;
    }
    ctx->pc = 0x227798u;
    {
        const bool branch_taken_0x227798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x22779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227798u;
        // 0x22779c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227798) {
            ctx->pc = 0x227804u;
            goto label_227804;
        }
    }
    ctx->pc = 0x2277A0u;
label_2277a0:
    // 0x2277a0: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x2277a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_2277a4:
    // 0x2277a4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2277a8:
    if (ctx->pc == 0x2277A8u) {
        ctx->pc = 0x2277A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277A4u;
        // 0x2277a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2277ACu;
        goto label_2277ac;
    }
    ctx->pc = 0x2277A4u;
    {
        const bool branch_taken_0x2277a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2277a4) {
            ctx->pc = 0x2277A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2277A4u;
            // 0x2277a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2277FCu;
            goto label_2277fc;
        }
    }
    ctx->pc = 0x2277ACu;
label_2277ac:
    // 0x2277ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2277acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2277b0:
    // 0x2277b0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2277b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2277b4:
    // 0x2277b4: 0x1e0f809  jalr        $t7
label_2277b8:
    if (ctx->pc == 0x2277B8u) {
        ctx->pc = 0x2277BCu;
        goto label_2277bc;
    }
    ctx->pc = 0x2277B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2277BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2277B4u, 0x2277BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2277BCu;
label_2277bc:
    // 0x2277bc: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x2277bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_2277c0:
    // 0x2277c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2277c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2277c4:
    // 0x2277c4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2277c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2277c8:
    // 0x2277c8: 0x40f809  jalr        $v0
label_2277cc:
    if (ctx->pc == 0x2277CCu) {
        ctx->pc = 0x2277D0u;
        goto label_2277d0;
    }
    ctx->pc = 0x2277C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2277D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2277C8u, 0x2277D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2277D0u;
label_2277d0:
    // 0x2277d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2277d4:
    if (ctx->pc == 0x2277D4u) {
        ctx->pc = 0x2277D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277D0u;
        // 0x2277d4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2277D8u;
        goto label_2277d8;
    }
    ctx->pc = 0x2277D0u;
    {
        const bool branch_taken_0x2277d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2277d0) {
            ctx->pc = 0x2277D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2277D0u;
            // 0x2277d4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2277F8u;
            goto label_2277f8;
        }
    }
    ctx->pc = 0x2277D8u;
label_2277d8:
    // 0x2277d8: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x2277d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_2277dc:
    // 0x2277dc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2277e0:
    if (ctx->pc == 0x2277E0u) {
        ctx->pc = 0x2277E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277DCu;
        // 0x2277e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2277E4u;
        goto label_2277e4;
    }
    ctx->pc = 0x2277DCu;
    {
        const bool branch_taken_0x2277dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2277dc) {
            ctx->pc = 0x2277E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2277DCu;
            // 0x2277e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2277F8u;
            goto label_2277f8;
        }
    }
    ctx->pc = 0x2277E4u;
label_2277e4:
    // 0x2277e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2277e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2277e8:
    // 0x2277e8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2277e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2277ec:
    // 0x2277ec: 0x1e0f809  jalr        $t7
label_2277f0:
    if (ctx->pc == 0x2277F0u) {
        ctx->pc = 0x2277F4u;
        goto label_2277f4;
    }
    ctx->pc = 0x2277ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2277F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2277ECu, 0x2277F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2277F4u;
label_2277f4:
    // 0x2277f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2277f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2277f8:
    // 0x2277f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2277f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2277fc:
    // 0x2277fc: 0xc089e34  jal         func_2278D0
label_227800:
    if (ctx->pc == 0x227800u) {
        ctx->pc = 0x227800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277FCu;
        // 0x227800: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227804u;
        goto label_227804;
    }
    ctx->pc = 0x2277FCu;
    SET_GPR_U32(ctx, 31, 0x227804u);
    ctx->pc = 0x227800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2277FCu;
    // 0x227800: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2277FCu, 0x227804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227804u;
label_227804:
    // 0x227804: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227808:
    // 0x227808: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22780c:
    if (ctx->pc == 0x22780Cu) {
        ctx->pc = 0x22780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227808u;
        // 0x22780c: 0x26640164  addiu       $a0, $s3, 0x164 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227810u;
        goto label_227810;
    }
    ctx->pc = 0x227808u;
    {
        const bool branch_taken_0x227808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227808) {
            ctx->pc = 0x22780Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227808u;
            // 0x22780c: 0x26640164  addiu       $a0, $s3, 0x164 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227860u;
            goto label_227860;
        }
    }
    ctx->pc = 0x227810u;
label_227810:
    // 0x227810: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227814:
    // 0x227814: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x227814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_227818:
    // 0x227818: 0x1e0f809  jalr        $t7
label_22781c:
    if (ctx->pc == 0x22781Cu) {
        ctx->pc = 0x227820u;
        goto label_227820;
    }
    ctx->pc = 0x227818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227820u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227818u, 0x227820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227820u;
label_227820:
    // 0x227820: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x227820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227824:
    // 0x227824: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x227824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_227828:
    // 0x227828: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x227828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22782c:
    // 0x22782c: 0x40f809  jalr        $v0
label_227830:
    if (ctx->pc == 0x227830u) {
        ctx->pc = 0x227834u;
        goto label_227834;
    }
    ctx->pc = 0x22782Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227834u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22782Cu, 0x227834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227834u;
label_227834:
    // 0x227834: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_227838:
    if (ctx->pc == 0x227838u) {
        ctx->pc = 0x227838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227834u;
        // 0x227838: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22783Cu;
        goto label_22783c;
    }
    ctx->pc = 0x227834u;
    {
        const bool branch_taken_0x227834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227834) {
            ctx->pc = 0x227838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227834u;
            // 0x227838: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22785Cu;
            goto label_22785c;
        }
    }
    ctx->pc = 0x22783Cu;
label_22783c:
    // 0x22783c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22783cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227840:
    // 0x227840: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_227844:
    if (ctx->pc == 0x227844u) {
        ctx->pc = 0x227844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227840u;
        // 0x227844: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227848u;
        goto label_227848;
    }
    ctx->pc = 0x227840u;
    {
        const bool branch_taken_0x227840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x227840) {
            ctx->pc = 0x227844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227840u;
            // 0x227844: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22785Cu;
            goto label_22785c;
        }
    }
    ctx->pc = 0x227848u;
label_227848:
    // 0x227848: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x227848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22784c:
    // 0x22784c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22784cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_227850:
    // 0x227850: 0x1e0f809  jalr        $t7
label_227854:
    if (ctx->pc == 0x227854u) {
        ctx->pc = 0x227858u;
        goto label_227858;
    }
    ctx->pc = 0x227850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x227858u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227850u, 0x227858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227858u;
label_227858:
    // 0x227858: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x227858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22785c:
    // 0x22785c: 0x26640164  addiu       $a0, $s3, 0x164
    ctx->pc = 0x22785cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
label_227860:
    // 0x227860: 0xc089ee2  jal         func_227B88
label_227864:
    if (ctx->pc == 0x227864u) {
        ctx->pc = 0x227864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227860u;
        // 0x227864: 0x26720184  addiu       $s2, $s3, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 388));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227868u;
        goto label_227868;
    }
    ctx->pc = 0x227860u;
    SET_GPR_U32(ctx, 31, 0x227868u);
    ctx->pc = 0x227864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227860u;
    // 0x227864: 0x26720184  addiu       $s2, $s3, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x227860u, 0x227868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227868u;
label_227868:
    // 0x227868: 0xc089e42  jal         func_227908
label_22786c:
    if (ctx->pc == 0x22786Cu) {
        ctx->pc = 0x22786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227868u;
        // 0x22786c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227870u;
        goto label_227870;
    }
    ctx->pc = 0x227868u;
    SET_GPR_U32(ctx, 31, 0x227870u);
    ctx->pc = 0x22786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227868u;
    // 0x22786c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227908u, 0x227868u, 0x227870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227870u;
label_227870:
    // 0x227870: 0x8e70018c  lw          $s0, 0x18C($s3)
    ctx->pc = 0x227870u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 396)));
label_227874:
    // 0x227874: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x227874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227878:
    // 0x227878: 0x8e710188  lw          $s1, 0x188($s3)
    ctx->pc = 0x227878u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 392)));
label_22787c:
    // 0x22787c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22787cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227880:
    // 0x227880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x227880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_227884:
    // 0x227884: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x227884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_227888:
    // 0x227888: 0xc089e70  jal         func_2279C0
label_22788c:
    if (ctx->pc == 0x22788Cu) {
        ctx->pc = 0x22788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227888u;
        // 0x22788c: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227890u;
        goto label_227890;
    }
    ctx->pc = 0x227888u;
    SET_GPR_U32(ctx, 31, 0x227890u);
    ctx->pc = 0x22788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227888u;
    // 0x22788c: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2279C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2279C0u, 0x227888u, 0x227890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227890u;
label_227890:
    // 0x227890: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x227890u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
label_227894:
    // 0x227894: 0x8e65018c  lw          $a1, 0x18C($s3)
    ctx->pc = 0x227894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 396)));
label_227898:
    // 0x227898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22789c:
    // 0x22789c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22789cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2278a0:
    // 0x2278a0: 0xc089ea0  jal         func_227A80
label_2278a4:
    if (ctx->pc == 0x2278A4u) {
        ctx->pc = 0x2278A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278A0u;
        // 0x2278a4: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2278A8u;
        goto label_2278a8;
    }
    ctx->pc = 0x2278A0u;
    SET_GPR_U32(ctx, 31, 0x2278A8u);
    ctx->pc = 0x2278A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2278A0u;
    // 0x2278a4: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A80u, 0x2278A0u, 0x2278A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2278A8u;
label_2278a8:
    // 0x2278a8: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x2278a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2278ac:
    // 0x2278ac: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2278acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2278b0:
    // 0x2278b0: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x2278b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_2278b4:
    // 0x2278b4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2278b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2278b8:
    // 0x2278b8: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x2278b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_2278bc:
    // 0x2278bc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2278bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2278c0:
    // 0x2278c0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2278c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2278c4:
    // 0x2278c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2278c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2278c8:
    // 0x2278c8: 0x3e00008  jr          $ra
label_2278cc:
    if (ctx->pc == 0x2278CCu) {
        ctx->pc = 0x2278CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278C8u;
        // 0x2278cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2278D0u;
        goto label_fallthrough_0x2278c8;
    }
    ctx->pc = 0x2278C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2278CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278C8u;
        // 0x2278cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2278C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2278c8:
    ctx->pc = 0x2278D0u;
}
