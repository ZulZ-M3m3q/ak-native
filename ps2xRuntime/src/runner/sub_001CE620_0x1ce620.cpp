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

// Function: sub_001CE620
// Address: 0x1ce620 - 0x1ce6e4
void sub_001CE620_0x1ce620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE620_0x1ce620");
#endif

    switch (ctx->pc) {
        case 0x1ce620u: goto label_1ce620;
        case 0x1ce624u: goto label_1ce624;
        case 0x1ce628u: goto label_1ce628;
        case 0x1ce62cu: goto label_1ce62c;
        case 0x1ce630u: goto label_1ce630;
        case 0x1ce634u: goto label_1ce634;
        case 0x1ce638u: goto label_1ce638;
        case 0x1ce63cu: goto label_1ce63c;
        case 0x1ce640u: goto label_1ce640;
        case 0x1ce644u: goto label_1ce644;
        case 0x1ce648u: goto label_1ce648;
        case 0x1ce64cu: goto label_1ce64c;
        case 0x1ce650u: goto label_1ce650;
        case 0x1ce654u: goto label_1ce654;
        case 0x1ce658u: goto label_1ce658;
        case 0x1ce65cu: goto label_1ce65c;
        case 0x1ce660u: goto label_1ce660;
        case 0x1ce664u: goto label_1ce664;
        case 0x1ce668u: goto label_1ce668;
        case 0x1ce66cu: goto label_1ce66c;
        case 0x1ce670u: goto label_1ce670;
        case 0x1ce674u: goto label_1ce674;
        case 0x1ce678u: goto label_1ce678;
        case 0x1ce67cu: goto label_1ce67c;
        case 0x1ce680u: goto label_1ce680;
        case 0x1ce684u: goto label_1ce684;
        case 0x1ce688u: goto label_1ce688;
        case 0x1ce68cu: goto label_1ce68c;
        case 0x1ce690u: goto label_1ce690;
        case 0x1ce694u: goto label_1ce694;
        case 0x1ce698u: goto label_1ce698;
        case 0x1ce69cu: goto label_1ce69c;
        case 0x1ce6a0u: goto label_1ce6a0;
        case 0x1ce6a4u: goto label_1ce6a4;
        case 0x1ce6a8u: goto label_1ce6a8;
        case 0x1ce6acu: goto label_1ce6ac;
        case 0x1ce6b0u: goto label_1ce6b0;
        case 0x1ce6b4u: goto label_1ce6b4;
        case 0x1ce6b8u: goto label_1ce6b8;
        case 0x1ce6bcu: goto label_1ce6bc;
        case 0x1ce6c0u: goto label_1ce6c0;
        case 0x1ce6c4u: goto label_1ce6c4;
        case 0x1ce6c8u: goto label_1ce6c8;
        case 0x1ce6ccu: goto label_1ce6cc;
        case 0x1ce6d0u: goto label_1ce6d0;
        case 0x1ce6d4u: goto label_1ce6d4;
        case 0x1ce6d8u: goto label_1ce6d8;
        case 0x1ce6dcu: goto label_1ce6dc;
        case 0x1ce6e0u: goto label_1ce6e0;
        default: break;
    }

    ctx->pc = 0x1ce620u;

label_1ce620:
    // 0x1ce620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce624:
    // 0x1ce624: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce628:
    // 0x1ce628: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce62c:
    // 0x1ce62c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce62cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce630:
    // 0x1ce630: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce630u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce634:
    // 0x1ce634: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce634u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1ce638:
    // 0x1ce638: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
label_1ce63c:
    // 0x1ce63c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce640:
    if (ctx->pc == 0x1CE640u) {
        ctx->pc = 0x1CE644u;
        goto label_1ce644;
    }
    ctx->pc = 0x1CE63Cu;
    {
        const bool branch_taken_0x1ce63c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce63c) {
            ctx->pc = 0x1CE660u;
            goto label_1ce660;
        }
    }
    ctx->pc = 0x1CE644u;
label_1ce644:
    // 0x1ce644: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce648:
    // 0x1ce648: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce648u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce64c:
    // 0x1ce64c: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce650:
    // 0x1ce650: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1ce650u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
label_1ce654:
    // 0x1ce654: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce654u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce658:
    // 0x1ce658: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1ce65c:
    if (ctx->pc == 0x1CE65Cu) {
        ctx->pc = 0x1CE660u;
        goto label_1ce660;
    }
    ctx->pc = 0x1CE658u;
    {
        const bool branch_taken_0x1ce658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce658) {
            ctx->pc = 0x1CE6C8u;
            goto label_1ce6c8;
        }
    }
    ctx->pc = 0x1CE660u;
label_1ce660:
    // 0x1ce660: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce664:
    // 0x1ce664: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce668:
    // 0x1ce668: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce66c:
    // 0x1ce66c: 0xc073b09  jal         func_1CEC24
label_1ce670:
    if (ctx->pc == 0x1CE670u) {
        ctx->pc = 0x1CE674u;
        goto label_1ce674;
    }
    ctx->pc = 0x1CE66Cu;
    SET_GPR_U32(ctx, 31, 0x1CE674u);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE66Cu, 0x1CE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE674u;
label_1ce674:
    // 0x1ce674: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce674u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce678:
    // 0x1ce678: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce678u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce67c:
    // 0x1ce67c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce680:
    // 0x1ce680: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce684:
    if (ctx->pc == 0x1CE684u) {
        ctx->pc = 0x1CE688u;
        goto label_1ce688;
    }
    ctx->pc = 0x1CE680u;
    {
        const bool branch_taken_0x1ce680 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce680) {
            ctx->pc = 0x1CE6A4u;
            goto label_1ce6a4;
        }
    }
    ctx->pc = 0x1CE688u;
label_1ce688:
    // 0x1ce688: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce688u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce68c:
    // 0x1ce68c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce68cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce690:
    // 0x1ce690: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce694:
    // 0x1ce694: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce694u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1ce698:
    // 0x1ce698: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce698u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce69c:
    // 0x1ce69c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ce6a0:
    if (ctx->pc == 0x1CE6A0u) {
        ctx->pc = 0x1CE6A4u;
        goto label_1ce6a4;
    }
    ctx->pc = 0x1CE69Cu;
    {
        const bool branch_taken_0x1ce69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce69c) {
            ctx->pc = 0x1CE6C8u;
            goto label_1ce6c8;
        }
    }
    ctx->pc = 0x1CE6A4u;
label_1ce6a4:
    // 0x1ce6a4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce6a8:
    // 0x1ce6a8: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1ce6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce6ac:
    // 0x1ce6ac: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ce6acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1ce6b0:
    // 0x1ce6b0: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ce6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ce6b4:
    // 0x1ce6b4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ce6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ce6b8:
    // 0x1ce6b8: 0x1e0f809  jalr        $t7
label_1ce6bc:
    if (ctx->pc == 0x1CE6BCu) {
        ctx->pc = 0x1CE6C0u;
        goto label_1ce6c0;
    }
    ctx->pc = 0x1CE6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE6C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE6B8u, 0x1CE6C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE6C0u;
label_1ce6c0:
    // 0x1ce6c0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce6c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce6c4:
    // 0x1ce6c4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce6c8:
    // 0x1ce6c8: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ce6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce6cc:
    // 0x1ce6cc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce6ccu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce6d0:
    // 0x1ce6d0: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce6d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce6d4:
    // 0x1ce6d4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce6d8:
    // 0x1ce6d8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce6dc:
    // 0x1ce6dc: 0x3e00008  jr          $ra
label_1ce6e0:
    if (ctx->pc == 0x1CE6E0u) {
        ctx->pc = 0x1CE6E4u;
        goto label_fallthrough_0x1ce6dc;
    }
    ctx->pc = 0x1CE6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ce6dc:
    ctx->pc = 0x1CE6E4u;
}
