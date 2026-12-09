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

// Function: sub_001542D4
// Address: 0x1542d4 - 0x15455c
void sub_001542D4_0x1542d4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001542D4_0x1542d4");
#endif

    switch (ctx->pc) {
        case 0x1542d4u: goto label_1542d4;
        case 0x1542d8u: goto label_1542d8;
        case 0x1542dcu: goto label_1542dc;
        case 0x1542e0u: goto label_1542e0;
        case 0x1542e4u: goto label_1542e4;
        case 0x1542e8u: goto label_1542e8;
        case 0x1542ecu: goto label_1542ec;
        case 0x1542f0u: goto label_1542f0;
        case 0x1542f4u: goto label_1542f4;
        case 0x1542f8u: goto label_1542f8;
        case 0x1542fcu: goto label_1542fc;
        case 0x154300u: goto label_154300;
        case 0x154304u: goto label_154304;
        case 0x154308u: goto label_154308;
        case 0x15430cu: goto label_15430c;
        case 0x154310u: goto label_154310;
        case 0x154314u: goto label_154314;
        case 0x154318u: goto label_154318;
        case 0x15431cu: goto label_15431c;
        case 0x154320u: goto label_154320;
        case 0x154324u: goto label_154324;
        case 0x154328u: goto label_154328;
        case 0x15432cu: goto label_15432c;
        case 0x154330u: goto label_154330;
        case 0x154334u: goto label_154334;
        case 0x154338u: goto label_154338;
        case 0x15433cu: goto label_15433c;
        case 0x154340u: goto label_154340;
        case 0x154344u: goto label_154344;
        case 0x154348u: goto label_154348;
        case 0x15434cu: goto label_15434c;
        case 0x154350u: goto label_154350;
        case 0x154354u: goto label_154354;
        case 0x154358u: goto label_154358;
        case 0x15435cu: goto label_15435c;
        case 0x154360u: goto label_154360;
        case 0x154364u: goto label_154364;
        case 0x154368u: goto label_154368;
        case 0x15436cu: goto label_15436c;
        case 0x154370u: goto label_154370;
        case 0x154374u: goto label_154374;
        case 0x154378u: goto label_154378;
        case 0x15437cu: goto label_15437c;
        case 0x154380u: goto label_154380;
        case 0x154384u: goto label_154384;
        case 0x154388u: goto label_154388;
        case 0x15438cu: goto label_15438c;
        case 0x154390u: goto label_154390;
        case 0x154394u: goto label_154394;
        case 0x154398u: goto label_154398;
        case 0x15439cu: goto label_15439c;
        case 0x1543a0u: goto label_1543a0;
        case 0x1543a4u: goto label_1543a4;
        case 0x1543a8u: goto label_1543a8;
        case 0x1543acu: goto label_1543ac;
        case 0x1543b0u: goto label_1543b0;
        case 0x1543b4u: goto label_1543b4;
        case 0x1543b8u: goto label_1543b8;
        case 0x1543bcu: goto label_1543bc;
        case 0x1543c0u: goto label_1543c0;
        case 0x1543c4u: goto label_1543c4;
        case 0x1543c8u: goto label_1543c8;
        case 0x1543ccu: goto label_1543cc;
        case 0x1543d0u: goto label_1543d0;
        case 0x1543d4u: goto label_1543d4;
        case 0x1543d8u: goto label_1543d8;
        case 0x1543dcu: goto label_1543dc;
        case 0x1543e0u: goto label_1543e0;
        case 0x1543e4u: goto label_1543e4;
        case 0x1543e8u: goto label_1543e8;
        case 0x1543ecu: goto label_1543ec;
        case 0x1543f0u: goto label_1543f0;
        case 0x1543f4u: goto label_1543f4;
        case 0x1543f8u: goto label_1543f8;
        case 0x1543fcu: goto label_1543fc;
        case 0x154400u: goto label_154400;
        case 0x154404u: goto label_154404;
        case 0x154408u: goto label_154408;
        case 0x15440cu: goto label_15440c;
        case 0x154410u: goto label_154410;
        case 0x154414u: goto label_154414;
        case 0x154418u: goto label_154418;
        case 0x15441cu: goto label_15441c;
        case 0x154420u: goto label_154420;
        case 0x154424u: goto label_154424;
        case 0x154428u: goto label_154428;
        case 0x15442cu: goto label_15442c;
        case 0x154430u: goto label_154430;
        case 0x154434u: goto label_154434;
        case 0x154438u: goto label_154438;
        case 0x15443cu: goto label_15443c;
        case 0x154440u: goto label_154440;
        case 0x154444u: goto label_154444;
        case 0x154448u: goto label_154448;
        case 0x15444cu: goto label_15444c;
        case 0x154450u: goto label_154450;
        case 0x154454u: goto label_154454;
        case 0x154458u: goto label_154458;
        case 0x15445cu: goto label_15445c;
        case 0x154460u: goto label_154460;
        case 0x154464u: goto label_154464;
        case 0x154468u: goto label_154468;
        case 0x15446cu: goto label_15446c;
        case 0x154470u: goto label_154470;
        case 0x154474u: goto label_154474;
        case 0x154478u: goto label_154478;
        case 0x15447cu: goto label_15447c;
        case 0x154480u: goto label_154480;
        case 0x154484u: goto label_154484;
        case 0x154488u: goto label_154488;
        case 0x15448cu: goto label_15448c;
        case 0x154490u: goto label_154490;
        case 0x154494u: goto label_154494;
        case 0x154498u: goto label_154498;
        case 0x15449cu: goto label_15449c;
        case 0x1544a0u: goto label_1544a0;
        case 0x1544a4u: goto label_1544a4;
        case 0x1544a8u: goto label_1544a8;
        case 0x1544acu: goto label_1544ac;
        case 0x1544b0u: goto label_1544b0;
        case 0x1544b4u: goto label_1544b4;
        case 0x1544b8u: goto label_1544b8;
        case 0x1544bcu: goto label_1544bc;
        case 0x1544c0u: goto label_1544c0;
        case 0x1544c4u: goto label_1544c4;
        case 0x1544c8u: goto label_1544c8;
        case 0x1544ccu: goto label_1544cc;
        case 0x1544d0u: goto label_1544d0;
        case 0x1544d4u: goto label_1544d4;
        case 0x1544d8u: goto label_1544d8;
        case 0x1544dcu: goto label_1544dc;
        case 0x1544e0u: goto label_1544e0;
        case 0x1544e4u: goto label_1544e4;
        case 0x1544e8u: goto label_1544e8;
        case 0x1544ecu: goto label_1544ec;
        case 0x1544f0u: goto label_1544f0;
        case 0x1544f4u: goto label_1544f4;
        case 0x1544f8u: goto label_1544f8;
        case 0x1544fcu: goto label_1544fc;
        case 0x154500u: goto label_154500;
        case 0x154504u: goto label_154504;
        case 0x154508u: goto label_154508;
        case 0x15450cu: goto label_15450c;
        case 0x154510u: goto label_154510;
        case 0x154514u: goto label_154514;
        case 0x154518u: goto label_154518;
        case 0x15451cu: goto label_15451c;
        case 0x154520u: goto label_154520;
        case 0x154524u: goto label_154524;
        case 0x154528u: goto label_154528;
        case 0x15452cu: goto label_15452c;
        case 0x154530u: goto label_154530;
        case 0x154534u: goto label_154534;
        case 0x154538u: goto label_154538;
        case 0x15453cu: goto label_15453c;
        case 0x154540u: goto label_154540;
        case 0x154544u: goto label_154544;
        case 0x154548u: goto label_154548;
        case 0x15454cu: goto label_15454c;
        case 0x154550u: goto label_154550;
        case 0x154554u: goto label_154554;
        case 0x154558u: goto label_154558;
        default: break;
    }

    ctx->pc = 0x1542d4u;

label_1542d4:
    // 0x1542d4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1542d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1542d8:
    // 0x1542d8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1542d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1542dc:
    // 0x1542dc: 0xffbe0028  sd          $fp, 0x28($sp)
    ctx->pc = 0x1542dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 30));
label_1542e0:
    // 0x1542e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1542e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1542e4:
    // 0x1542e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1542e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1542e8:
    // 0x1542e8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1542e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1542ec:
    // 0x1542ec: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1542ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1542f0:
    // 0x1542f0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1542f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1542f4:
    // 0x1542f4: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x1542f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1542f8:
    // 0x1542f8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1542f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1542fc:
    // 0x1542fc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1542fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154300:
    // 0x154300: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x154300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_154304:
    // 0x154304: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
label_154308:
    if (ctx->pc == 0x154308u) {
        ctx->pc = 0x15430Cu;
        goto label_15430c;
    }
    ctx->pc = 0x154304u;
    {
        const bool branch_taken_0x154304 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154304) {
            ctx->pc = 0x15435Cu;
            goto label_15435c;
        }
    }
    ctx->pc = 0x15430Cu;
label_15430c:
    // 0x15430c: 0x8fd00008  lw          $s0, 0x8($fp)
    ctx->pc = 0x15430cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154310:
    // 0x154310: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x154310u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154314:
    // 0x154314: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x154314u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154318:
    // 0x154318: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15431c:
    // 0x15431c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15431cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154320:
    // 0x154320: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x154320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_154324:
    // 0x154324: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x154324u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
label_154328:
    // 0x154328: 0x8dae0028  lw          $t6, 0x28($t5)
    ctx->pc = 0x154328u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
label_15432c:
    // 0x15432c: 0x8d840030  lw          $a0, 0x30($t4)
    ctx->pc = 0x15432cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 48)));
label_154330:
    // 0x154330: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x154330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_154334:
    // 0x154334: 0x1c0f809  jalr        $t6
label_154338:
    if (ctx->pc == 0x154338u) {
        ctx->pc = 0x154338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154334u;
        // 0x154338: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15433Cu;
        goto label_15433c;
    }
    ctx->pc = 0x154334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x15433Cu);
        ctx->pc = 0x154338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154334u;
        // 0x154338: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154334u, 0x15433Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15433Cu;
label_15433c:
    // 0x15433c: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x15433cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_154340:
    // 0x154340: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154340u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154344:
    // 0x154344: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x154344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_154348:
    // 0x154348: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_15434c:
    if (ctx->pc == 0x15434Cu) {
        ctx->pc = 0x154350u;
        goto label_154350;
    }
    ctx->pc = 0x154348u;
    {
        const bool branch_taken_0x154348 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154348) {
            ctx->pc = 0x15435Cu;
            goto label_15435c;
        }
    }
    ctx->pc = 0x154350u;
label_154350:
    // 0x154350: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x154350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154354:
    // 0x154354: 0x1000007a  b           . + 4 + (0x7A << 2)
label_154358:
    if (ctx->pc == 0x154358u) {
        ctx->pc = 0x154358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154354u;
        // 0x154358: 0xafcf0014  sw          $t7, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15435Cu;
        goto label_15435c;
    }
    ctx->pc = 0x154354u;
    {
        const bool branch_taken_0x154354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154354u;
        // 0x154358: 0xafcf0014  sw          $t7, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154354) {
            ctx->pc = 0x154540u;
            goto label_154540;
        }
    }
    ctx->pc = 0x15435Cu;
label_15435c:
    // 0x15435c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15435cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154360:
    // 0x154360: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x154360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_154364:
    // 0x154364: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
label_154368:
    if (ctx->pc == 0x154368u) {
        ctx->pc = 0x15436Cu;
        goto label_15436c;
    }
    ctx->pc = 0x154364u;
    {
        const bool branch_taken_0x154364 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x154364) {
            ctx->pc = 0x154394u;
            goto label_154394;
        }
    }
    ctx->pc = 0x15436Cu;
label_15436c:
    // 0x15436c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15436cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154370:
    // 0x154370: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154374:
    // 0x154374: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x154374u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154378:
    // 0x154378: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x154378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_15437c:
    // 0x15437c: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15437cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
label_154380:
    // 0x154380: 0xadaf0030  sw          $t7, 0x30($t5)
    ctx->pc = 0x154380u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 15));
label_154384:
    // 0x154384: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154388:
    // 0x154388: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x154388u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
label_15438c:
    // 0x15438c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15438cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154390:
    // 0x154390: 0xade00034  sw          $zero, 0x34($t7)
    ctx->pc = 0x154390u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 0));
label_154394:
    // 0x154394: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154398:
    // 0x154398: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x154398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15439c:
    // 0x15439c: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x15439cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1543a0:
    // 0x1543a0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1543a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1543a4:
    // 0x1543a4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1543a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1543a8:
    // 0x1543a8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1543a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543ac:
    // 0x1543ac: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1543acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1543b0:
    // 0x1543b0: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1543b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1543b4:
    // 0x1543b4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1543b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1543b8:
    // 0x1543b8: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
label_1543bc:
    if (ctx->pc == 0x1543BCu) {
        ctx->pc = 0x1543C0u;
        goto label_1543c0;
    }
    ctx->pc = 0x1543B8u;
    {
        const bool branch_taken_0x1543b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1543b8) {
            ctx->pc = 0x154408u;
            goto label_154408;
        }
    }
    ctx->pc = 0x1543C0u;
label_1543c0:
    // 0x1543c0: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x1543c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543c4:
    // 0x1543c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1543c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1543c8:
    // 0x1543c8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1543c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543cc:
    // 0x1543cc: 0x8ded0010  lw          $t5, 0x10($t7)
    ctx->pc = 0x1543ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1543d0:
    // 0x1543d0: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1543d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1543d4:
    // 0x1543d4: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x1543d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_1543d8:
    // 0x1543d8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1543d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543dc:
    // 0x1543dc: 0x8d84003c  lw          $a0, 0x3C($t4)
    ctx->pc = 0x1543dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
label_1543e0:
    // 0x1543e0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1543e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1543e4:
    // 0x1543e4: 0xc07ff43  jal         func_1FFD0C
label_1543e8:
    if (ctx->pc == 0x1543E8u) {
        ctx->pc = 0x1543E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543E4u;
        // 0x1543e8: 0x8dc60030  lw          $a2, 0x30($t6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1543ECu;
        goto label_1543ec;
    }
    ctx->pc = 0x1543E4u;
    SET_GPR_U32(ctx, 31, 0x1543ECu);
    ctx->pc = 0x1543E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1543E4u;
    // 0x1543e8: 0x8dc60030  lw          $a2, 0x30($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1543E4u, 0x1543ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1543ECu;
label_1543ec:
    // 0x1543ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1543ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543f0:
    // 0x1543f0: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x1543f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
label_1543f4:
    // 0x1543f4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1543f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543f8:
    // 0x1543f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1543f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1543fc:
    // 0x1543fc: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1543fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_154400:
    // 0x154400: 0x1000004e  b           . + 4 + (0x4E << 2)
label_154404:
    if (ctx->pc == 0x154404u) {
        ctx->pc = 0x154404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154400u;
        // 0x154404: 0xadcf0034  sw          $t7, 0x34($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154408u;
        goto label_154408;
    }
    ctx->pc = 0x154400u;
    {
        const bool branch_taken_0x154400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154400u;
        // 0x154404: 0xadcf0034  sw          $t7, 0x34($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154400) {
            ctx->pc = 0x15453Cu;
            goto label_15453c;
        }
    }
    ctx->pc = 0x154408u;
label_154408:
    // 0x154408: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15440c:
    // 0x15440c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15440cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154410:
    // 0x154410: 0x8ded0030  lw          $t5, 0x30($t7)
    ctx->pc = 0x154410u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_154414:
    // 0x154414: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x154414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_154418:
    // 0x154418: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x154418u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_15441c:
    // 0x15441c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15441cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_154420:
    // 0x154420: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x154420u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_154424:
    // 0x154424: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x154424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_154428:
    // 0x154428: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x154428u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_15442c:
    // 0x15442c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_154430:
    if (ctx->pc == 0x154430u) {
        ctx->pc = 0x154434u;
        goto label_154434;
    }
    ctx->pc = 0x15442Cu;
    {
        const bool branch_taken_0x15442c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15442c) {
            ctx->pc = 0x15443Cu;
            goto label_15443c;
        }
    }
    ctx->pc = 0x154434u;
label_154434:
    // 0x154434: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x154434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_154438:
    // 0x154438: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x154438u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_15443c:
    // 0x15443c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15443cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154440:
    // 0x154440: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x154440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154444:
    // 0x154444: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x154444u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_154448:
    // 0x154448: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x154448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_15444c:
    // 0x15444c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x15444cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_154450:
    // 0x154450: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154454:
    // 0x154454: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x154454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_154458:
    // 0x154458: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x154458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15445c:
    // 0x15445c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15445cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_154460:
    // 0x154460: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x154460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_154464:
    // 0x154464: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x154464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_154468:
    // 0x154468: 0xc07ff43  jal         func_1FFD0C
label_15446c:
    if (ctx->pc == 0x15446Cu) {
        ctx->pc = 0x15446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154468u;
        // 0x15446c: 0x8fc60010  lw          $a2, 0x10($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154470u;
        goto label_154470;
    }
    ctx->pc = 0x154468u;
    SET_GPR_U32(ctx, 31, 0x154470u);
    ctx->pc = 0x15446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154468u;
    // 0x15446c: 0x8fc60010  lw          $a2, 0x10($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x154468u, 0x154470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154470u;
label_154470:
    // 0x154470: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x154470u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_154474:
    // 0x154474: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x154474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_154478:
    // 0x154478: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x154478u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_15447c:
    // 0x15447c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15447cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_154480:
    // 0x154480: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x154480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_154484:
    // 0x154484: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_154488:
    if (ctx->pc == 0x154488u) {
        ctx->pc = 0x15448Cu;
        goto label_15448c;
    }
    ctx->pc = 0x154484u;
    {
        const bool branch_taken_0x154484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x154484) {
            ctx->pc = 0x1544D0u;
            goto label_1544d0;
        }
    }
    ctx->pc = 0x15448Cu;
label_15448c:
    // 0x15448c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15448cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154490:
    // 0x154490: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x154490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_154494:
    // 0x154494: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x154494u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_154498:
    // 0x154498: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x154498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15449c:
    // 0x15449c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x15449cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1544a0:
    // 0x1544a0: 0x8da4003c  lw          $a0, 0x3C($t5)
    ctx->pc = 0x1544a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
label_1544a4:
    // 0x1544a4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1544a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1544a8:
    // 0x1544a8: 0xc07ff43  jal         func_1FFD0C
label_1544ac:
    if (ctx->pc == 0x1544ACu) {
        ctx->pc = 0x1544ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544A8u;
        // 0x1544ac: 0x8fc6000c  lw          $a2, 0xC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544B0u;
        goto label_1544b0;
    }
    ctx->pc = 0x1544A8u;
    SET_GPR_U32(ctx, 31, 0x1544B0u);
    ctx->pc = 0x1544ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1544A8u;
    // 0x1544ac: 0x8fc6000c  lw          $a2, 0xC($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1544A8u, 0x1544B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544B0u;
label_1544b0:
    // 0x1544b0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1544b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544b4:
    // 0x1544b4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1544b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1544b8:
    // 0x1544b8: 0xadcf0038  sw          $t7, 0x38($t6)
    ctx->pc = 0x1544b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 56), GPR_U32(ctx, 15));
label_1544bc:
    // 0x1544bc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1544bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544c0:
    // 0x1544c0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1544c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544c4:
    // 0x1544c4: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1544c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1544c8:
    // 0x1544c8: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1544cc:
    if (ctx->pc == 0x1544CCu) {
        ctx->pc = 0x1544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544C8u;
        // 0x1544cc: 0xadcf0034  sw          $t7, 0x34($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1544D0u;
        goto label_1544d0;
    }
    ctx->pc = 0x1544C8u;
    {
        const bool branch_taken_0x1544c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544C8u;
        // 0x1544cc: 0xadcf0034  sw          $t7, 0x34($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1544c8) {
            ctx->pc = 0x15453Cu;
            goto label_15453c;
        }
    }
    ctx->pc = 0x1544D0u;
label_1544d0:
    // 0x1544d0: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1544d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544d4:
    // 0x1544d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1544d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544d8:
    // 0x1544d8: 0x8dee0038  lw          $t6, 0x38($t7)
    ctx->pc = 0x1544d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1544dc:
    // 0x1544dc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1544dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1544e0:
    // 0x1544e0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1544e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1544e4:
    // 0x1544e4: 0xadaf0038  sw          $t7, 0x38($t5)
    ctx->pc = 0x1544e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 56), GPR_U32(ctx, 15));
label_1544e8:
    // 0x1544e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1544e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544ec:
    // 0x1544ec: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1544ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1544f0:
    // 0x1544f0: 0x8ded0038  lw          $t5, 0x38($t7)
    ctx->pc = 0x1544f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1544f4:
    // 0x1544f4: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1544f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1544f8:
    // 0x1544f8: 0x15af0003  bne         $t5, $t7, . + 4 + (0x3 << 2)
label_1544fc:
    if (ctx->pc == 0x1544FCu) {
        ctx->pc = 0x154500u;
        goto label_154500;
    }
    ctx->pc = 0x1544F8u;
    {
        const bool branch_taken_0x1544f8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x1544f8) {
            ctx->pc = 0x154508u;
            goto label_154508;
        }
    }
    ctx->pc = 0x154500u;
label_154500:
    // 0x154500: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154504:
    // 0x154504: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x154504u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
label_154508:
    // 0x154508: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15450c:
    // 0x15450c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15450cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154510:
    // 0x154510: 0x8ded0034  lw          $t5, 0x34($t7)
    ctx->pc = 0x154510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_154514:
    // 0x154514: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x154514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_154518:
    // 0x154518: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x154518u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_15451c:
    // 0x15451c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_154520:
    if (ctx->pc == 0x154520u) {
        ctx->pc = 0x154524u;
        goto label_154524;
    }
    ctx->pc = 0x15451Cu;
    {
        const bool branch_taken_0x15451c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15451c) {
            ctx->pc = 0x15453Cu;
            goto label_15453c;
        }
    }
    ctx->pc = 0x154524u;
label_154524:
    // 0x154524: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x154524u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_154528:
    // 0x154528: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x154528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_15452c:
    // 0x15452c: 0x8dee0034  lw          $t6, 0x34($t7)
    ctx->pc = 0x15452cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_154530:
    // 0x154530: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x154530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_154534:
    // 0x154534: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x154534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_154538:
    // 0x154538: 0xadaf0034  sw          $t7, 0x34($t5)
    ctx->pc = 0x154538u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 52), GPR_U32(ctx, 15));
label_15453c:
    // 0x15453c: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x15453cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_154540:
    // 0x154540: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x154540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_154544:
    // 0x154544: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x154544u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_154548:
    // 0x154548: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x154548u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15454c:
    // 0x15454c: 0xdfbe0028  ld          $fp, 0x28($sp)
    ctx->pc = 0x15454cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_154550:
    // 0x154550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x154550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_154554:
    // 0x154554: 0x3e00008  jr          $ra
label_154558:
    if (ctx->pc == 0x154558u) {
        ctx->pc = 0x154558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154554u;
        // 0x154558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15455Cu;
        goto label_fallthrough_0x154554;
    }
    ctx->pc = 0x154554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154554u;
        // 0x154558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x154554:
    ctx->pc = 0x15455Cu;
}
