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

// Function: sub_001CE554
// Address: 0x1ce554 - 0x1ce620
void sub_001CE554_0x1ce554(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE554_0x1ce554");
#endif

    switch (ctx->pc) {
        case 0x1ce554u: goto label_1ce554;
        case 0x1ce558u: goto label_1ce558;
        case 0x1ce55cu: goto label_1ce55c;
        case 0x1ce560u: goto label_1ce560;
        case 0x1ce564u: goto label_1ce564;
        case 0x1ce568u: goto label_1ce568;
        case 0x1ce56cu: goto label_1ce56c;
        case 0x1ce570u: goto label_1ce570;
        case 0x1ce574u: goto label_1ce574;
        case 0x1ce578u: goto label_1ce578;
        case 0x1ce57cu: goto label_1ce57c;
        case 0x1ce580u: goto label_1ce580;
        case 0x1ce584u: goto label_1ce584;
        case 0x1ce588u: goto label_1ce588;
        case 0x1ce58cu: goto label_1ce58c;
        case 0x1ce590u: goto label_1ce590;
        case 0x1ce594u: goto label_1ce594;
        case 0x1ce598u: goto label_1ce598;
        case 0x1ce59cu: goto label_1ce59c;
        case 0x1ce5a0u: goto label_1ce5a0;
        case 0x1ce5a4u: goto label_1ce5a4;
        case 0x1ce5a8u: goto label_1ce5a8;
        case 0x1ce5acu: goto label_1ce5ac;
        case 0x1ce5b0u: goto label_1ce5b0;
        case 0x1ce5b4u: goto label_1ce5b4;
        case 0x1ce5b8u: goto label_1ce5b8;
        case 0x1ce5bcu: goto label_1ce5bc;
        case 0x1ce5c0u: goto label_1ce5c0;
        case 0x1ce5c4u: goto label_1ce5c4;
        case 0x1ce5c8u: goto label_1ce5c8;
        case 0x1ce5ccu: goto label_1ce5cc;
        case 0x1ce5d0u: goto label_1ce5d0;
        case 0x1ce5d4u: goto label_1ce5d4;
        case 0x1ce5d8u: goto label_1ce5d8;
        case 0x1ce5dcu: goto label_1ce5dc;
        case 0x1ce5e0u: goto label_1ce5e0;
        case 0x1ce5e4u: goto label_1ce5e4;
        case 0x1ce5e8u: goto label_1ce5e8;
        case 0x1ce5ecu: goto label_1ce5ec;
        case 0x1ce5f0u: goto label_1ce5f0;
        case 0x1ce5f4u: goto label_1ce5f4;
        case 0x1ce5f8u: goto label_1ce5f8;
        case 0x1ce5fcu: goto label_1ce5fc;
        case 0x1ce600u: goto label_1ce600;
        case 0x1ce604u: goto label_1ce604;
        case 0x1ce608u: goto label_1ce608;
        case 0x1ce60cu: goto label_1ce60c;
        case 0x1ce610u: goto label_1ce610;
        case 0x1ce614u: goto label_1ce614;
        case 0x1ce618u: goto label_1ce618;
        case 0x1ce61cu: goto label_1ce61c;
        default: break;
    }

    ctx->pc = 0x1ce554u;

label_1ce554:
    // 0x1ce554: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce558:
    // 0x1ce558: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce55c:
    // 0x1ce55c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce560:
    // 0x1ce560: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce560u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce564:
    // 0x1ce564: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce564u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce568:
    // 0x1ce568: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce568u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1ce56c:
    // 0x1ce56c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1ce56cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1ce570:
    // 0x1ce570: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
label_1ce574:
    // 0x1ce574: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce578:
    if (ctx->pc == 0x1CE578u) {
        ctx->pc = 0x1CE57Cu;
        goto label_1ce57c;
    }
    ctx->pc = 0x1CE574u;
    {
        const bool branch_taken_0x1ce574 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce574) {
            ctx->pc = 0x1CE598u;
            goto label_1ce598;
        }
    }
    ctx->pc = 0x1CE57Cu;
label_1ce57c:
    // 0x1ce57c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce57cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce580:
    // 0x1ce580: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce580u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce584:
    // 0x1ce584: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce588:
    // 0x1ce588: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1ce588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
label_1ce58c:
    // 0x1ce58c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce58cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce590:
    // 0x1ce590: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1ce594:
    if (ctx->pc == 0x1CE594u) {
        ctx->pc = 0x1CE598u;
        goto label_1ce598;
    }
    ctx->pc = 0x1CE590u;
    {
        const bool branch_taken_0x1ce590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce590) {
            ctx->pc = 0x1CE604u;
            goto label_1ce604;
        }
    }
    ctx->pc = 0x1CE598u;
label_1ce598:
    // 0x1ce598: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce59c:
    // 0x1ce59c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce5a0:
    // 0x1ce5a0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce5a4:
    // 0x1ce5a4: 0xc073b09  jal         func_1CEC24
label_1ce5a8:
    if (ctx->pc == 0x1CE5A8u) {
        ctx->pc = 0x1CE5ACu;
        goto label_1ce5ac;
    }
    ctx->pc = 0x1CE5A4u;
    SET_GPR_U32(ctx, 31, 0x1CE5ACu);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE5A4u, 0x1CE5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE5ACu;
label_1ce5ac:
    // 0x1ce5ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce5acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce5b0:
    // 0x1ce5b0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce5b4:
    // 0x1ce5b4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce5b8:
    // 0x1ce5b8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce5bc:
    if (ctx->pc == 0x1CE5BCu) {
        ctx->pc = 0x1CE5C0u;
        goto label_1ce5c0;
    }
    ctx->pc = 0x1CE5B8u;
    {
        const bool branch_taken_0x1ce5b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce5b8) {
            ctx->pc = 0x1CE5DCu;
            goto label_1ce5dc;
        }
    }
    ctx->pc = 0x1CE5C0u;
label_1ce5c0:
    // 0x1ce5c0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce5c4:
    // 0x1ce5c4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce5c8:
    // 0x1ce5c8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce5cc:
    // 0x1ce5cc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce5ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1ce5d0:
    // 0x1ce5d0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce5d4:
    // 0x1ce5d4: 0x1000000b  b           . + 4 + (0xB << 2)
label_1ce5d8:
    if (ctx->pc == 0x1CE5D8u) {
        ctx->pc = 0x1CE5DCu;
        goto label_1ce5dc;
    }
    ctx->pc = 0x1CE5D4u;
    {
        const bool branch_taken_0x1ce5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce5d4) {
            ctx->pc = 0x1CE604u;
            goto label_1ce604;
        }
    }
    ctx->pc = 0x1CE5DCu;
label_1ce5dc:
    // 0x1ce5dc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce5e0:
    // 0x1ce5e0: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1ce5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce5e4:
    // 0x1ce5e4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1ce5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1ce5e8:
    // 0x1ce5e8: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ce5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ce5ec:
    // 0x1ce5ec: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ce5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ce5f0:
    // 0x1ce5f0: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1ce5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce5f4:
    // 0x1ce5f4: 0x1e0f809  jalr        $t7
label_1ce5f8:
    if (ctx->pc == 0x1CE5F8u) {
        ctx->pc = 0x1CE5FCu;
        goto label_1ce5fc;
    }
    ctx->pc = 0x1CE5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE5FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE5F4u, 0x1CE5FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE5FCu;
label_1ce5fc:
    // 0x1ce5fc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce5fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce600:
    // 0x1ce600: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce600u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce604:
    // 0x1ce604: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ce604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce608:
    // 0x1ce608: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce608u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce60c:
    // 0x1ce60c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce60cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce610:
    // 0x1ce610: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce614:
    // 0x1ce614: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce618:
    // 0x1ce618: 0x3e00008  jr          $ra
label_1ce61c:
    if (ctx->pc == 0x1CE61Cu) {
        ctx->pc = 0x1CE620u;
        goto label_fallthrough_0x1ce618;
    }
    ctx->pc = 0x1CE618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ce618:
    ctx->pc = 0x1CE620u;
}
