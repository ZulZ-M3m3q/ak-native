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

// Function: sub_001CC528
// Address: 0x1cc528 - 0x1cc5f4
void sub_001CC528_0x1cc528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC528_0x1cc528");
#endif

    switch (ctx->pc) {
        case 0x1cc528u: goto label_1cc528;
        case 0x1cc52cu: goto label_1cc52c;
        case 0x1cc530u: goto label_1cc530;
        case 0x1cc534u: goto label_1cc534;
        case 0x1cc538u: goto label_1cc538;
        case 0x1cc53cu: goto label_1cc53c;
        case 0x1cc540u: goto label_1cc540;
        case 0x1cc544u: goto label_1cc544;
        case 0x1cc548u: goto label_1cc548;
        case 0x1cc54cu: goto label_1cc54c;
        case 0x1cc550u: goto label_1cc550;
        case 0x1cc554u: goto label_1cc554;
        case 0x1cc558u: goto label_1cc558;
        case 0x1cc55cu: goto label_1cc55c;
        case 0x1cc560u: goto label_1cc560;
        case 0x1cc564u: goto label_1cc564;
        case 0x1cc568u: goto label_1cc568;
        case 0x1cc56cu: goto label_1cc56c;
        case 0x1cc570u: goto label_1cc570;
        case 0x1cc574u: goto label_1cc574;
        case 0x1cc578u: goto label_1cc578;
        case 0x1cc57cu: goto label_1cc57c;
        case 0x1cc580u: goto label_1cc580;
        case 0x1cc584u: goto label_1cc584;
        case 0x1cc588u: goto label_1cc588;
        case 0x1cc58cu: goto label_1cc58c;
        case 0x1cc590u: goto label_1cc590;
        case 0x1cc594u: goto label_1cc594;
        case 0x1cc598u: goto label_1cc598;
        case 0x1cc59cu: goto label_1cc59c;
        case 0x1cc5a0u: goto label_1cc5a0;
        case 0x1cc5a4u: goto label_1cc5a4;
        case 0x1cc5a8u: goto label_1cc5a8;
        case 0x1cc5acu: goto label_1cc5ac;
        case 0x1cc5b0u: goto label_1cc5b0;
        case 0x1cc5b4u: goto label_1cc5b4;
        case 0x1cc5b8u: goto label_1cc5b8;
        case 0x1cc5bcu: goto label_1cc5bc;
        case 0x1cc5c0u: goto label_1cc5c0;
        case 0x1cc5c4u: goto label_1cc5c4;
        case 0x1cc5c8u: goto label_1cc5c8;
        case 0x1cc5ccu: goto label_1cc5cc;
        case 0x1cc5d0u: goto label_1cc5d0;
        case 0x1cc5d4u: goto label_1cc5d4;
        case 0x1cc5d8u: goto label_1cc5d8;
        case 0x1cc5dcu: goto label_1cc5dc;
        case 0x1cc5e0u: goto label_1cc5e0;
        case 0x1cc5e4u: goto label_1cc5e4;
        case 0x1cc5e8u: goto label_1cc5e8;
        case 0x1cc5ecu: goto label_1cc5ec;
        case 0x1cc5f0u: goto label_1cc5f0;
        default: break;
    }

    ctx->pc = 0x1cc528u;

label_1cc528:
    // 0x1cc528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc52c:
    // 0x1cc52c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc530:
    // 0x1cc530: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc534:
    // 0x1cc534: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc534u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc538:
    // 0x1cc538: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc538u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc53c:
    // 0x1cc53c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc540:
    // 0x1cc540: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc540u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc544:
    // 0x1cc544: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc548:
    // 0x1cc548: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc54c:
    // 0x1cc54c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc54cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc550:
    // 0x1cc550: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc554:
    // 0x1cc554: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc558:
    // 0x1cc558: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc55c:
    // 0x1cc55c: 0xc071523  jal         func_1C548C
label_1cc560:
    if (ctx->pc == 0x1CC560u) {
        ctx->pc = 0x1CC564u;
        goto label_1cc564;
    }
    ctx->pc = 0x1CC55Cu;
    SET_GPR_U32(ctx, 31, 0x1CC564u);
    ctx->pc = 0x1C548Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C548Cu, 0x1CC55Cu, 0x1CC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC564u;
label_1cc564:
    // 0x1cc564: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc564u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc568:
    // 0x1cc568: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc568u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc56c:
    // 0x1cc56c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc56cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc570:
    // 0x1cc570: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc574:
    // 0x1cc574: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc578:
    if (ctx->pc == 0x1CC578u) {
        ctx->pc = 0x1CC57Cu;
        goto label_1cc57c;
    }
    ctx->pc = 0x1CC574u;
    {
        const bool branch_taken_0x1cc574 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc574) {
            ctx->pc = 0x1CC5D4u;
            goto label_1cc5d4;
        }
    }
    ctx->pc = 0x1CC57Cu;
label_1cc57c:
    // 0x1cc57c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc57cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc580:
    // 0x1cc580: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc584:
    // 0x1cc584: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc584u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc588:
    // 0x1cc588: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc58c:
    // 0x1cc58c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc590:
    // 0x1cc590: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc594:
    // 0x1cc594: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cc594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cc598:
    // 0x1cc598: 0x1e0f809  jalr        $t7
label_1cc59c:
    if (ctx->pc == 0x1CC59Cu) {
        ctx->pc = 0x1CC5A0u;
        goto label_1cc5a0;
    }
    ctx->pc = 0x1CC598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC5A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC598u, 0x1CC5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC5A0u;
label_1cc5a0:
    // 0x1cc5a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc5a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc5a4:
    // 0x1cc5a4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc5a8:
    // 0x1cc5a8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc5ac:
    // 0x1cc5ac: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc5b0:
    if (ctx->pc == 0x1CC5B0u) {
        ctx->pc = 0x1CC5B4u;
        goto label_1cc5b4;
    }
    ctx->pc = 0x1CC5ACu;
    {
        const bool branch_taken_0x1cc5ac = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc5ac) {
            ctx->pc = 0x1CC5D4u;
            goto label_1cc5d4;
        }
    }
    ctx->pc = 0x1CC5B4u;
label_1cc5b4:
    // 0x1cc5b4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc5b8:
    // 0x1cc5b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc5bc:
    // 0x1cc5bc: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc5c0:
    if (ctx->pc == 0x1CC5C0u) {
        ctx->pc = 0x1CC5C4u;
        goto label_1cc5c4;
    }
    ctx->pc = 0x1CC5BCu;
    {
        const bool branch_taken_0x1cc5bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc5bc) {
            ctx->pc = 0x1CC5D4u;
            goto label_1cc5d4;
        }
    }
    ctx->pc = 0x1CC5C4u;
label_1cc5c4:
    // 0x1cc5c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc5c8:
    // 0x1cc5c8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc5cc:
    // 0x1cc5cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc5d0:
    if (ctx->pc == 0x1CC5D0u) {
        ctx->pc = 0x1CC5D4u;
        goto label_1cc5d4;
    }
    ctx->pc = 0x1CC5CCu;
    {
        const bool branch_taken_0x1cc5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc5cc) {
            ctx->pc = 0x1CC5D8u;
            goto label_1cc5d8;
        }
    }
    ctx->pc = 0x1CC5D4u;
label_1cc5d4:
    // 0x1cc5d4: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc5d8:
    // 0x1cc5d8: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc5dc:
    // 0x1cc5dc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc5dcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc5e0:
    // 0x1cc5e0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc5e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc5e4:
    // 0x1cc5e4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc5e8:
    // 0x1cc5e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc5ec:
    // 0x1cc5ec: 0x3e00008  jr          $ra
label_1cc5f0:
    if (ctx->pc == 0x1CC5F0u) {
        ctx->pc = 0x1CC5F4u;
        goto label_fallthrough_0x1cc5ec;
    }
    ctx->pc = 0x1CC5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc5ec:
    ctx->pc = 0x1CC5F4u;
}
