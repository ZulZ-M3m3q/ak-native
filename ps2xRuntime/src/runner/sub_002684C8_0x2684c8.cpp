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

// Function: sub_002684C8
// Address: 0x2684c8 - 0x2685c8
void sub_002684C8_0x2684c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002684C8_0x2684c8");
#endif

    switch (ctx->pc) {
        case 0x2684c8u: goto label_2684c8;
        case 0x2684ccu: goto label_2684cc;
        case 0x2684d0u: goto label_2684d0;
        case 0x2684d4u: goto label_2684d4;
        case 0x2684d8u: goto label_2684d8;
        case 0x2684dcu: goto label_2684dc;
        case 0x2684e0u: goto label_2684e0;
        case 0x2684e4u: goto label_2684e4;
        case 0x2684e8u: goto label_2684e8;
        case 0x2684ecu: goto label_2684ec;
        case 0x2684f0u: goto label_2684f0;
        case 0x2684f4u: goto label_2684f4;
        case 0x2684f8u: goto label_2684f8;
        case 0x2684fcu: goto label_2684fc;
        case 0x268500u: goto label_268500;
        case 0x268504u: goto label_268504;
        case 0x268508u: goto label_268508;
        case 0x26850cu: goto label_26850c;
        case 0x268510u: goto label_268510;
        case 0x268514u: goto label_268514;
        case 0x268518u: goto label_268518;
        case 0x26851cu: goto label_26851c;
        case 0x268520u: goto label_268520;
        case 0x268524u: goto label_268524;
        case 0x268528u: goto label_268528;
        case 0x26852cu: goto label_26852c;
        case 0x268530u: goto label_268530;
        case 0x268534u: goto label_268534;
        case 0x268538u: goto label_268538;
        case 0x26853cu: goto label_26853c;
        case 0x268540u: goto label_268540;
        case 0x268544u: goto label_268544;
        case 0x268548u: goto label_268548;
        case 0x26854cu: goto label_26854c;
        case 0x268550u: goto label_268550;
        case 0x268554u: goto label_268554;
        case 0x268558u: goto label_268558;
        case 0x26855cu: goto label_26855c;
        case 0x268560u: goto label_268560;
        case 0x268564u: goto label_268564;
        case 0x268568u: goto label_268568;
        case 0x26856cu: goto label_26856c;
        case 0x268570u: goto label_268570;
        case 0x268574u: goto label_268574;
        case 0x268578u: goto label_268578;
        case 0x26857cu: goto label_26857c;
        case 0x268580u: goto label_268580;
        case 0x268584u: goto label_268584;
        case 0x268588u: goto label_268588;
        case 0x26858cu: goto label_26858c;
        case 0x268590u: goto label_268590;
        case 0x268594u: goto label_268594;
        case 0x268598u: goto label_268598;
        case 0x26859cu: goto label_26859c;
        case 0x2685a0u: goto label_2685a0;
        case 0x2685a4u: goto label_2685a4;
        case 0x2685a8u: goto label_2685a8;
        case 0x2685acu: goto label_2685ac;
        case 0x2685b0u: goto label_2685b0;
        case 0x2685b4u: goto label_2685b4;
        case 0x2685b8u: goto label_2685b8;
        case 0x2685bcu: goto label_2685bc;
        case 0x2685c0u: goto label_2685c0;
        case 0x2685c4u: goto label_2685c4;
        default: break;
    }

    ctx->pc = 0x2684c8u;

label_2684c8:
    // 0x2684c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2684c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2684cc:
    // 0x2684cc: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x2684ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_2684d0:
    // 0x2684d0: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x2684d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_2684d4:
    // 0x2684d4: 0xdcab0008  ld          $t3, 0x8($a1)
    ctx->pc = 0x2684d4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_2684d8:
    // 0x2684d8: 0xdcaa0010  ld          $t2, 0x10($a1)
    ctx->pc = 0x2684d8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 16)));
label_2684dc:
    // 0x2684dc: 0xdca90018  ld          $t1, 0x18($a1)
    ctx->pc = 0x2684dcu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 24)));
label_2684e0:
    // 0x2684e0: 0xdcac0000  ld          $t4, 0x0($a1)
    ctx->pc = 0x2684e0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_2684e4:
    // 0x2684e4: 0xffaa0010  sd          $t2, 0x10($sp)
    ctx->pc = 0x2684e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 10));
label_2684e8:
    // 0x2684e8: 0xffac0000  sd          $t4, 0x0($sp)
    ctx->pc = 0x2684e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 12));
label_2684ec:
    // 0x2684ec: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x2684ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
label_2684f0:
    // 0x2684f0: 0xffa90018  sd          $t1, 0x18($sp)
    ctx->pc = 0x2684f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 9));
label_2684f4:
    // 0x2684f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2684f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2684f8:
    // 0x2684f8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2684f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2684fc:
    // 0x2684fc: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x2684fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_268500:
    // 0x268500: 0x8dcf00c4  lw          $t7, 0xC4($t6)
    ctx->pc = 0x268500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
label_268504:
    // 0x268504: 0x31ef0005  andi        $t7, $t7, 0x5
    ctx->pc = 0x268504u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)5);
label_268508:
    // 0x268508: 0x15e00029  bnez        $t7, . + 4 + (0x29 << 2)
label_26850c:
    if (ctx->pc == 0x26850Cu) {
        ctx->pc = 0x26850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268508u;
        // 0x26850c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268510u;
        goto label_268510;
    }
    ctx->pc = 0x268508u;
    {
        const bool branch_taken_0x268508 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268508u;
        // 0x26850c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268508) {
            ctx->pc = 0x2685B0u;
            goto label_2685b0;
        }
    }
    ctx->pc = 0x268510u;
label_268510:
    // 0x268510: 0x8dcd00c0  lw          $t5, 0xC0($t6)
    ctx->pc = 0x268510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_268514:
    // 0x268514: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x268514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_268518:
    // 0x268518: 0xffac0040  sd          $t4, 0x40($sp)
    ctx->pc = 0x268518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 12));
label_26851c:
    // 0x26851c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x26851cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_268520:
    // 0x268520: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x268520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_268524:
    // 0x268524: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x268524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_268528:
    // 0x268528: 0xffab0048  sd          $t3, 0x48($sp)
    ctx->pc = 0x268528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 11));
label_26852c:
    // 0x26852c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x26852cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_268530:
    // 0x268530: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x268530u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_268534:
    // 0x268534: 0xffaa0050  sd          $t2, 0x50($sp)
    ctx->pc = 0x268534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 10));
label_268538:
    // 0x268538: 0x1c0f809  jalr        $t6
label_26853c:
    if (ctx->pc == 0x26853Cu) {
        ctx->pc = 0x26853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268538u;
        // 0x26853c: 0xffa90058  sd          $t1, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268540u;
        goto label_268540;
    }
    ctx->pc = 0x268538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x268540u);
        ctx->pc = 0x26853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268538u;
        // 0x26853c: 0xffa90058  sd          $t1, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268538u, 0x268540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x268540u;
label_268540:
    // 0x268540: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268544:
    // 0x268544: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x268544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_268548:
    // 0x268548: 0xc07ffb0  jal         func_1FFEC0
label_26854c:
    if (ctx->pc == 0x26854Cu) {
        ctx->pc = 0x26854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268548u;
        // 0x26854c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268550u;
        goto label_268550;
    }
    ctx->pc = 0x268548u;
    SET_GPR_U32(ctx, 31, 0x268550u);
    ctx->pc = 0x26854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268548u;
    // 0x26854c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x268548u, 0x268550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268550u;
label_268550:
    // 0x268550: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x268550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_268554:
    // 0x268554: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x268554u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_268558:
    // 0x268558: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x268558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_26855c:
    // 0x26855c: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x26855cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
label_268560:
    // 0x268560: 0x8faf0068  lw          $t7, 0x68($sp)
    ctx->pc = 0x268560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_268564:
    // 0x268564: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x268564u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_268568:
    // 0x268568: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x268568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_26856c:
    // 0x26856c: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x26856cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_268570:
    // 0x268570: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x268570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_268574:
    // 0x268574: 0xdfad0020  ld          $t5, 0x20($sp)
    ctx->pc = 0x268574u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_268578:
    // 0x268578: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x268578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_26857c:
    // 0x26857c: 0x8fae0074  lw          $t6, 0x74($sp)
    ctx->pc = 0x26857cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_268580:
    // 0x268580: 0xd6827  nor         $t5, $zero, $t5
    ctx->pc = 0x268580u;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
label_268584:
    // 0x268584: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x268584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_268588:
    // 0x268588: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x268588u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26858c:
    // 0x26858c: 0xafae005c  sw          $t6, 0x5C($sp)
    ctx->pc = 0x26858cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
label_268590:
    // 0x268590: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_268594:
    if (ctx->pc == 0x268594u) {
        ctx->pc = 0x268594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268590u;
        // 0x268594: 0xffaf0040  sd          $t7, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268598u;
        goto label_268598;
    }
    ctx->pc = 0x268590u;
    {
        const bool branch_taken_0x268590 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x268594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268590u;
        // 0x268594: 0xffaf0040  sd          $t7, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268590) {
            ctx->pc = 0x2685B0u;
            goto label_2685b0;
        }
    }
    ctx->pc = 0x268598u;
label_268598:
    // 0x268598: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26859c:
    // 0x26859c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26859cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2685a0:
    // 0x2685a0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2685a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2685a4:
    // 0x2685a4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2685a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2685a8:
    // 0x2685a8: 0xc098b96  jal         func_262E58
label_2685ac:
    if (ctx->pc == 0x2685ACu) {
        ctx->pc = 0x2685ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685A8u;
        // 0x2685ac: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2685B0u;
        goto label_2685b0;
    }
    ctx->pc = 0x2685A8u;
    SET_GPR_U32(ctx, 31, 0x2685B0u);
    ctx->pc = 0x2685ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2685A8u;
    // 0x2685ac: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2685A8u, 0x2685B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2685B0u;
label_2685b0:
    // 0x2685b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2685b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2685b4:
    // 0x2685b4: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x2685b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2685b8:
    // 0x2685b8: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x2685b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2685bc:
    // 0x2685bc: 0x3e00008  jr          $ra
label_2685c0:
    if (ctx->pc == 0x2685C0u) {
        ctx->pc = 0x2685C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685BCu;
        // 0x2685c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2685C4u;
        goto label_2685c4;
    }
    ctx->pc = 0x2685BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2685C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685BCu;
        // 0x2685c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2685BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2685C4u;
label_2685c4:
    // 0x2685c4: 0x0  nop
    ctx->pc = 0x2685c4u;
    // NOP
    ctx->pc = 0x2685c8u;
}
