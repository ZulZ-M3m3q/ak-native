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

// Function: sub_002254F8
// Address: 0x2254f8 - 0x225648
void sub_002254F8_0x2254f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002254F8_0x2254f8");
#endif

    switch (ctx->pc) {
        case 0x22552cu: goto label_22552c;
        case 0x225554u: goto label_225554;
        case 0x225580u: goto label_225580;
        case 0x225610u: goto label_225610;
        case 0x22562cu: goto label_22562c;
        default: break;
    }

    ctx->pc = 0x2254f8u;

    // 0x2254f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2254f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2254fc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x2254fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x225500: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x225500u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225504: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x225504u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x225508: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x225508u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22550c: 0xa3cf0004  sb          $t7, 0x4($fp)
    ctx->pc = 0x22550cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x225510: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x225510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225514: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x225514u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x225518: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x225518u;
    {
        const bool branch_taken_0x225518 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x225518) {
            ctx->pc = 0x22552Cu;
            goto label_22552c;
        }
    }
    ctx->pc = 0x225520u;
    // 0x225520: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x225520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x225524: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x225524u;
    {
        const bool branch_taken_0x225524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225524u;
        // 0x225528: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225524) {
            ctx->pc = 0x225634u;
            goto label_225634;
        }
    }
    ctx->pc = 0x22552Cu;
label_22552c:
    // 0x22552c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x22552cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225530: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x225530u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x225534: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x225534u;
    {
        const bool branch_taken_0x225534 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x225534) {
            ctx->pc = 0x225554u;
            goto label_225554;
        }
    }
    ctx->pc = 0x22553Cu;
    // 0x22553c: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x22553cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x225540: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x225540u;
    {
        const bool branch_taken_0x225540 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x225540) {
            ctx->pc = 0x225554u;
            goto label_225554;
        }
    }
    ctx->pc = 0x225548u;
    // 0x225548: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x225548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x22554c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x22554Cu;
    {
        const bool branch_taken_0x22554c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22554Cu;
        // 0x225550: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22554c) {
            ctx->pc = 0x225634u;
            goto label_225634;
        }
    }
    ctx->pc = 0x225554u;
label_225554:
    // 0x225554: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x225554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225558: 0x8def0038  lw          $t7, 0x38($t7)
    ctx->pc = 0x225558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x22555c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x22555cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x225560: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x225560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x225564: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x225564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x225568: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x225568u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x22556c: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x22556Cu;
    {
        const bool branch_taken_0x22556c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x22556c) {
            ctx->pc = 0x225580u;
            goto label_225580;
        }
    }
    ctx->pc = 0x225574u;
    // 0x225574: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x225574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225578: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x225578u;
    {
        const bool branch_taken_0x225578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225578u;
        // 0x22557c: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225578) {
            ctx->pc = 0x225634u;
            goto label_225634;
        }
    }
    ctx->pc = 0x225580u;
label_225580:
    // 0x225580: 0x3c0f6ad8  lui         $t7, 0x6AD8
    ctx->pc = 0x225580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27352 << 16));
    // 0x225584: 0x35ef3c71  ori         $t7, $t7, 0x3C71
    ctx->pc = 0x225584u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15473);
    // 0x225588: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x225588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x22558c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x22558cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x225590: 0x3c0f0023  lui         $t7, 0x23
    ctx->pc = 0x225590u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)35 << 16));
    // 0x225594: 0x35efad41  ori         $t7, $t7, 0xAD41
    ctx->pc = 0x225594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)44353);
    // 0x225598: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x225598u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22559c: 0x7010  mfhi        $t6
    ctx->pc = 0x22559cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x2255a0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2255A0u;
    {
        const bool branch_taken_0x2255a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2255a0) {
            ctx->pc = 0x2255A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2255A0u;
            // 0x2255a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2255A8u;
            goto label_2255a8;
        }
    }
    ctx->pc = 0x2255A8u;
label_2255a8:
    // 0x2255a8: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x2255a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x2255ac: 0x3c0f6ad8  lui         $t7, 0x6AD8
    ctx->pc = 0x2255acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27352 << 16));
    // 0x2255b0: 0x35ef3c71  ori         $t7, $t7, 0x3C71
    ctx->pc = 0x2255b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15473);
    // 0x2255b4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x2255b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2255b8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x2255b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2255bc: 0x3c0f0023  lui         $t7, 0x23
    ctx->pc = 0x2255bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)35 << 16));
    // 0x2255c0: 0x35efad41  ori         $t7, $t7, 0xAD41
    ctx->pc = 0x2255c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)44353);
    // 0x2255c4: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x2255c4u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2255c8: 0x7012  mflo        $t6
    ctx->pc = 0x2255c8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x2255cc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2255CCu;
    {
        const bool branch_taken_0x2255cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2255cc) {
            ctx->pc = 0x2255D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2255CCu;
            // 0x2255d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2255D4u;
            goto label_2255d4;
        }
    }
    ctx->pc = 0x2255D4u;
label_2255d4:
    // 0x2255d4: 0x240f0258  addiu       $t7, $zero, 0x258
    ctx->pc = 0x2255d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x2255d8: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x2255d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2255dc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x2255dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x2255e0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x2255e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x2255e4: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2255E4u;
    {
        const bool branch_taken_0x2255e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2255e4) {
            ctx->pc = 0x225610u;
            goto label_225610;
        }
    }
    ctx->pc = 0x2255ECu;
    // 0x2255ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x2255ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2255f0: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2255F0u;
    {
        const bool branch_taken_0x2255f0 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2255f0) {
            ctx->pc = 0x225610u;
            goto label_225610;
        }
    }
    ctx->pc = 0x2255F8u;
    // 0x2255f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x2255f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2255fc: 0x29ef0259  slti        $t7, $t7, 0x259
    ctx->pc = 0x2255fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)601) ? 1 : 0);
    // 0x225600: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x225600u;
    {
        const bool branch_taken_0x225600 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x225600) {
            ctx->pc = 0x225610u;
            goto label_225610;
        }
    }
    ctx->pc = 0x225608u;
    // 0x225608: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x225608u;
    {
        const bool branch_taken_0x225608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225608) {
            ctx->pc = 0x22562Cu;
            goto label_22562c;
        }
    }
    ctx->pc = 0x225610u;
label_225610:
    // 0x225610: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x225610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x225614: 0x3c0e0008  lui         $t6, 0x8
    ctx->pc = 0x225614u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8 << 16));
    // 0x225618: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x225618u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x22561c: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x22561cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x225620: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x225620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x225624: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x225624u;
    {
        const bool branch_taken_0x225624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225624u;
        // 0x225628: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225624) {
            ctx->pc = 0x225634u;
            goto label_225634;
        }
    }
    ctx->pc = 0x22562Cu;
label_22562c:
    // 0x22562c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x22562cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x225630: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x225630u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_225634:
    // 0x225634: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x225634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x225638: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x225638u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22563c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x22563cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225640: 0x3e00008  jr          $ra
    ctx->pc = 0x225640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225640u;
        // 0x225644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225648u;
}
