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

// Function: sub_001CC5F4
// Address: 0x1cc5f4 - 0x1cc6b0
void sub_001CC5F4_0x1cc5f4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC5F4_0x1cc5f4");
#endif

    switch (ctx->pc) {
        case 0x1cc5f4u: goto label_1cc5f4;
        case 0x1cc5f8u: goto label_1cc5f8;
        case 0x1cc5fcu: goto label_1cc5fc;
        case 0x1cc600u: goto label_1cc600;
        case 0x1cc604u: goto label_1cc604;
        case 0x1cc608u: goto label_1cc608;
        case 0x1cc60cu: goto label_1cc60c;
        case 0x1cc610u: goto label_1cc610;
        case 0x1cc614u: goto label_1cc614;
        case 0x1cc618u: goto label_1cc618;
        case 0x1cc61cu: goto label_1cc61c;
        case 0x1cc620u: goto label_1cc620;
        case 0x1cc624u: goto label_1cc624;
        case 0x1cc628u: goto label_1cc628;
        case 0x1cc62cu: goto label_1cc62c;
        case 0x1cc630u: goto label_1cc630;
        case 0x1cc634u: goto label_1cc634;
        case 0x1cc638u: goto label_1cc638;
        case 0x1cc63cu: goto label_1cc63c;
        case 0x1cc640u: goto label_1cc640;
        case 0x1cc644u: goto label_1cc644;
        case 0x1cc648u: goto label_1cc648;
        case 0x1cc64cu: goto label_1cc64c;
        case 0x1cc650u: goto label_1cc650;
        case 0x1cc654u: goto label_1cc654;
        case 0x1cc658u: goto label_1cc658;
        case 0x1cc65cu: goto label_1cc65c;
        case 0x1cc660u: goto label_1cc660;
        case 0x1cc664u: goto label_1cc664;
        case 0x1cc668u: goto label_1cc668;
        case 0x1cc66cu: goto label_1cc66c;
        case 0x1cc670u: goto label_1cc670;
        case 0x1cc674u: goto label_1cc674;
        case 0x1cc678u: goto label_1cc678;
        case 0x1cc67cu: goto label_1cc67c;
        case 0x1cc680u: goto label_1cc680;
        case 0x1cc684u: goto label_1cc684;
        case 0x1cc688u: goto label_1cc688;
        case 0x1cc68cu: goto label_1cc68c;
        case 0x1cc690u: goto label_1cc690;
        case 0x1cc694u: goto label_1cc694;
        case 0x1cc698u: goto label_1cc698;
        case 0x1cc69cu: goto label_1cc69c;
        case 0x1cc6a0u: goto label_1cc6a0;
        case 0x1cc6a4u: goto label_1cc6a4;
        case 0x1cc6a8u: goto label_1cc6a8;
        case 0x1cc6acu: goto label_1cc6ac;
        default: break;
    }

    ctx->pc = 0x1cc5f4u;

label_1cc5f4:
    // 0x1cc5f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc5f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc5f8:
    // 0x1cc5f8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc5fc:
    // 0x1cc5fc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc600:
    // 0x1cc600: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc600u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc604:
    // 0x1cc604: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc604u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc608:
    // 0x1cc608: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc60c:
    // 0x1cc60c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc60cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc610:
    // 0x1cc610: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc614:
    // 0x1cc614: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc618:
    // 0x1cc618: 0xc071568  jal         func_1C55A0
label_1cc61c:
    if (ctx->pc == 0x1CC61Cu) {
        ctx->pc = 0x1CC620u;
        goto label_1cc620;
    }
    ctx->pc = 0x1CC618u;
    SET_GPR_U32(ctx, 31, 0x1CC620u);
    ctx->pc = 0x1C55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C55A0u, 0x1CC618u, 0x1CC620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC620u;
label_1cc620:
    // 0x1cc620: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc620u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc624:
    // 0x1cc624: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc624u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc628:
    // 0x1cc628: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc62c:
    // 0x1cc62c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc62cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc630:
    // 0x1cc630: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc634:
    if (ctx->pc == 0x1CC634u) {
        ctx->pc = 0x1CC638u;
        goto label_1cc638;
    }
    ctx->pc = 0x1CC630u;
    {
        const bool branch_taken_0x1cc630 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc630) {
            ctx->pc = 0x1CC690u;
            goto label_1cc690;
        }
    }
    ctx->pc = 0x1CC638u;
label_1cc638:
    // 0x1cc638: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc63c:
    // 0x1cc63c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc63cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc640:
    // 0x1cc640: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc640u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc644:
    // 0x1cc644: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc648:
    // 0x1cc648: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc64c:
    // 0x1cc64c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc650:
    // 0x1cc650: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc654:
    // 0x1cc654: 0x1e0f809  jalr        $t7
label_1cc658:
    if (ctx->pc == 0x1CC658u) {
        ctx->pc = 0x1CC65Cu;
        goto label_1cc65c;
    }
    ctx->pc = 0x1CC654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC65Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC654u, 0x1CC65Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC65Cu;
label_1cc65c:
    // 0x1cc65c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc65cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc660:
    // 0x1cc660: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc660u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc664:
    // 0x1cc664: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc668:
    // 0x1cc668: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc66c:
    if (ctx->pc == 0x1CC66Cu) {
        ctx->pc = 0x1CC670u;
        goto label_1cc670;
    }
    ctx->pc = 0x1CC668u;
    {
        const bool branch_taken_0x1cc668 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc668) {
            ctx->pc = 0x1CC690u;
            goto label_1cc690;
        }
    }
    ctx->pc = 0x1CC670u;
label_1cc670:
    // 0x1cc670: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc674:
    // 0x1cc674: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc678:
    // 0x1cc678: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc67c:
    if (ctx->pc == 0x1CC67Cu) {
        ctx->pc = 0x1CC680u;
        goto label_1cc680;
    }
    ctx->pc = 0x1CC678u;
    {
        const bool branch_taken_0x1cc678 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc678) {
            ctx->pc = 0x1CC690u;
            goto label_1cc690;
        }
    }
    ctx->pc = 0x1CC680u;
label_1cc680:
    // 0x1cc680: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc684:
    // 0x1cc684: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc684u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc688:
    // 0x1cc688: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc68c:
    if (ctx->pc == 0x1CC68Cu) {
        ctx->pc = 0x1CC690u;
        goto label_1cc690;
    }
    ctx->pc = 0x1CC688u;
    {
        const bool branch_taken_0x1cc688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc688) {
            ctx->pc = 0x1CC694u;
            goto label_1cc694;
        }
    }
    ctx->pc = 0x1CC690u;
label_1cc690:
    // 0x1cc690: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc690u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc694:
    // 0x1cc694: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc698:
    // 0x1cc698: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc698u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc69c:
    // 0x1cc69c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc69cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc6a0:
    // 0x1cc6a0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc6a4:
    // 0x1cc6a4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc6a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc6a8:
    // 0x1cc6a8: 0x3e00008  jr          $ra
label_1cc6ac:
    if (ctx->pc == 0x1CC6ACu) {
        ctx->pc = 0x1CC6B0u;
        goto label_fallthrough_0x1cc6a8;
    }
    ctx->pc = 0x1CC6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc6a8:
    ctx->pc = 0x1CC6B0u;
}
