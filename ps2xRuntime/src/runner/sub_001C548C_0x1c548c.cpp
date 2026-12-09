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

// Function: sub_001C548C
// Address: 0x1c548c - 0x1c55a0
void sub_001C548C_0x1c548c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C548C_0x1c548c");
#endif

    switch (ctx->pc) {
        case 0x1c548cu: goto label_1c548c;
        case 0x1c5490u: goto label_1c5490;
        case 0x1c5494u: goto label_1c5494;
        case 0x1c5498u: goto label_1c5498;
        case 0x1c549cu: goto label_1c549c;
        case 0x1c54a0u: goto label_1c54a0;
        case 0x1c54a4u: goto label_1c54a4;
        case 0x1c54a8u: goto label_1c54a8;
        case 0x1c54acu: goto label_1c54ac;
        case 0x1c54b0u: goto label_1c54b0;
        case 0x1c54b4u: goto label_1c54b4;
        case 0x1c54b8u: goto label_1c54b8;
        case 0x1c54bcu: goto label_1c54bc;
        case 0x1c54c0u: goto label_1c54c0;
        case 0x1c54c4u: goto label_1c54c4;
        case 0x1c54c8u: goto label_1c54c8;
        case 0x1c54ccu: goto label_1c54cc;
        case 0x1c54d0u: goto label_1c54d0;
        case 0x1c54d4u: goto label_1c54d4;
        case 0x1c54d8u: goto label_1c54d8;
        case 0x1c54dcu: goto label_1c54dc;
        case 0x1c54e0u: goto label_1c54e0;
        case 0x1c54e4u: goto label_1c54e4;
        case 0x1c54e8u: goto label_1c54e8;
        case 0x1c54ecu: goto label_1c54ec;
        case 0x1c54f0u: goto label_1c54f0;
        case 0x1c54f4u: goto label_1c54f4;
        case 0x1c54f8u: goto label_1c54f8;
        case 0x1c54fcu: goto label_1c54fc;
        case 0x1c5500u: goto label_1c5500;
        case 0x1c5504u: goto label_1c5504;
        case 0x1c5508u: goto label_1c5508;
        case 0x1c550cu: goto label_1c550c;
        case 0x1c5510u: goto label_1c5510;
        case 0x1c5514u: goto label_1c5514;
        case 0x1c5518u: goto label_1c5518;
        case 0x1c551cu: goto label_1c551c;
        case 0x1c5520u: goto label_1c5520;
        case 0x1c5524u: goto label_1c5524;
        case 0x1c5528u: goto label_1c5528;
        case 0x1c552cu: goto label_1c552c;
        case 0x1c5530u: goto label_1c5530;
        case 0x1c5534u: goto label_1c5534;
        case 0x1c5538u: goto label_1c5538;
        case 0x1c553cu: goto label_1c553c;
        case 0x1c5540u: goto label_1c5540;
        case 0x1c5544u: goto label_1c5544;
        case 0x1c5548u: goto label_1c5548;
        case 0x1c554cu: goto label_1c554c;
        case 0x1c5550u: goto label_1c5550;
        case 0x1c5554u: goto label_1c5554;
        case 0x1c5558u: goto label_1c5558;
        case 0x1c555cu: goto label_1c555c;
        case 0x1c5560u: goto label_1c5560;
        case 0x1c5564u: goto label_1c5564;
        case 0x1c5568u: goto label_1c5568;
        case 0x1c556cu: goto label_1c556c;
        case 0x1c5570u: goto label_1c5570;
        case 0x1c5574u: goto label_1c5574;
        case 0x1c5578u: goto label_1c5578;
        case 0x1c557cu: goto label_1c557c;
        case 0x1c5580u: goto label_1c5580;
        case 0x1c5584u: goto label_1c5584;
        case 0x1c5588u: goto label_1c5588;
        case 0x1c558cu: goto label_1c558c;
        case 0x1c5590u: goto label_1c5590;
        case 0x1c5594u: goto label_1c5594;
        case 0x1c5598u: goto label_1c5598;
        case 0x1c559cu: goto label_1c559c;
        default: break;
    }

    ctx->pc = 0x1c548cu;

label_1c548c:
    // 0x1c548c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c548cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c5490:
    // 0x1c5490: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c5490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1c5494:
    // 0x1c5494: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c5494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1c5498:
    // 0x1c5498: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5498u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c549c:
    // 0x1c549c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c549cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c54a0:
    // 0x1c54a0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c54a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c54a4:
    // 0x1c54a4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c54a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c54a8:
    // 0x1c54a8: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c54a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c54ac:
    // 0x1c54ac: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1c54acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c54b0:
    // 0x1c54b0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c54b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c54b4:
    // 0x1c54b4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c54b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c54b8:
    // 0x1c54b8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c54b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c54bc:
    // 0x1c54bc: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c54bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c54c0:
    // 0x1c54c0: 0xc071736  jal         func_1C5CD8
label_1c54c4:
    if (ctx->pc == 0x1C54C4u) {
        ctx->pc = 0x1C54C8u;
        goto label_1c54c8;
    }
    ctx->pc = 0x1C54C0u;
    SET_GPR_U32(ctx, 31, 0x1C54C8u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C54C0u, 0x1C54C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C54C8u;
label_1c54c8:
    // 0x1c54c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c54c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c54cc:
    // 0x1c54cc: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c54ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c54d0:
    // 0x1c54d0: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c54d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c54d4:
    // 0x1c54d4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c54d8:
    if (ctx->pc == 0x1C54D8u) {
        ctx->pc = 0x1C54DCu;
        goto label_1c54dc;
    }
    ctx->pc = 0x1C54D4u;
    {
        const bool branch_taken_0x1c54d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c54d4) {
            ctx->pc = 0x1C54F8u;
            goto label_1c54f8;
        }
    }
    ctx->pc = 0x1C54DCu;
label_1c54dc:
    // 0x1c54dc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c54dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c54e0:
    // 0x1c54e0: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c54e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c54e4:
    // 0x1c54e4: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x1c54e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c54e8:
    // 0x1c54e8: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c54e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c54ec:
    // 0x1c54ec: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c54ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c54f0:
    // 0x1c54f0: 0x10000024  b           . + 4 + (0x24 << 2)
label_1c54f4:
    if (ctx->pc == 0x1C54F4u) {
        ctx->pc = 0x1C54F8u;
        goto label_1c54f8;
    }
    ctx->pc = 0x1C54F0u;
    {
        const bool branch_taken_0x1c54f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c54f0) {
            ctx->pc = 0x1C5584u;
            goto label_1c5584;
        }
    }
    ctx->pc = 0x1C54F8u;
label_1c54f8:
    // 0x1c54f8: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c54f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c54fc:
    // 0x1c54fc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c54fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5500:
    // 0x1c5500: 0xc0726ba  jal         func_1C9AE8
label_1c5504:
    if (ctx->pc == 0x1C5504u) {
        ctx->pc = 0x1C5508u;
        goto label_1c5508;
    }
    ctx->pc = 0x1C5500u;
    SET_GPR_U32(ctx, 31, 0x1C5508u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C5500u, 0x1C5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5508u;
label_1c5508:
    // 0x1c5508: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5508u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c550c:
    // 0x1c550c: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1c550cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
label_1c5510:
    // 0x1c5510: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x1c5510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c5514:
    // 0x1c5514: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5518:
    if (ctx->pc == 0x1C5518u) {
        ctx->pc = 0x1C551Cu;
        goto label_1c551c;
    }
    ctx->pc = 0x1C5514u;
    {
        const bool branch_taken_0x1c5514 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5514) {
            ctx->pc = 0x1C5538u;
            goto label_1c5538;
        }
    }
    ctx->pc = 0x1C551Cu;
label_1c551c:
    // 0x1c551c: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1c551cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_1c5520:
    // 0x1c5520: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5524:
    // 0x1c5524: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c5524u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c5528:
    // 0x1c5528: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c552c:
    // 0x1c552c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c552cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c5530:
    // 0x1c5530: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5534:
    if (ctx->pc == 0x1C5534u) {
        ctx->pc = 0x1C5538u;
        goto label_1c5538;
    }
    ctx->pc = 0x1C5530u;
    {
        const bool branch_taken_0x1c5530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5530) {
            ctx->pc = 0x1C5540u;
            goto label_1c5540;
        }
    }
    ctx->pc = 0x1C5538u;
label_1c5538:
    // 0x1c5538: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c553c:
    // 0x1c553c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c553cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c5540:
    // 0x1c5540: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c5540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c5544:
    // 0x1c5544: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5544u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5548:
    // 0x1c5548: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c554c:
    // 0x1c554c: 0x25ef09f0  addiu       $t7, $t7, 0x9F0
    ctx->pc = 0x1c554cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2544));
label_1c5550:
    // 0x1c5550: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5550u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5554:
    // 0x1c5554: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1c5554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1c5558:
    // 0x1c5558: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x1c5558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c555c:
    // 0x1c555c: 0x8fc50010  lw          $a1, 0x10($fp)
    ctx->pc = 0x1c555cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c5560:
    // 0x1c5560: 0x8fc60040  lw          $a2, 0x40($fp)
    ctx->pc = 0x1c5560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c5564:
    // 0x1c5564: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1c5564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5568:
    // 0x1c5568: 0x8fc80008  lw          $t0, 0x8($fp)
    ctx->pc = 0x1c5568u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c556c:
    // 0x1c556c: 0x1e0f809  jalr        $t7
label_1c5570:
    if (ctx->pc == 0x1C5570u) {
        ctx->pc = 0x1C5574u;
        goto label_1c5574;
    }
    ctx->pc = 0x1C556Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5574u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C556Cu, 0x1C5574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5574u;
label_1c5574:
    // 0x1c5574: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5574u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5578:
    // 0x1c5578: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c5578u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c557c:
    // 0x1c557c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c557cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5580:
    // 0x1c5580: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c5580u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c5584:
    // 0x1c5584: 0x8fc20048  lw          $v0, 0x48($fp)
    ctx->pc = 0x1c5584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c5588:
    // 0x1c5588: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5588u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c558c:
    // 0x1c558c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c558cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1c5590:
    // 0x1c5590: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c5590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1c5594:
    // 0x1c5594: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c5594u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1c5598:
    // 0x1c5598: 0x3e00008  jr          $ra
label_1c559c:
    if (ctx->pc == 0x1C559Cu) {
        ctx->pc = 0x1C55A0u;
        goto label_fallthrough_0x1c5598;
    }
    ctx->pc = 0x1C5598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5598:
    ctx->pc = 0x1C55A0u;
}
