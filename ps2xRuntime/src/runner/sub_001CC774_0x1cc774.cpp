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

// Function: sub_001CC774
// Address: 0x1cc774 - 0x1cc830
void sub_001CC774_0x1cc774(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC774_0x1cc774");
#endif

    switch (ctx->pc) {
        case 0x1cc774u: goto label_1cc774;
        case 0x1cc778u: goto label_1cc778;
        case 0x1cc77cu: goto label_1cc77c;
        case 0x1cc780u: goto label_1cc780;
        case 0x1cc784u: goto label_1cc784;
        case 0x1cc788u: goto label_1cc788;
        case 0x1cc78cu: goto label_1cc78c;
        case 0x1cc790u: goto label_1cc790;
        case 0x1cc794u: goto label_1cc794;
        case 0x1cc798u: goto label_1cc798;
        case 0x1cc79cu: goto label_1cc79c;
        case 0x1cc7a0u: goto label_1cc7a0;
        case 0x1cc7a4u: goto label_1cc7a4;
        case 0x1cc7a8u: goto label_1cc7a8;
        case 0x1cc7acu: goto label_1cc7ac;
        case 0x1cc7b0u: goto label_1cc7b0;
        case 0x1cc7b4u: goto label_1cc7b4;
        case 0x1cc7b8u: goto label_1cc7b8;
        case 0x1cc7bcu: goto label_1cc7bc;
        case 0x1cc7c0u: goto label_1cc7c0;
        case 0x1cc7c4u: goto label_1cc7c4;
        case 0x1cc7c8u: goto label_1cc7c8;
        case 0x1cc7ccu: goto label_1cc7cc;
        case 0x1cc7d0u: goto label_1cc7d0;
        case 0x1cc7d4u: goto label_1cc7d4;
        case 0x1cc7d8u: goto label_1cc7d8;
        case 0x1cc7dcu: goto label_1cc7dc;
        case 0x1cc7e0u: goto label_1cc7e0;
        case 0x1cc7e4u: goto label_1cc7e4;
        case 0x1cc7e8u: goto label_1cc7e8;
        case 0x1cc7ecu: goto label_1cc7ec;
        case 0x1cc7f0u: goto label_1cc7f0;
        case 0x1cc7f4u: goto label_1cc7f4;
        case 0x1cc7f8u: goto label_1cc7f8;
        case 0x1cc7fcu: goto label_1cc7fc;
        case 0x1cc800u: goto label_1cc800;
        case 0x1cc804u: goto label_1cc804;
        case 0x1cc808u: goto label_1cc808;
        case 0x1cc80cu: goto label_1cc80c;
        case 0x1cc810u: goto label_1cc810;
        case 0x1cc814u: goto label_1cc814;
        case 0x1cc818u: goto label_1cc818;
        case 0x1cc81cu: goto label_1cc81c;
        case 0x1cc820u: goto label_1cc820;
        case 0x1cc824u: goto label_1cc824;
        case 0x1cc828u: goto label_1cc828;
        case 0x1cc82cu: goto label_1cc82c;
        default: break;
    }

    ctx->pc = 0x1cc774u;

label_1cc774:
    // 0x1cc774: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc774u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc778:
    // 0x1cc778: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc77c:
    // 0x1cc77c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc780:
    // 0x1cc780: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc780u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc784:
    // 0x1cc784: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc784u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc788:
    // 0x1cc788: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc78c:
    // 0x1cc78c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc78cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc790:
    // 0x1cc790: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc794:
    // 0x1cc794: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc798:
    // 0x1cc798: 0xc0715ec  jal         func_1C57B0
label_1cc79c:
    if (ctx->pc == 0x1CC79Cu) {
        ctx->pc = 0x1CC7A0u;
        goto label_1cc7a0;
    }
    ctx->pc = 0x1CC798u;
    SET_GPR_U32(ctx, 31, 0x1CC7A0u);
    ctx->pc = 0x1C57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C57B0u, 0x1CC798u, 0x1CC7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC7A0u;
label_1cc7a0:
    // 0x1cc7a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc7a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc7a4:
    // 0x1cc7a4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc7a8:
    // 0x1cc7a8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc7ac:
    // 0x1cc7ac: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc7b0:
    // 0x1cc7b0: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc7b4:
    if (ctx->pc == 0x1CC7B4u) {
        ctx->pc = 0x1CC7B8u;
        goto label_1cc7b8;
    }
    ctx->pc = 0x1CC7B0u;
    {
        const bool branch_taken_0x1cc7b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc7b0) {
            ctx->pc = 0x1CC810u;
            goto label_1cc810;
        }
    }
    ctx->pc = 0x1CC7B8u;
label_1cc7b8:
    // 0x1cc7b8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc7bc:
    // 0x1cc7bc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc7c0:
    // 0x1cc7c0: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc7c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc7c4:
    // 0x1cc7c4: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc7c8:
    // 0x1cc7c8: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc7cc:
    // 0x1cc7cc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc7d0:
    // 0x1cc7d0: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc7d4:
    // 0x1cc7d4: 0x1e0f809  jalr        $t7
label_1cc7d8:
    if (ctx->pc == 0x1CC7D8u) {
        ctx->pc = 0x1CC7DCu;
        goto label_1cc7dc;
    }
    ctx->pc = 0x1CC7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC7DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC7D4u, 0x1CC7DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC7DCu;
label_1cc7dc:
    // 0x1cc7dc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc7dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc7e0:
    // 0x1cc7e0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc7e4:
    // 0x1cc7e4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc7e8:
    // 0x1cc7e8: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc7ec:
    if (ctx->pc == 0x1CC7ECu) {
        ctx->pc = 0x1CC7F0u;
        goto label_1cc7f0;
    }
    ctx->pc = 0x1CC7E8u;
    {
        const bool branch_taken_0x1cc7e8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc7e8) {
            ctx->pc = 0x1CC810u;
            goto label_1cc810;
        }
    }
    ctx->pc = 0x1CC7F0u;
label_1cc7f0:
    // 0x1cc7f0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc7f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc7f4:
    // 0x1cc7f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc7f8:
    // 0x1cc7f8: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc7fc:
    if (ctx->pc == 0x1CC7FCu) {
        ctx->pc = 0x1CC800u;
        goto label_1cc800;
    }
    ctx->pc = 0x1CC7F8u;
    {
        const bool branch_taken_0x1cc7f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc7f8) {
            ctx->pc = 0x1CC810u;
            goto label_1cc810;
        }
    }
    ctx->pc = 0x1CC800u;
label_1cc800:
    // 0x1cc800: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc804:
    // 0x1cc804: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc804u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc808:
    // 0x1cc808: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc80c:
    if (ctx->pc == 0x1CC80Cu) {
        ctx->pc = 0x1CC810u;
        goto label_1cc810;
    }
    ctx->pc = 0x1CC808u;
    {
        const bool branch_taken_0x1cc808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc808) {
            ctx->pc = 0x1CC814u;
            goto label_1cc814;
        }
    }
    ctx->pc = 0x1CC810u;
label_1cc810:
    // 0x1cc810: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc810u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc814:
    // 0x1cc814: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc818:
    // 0x1cc818: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc818u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc81c:
    // 0x1cc81c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc81cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc820:
    // 0x1cc820: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc824:
    // 0x1cc824: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc828:
    // 0x1cc828: 0x3e00008  jr          $ra
label_1cc82c:
    if (ctx->pc == 0x1CC82Cu) {
        ctx->pc = 0x1CC830u;
        goto label_fallthrough_0x1cc828;
    }
    ctx->pc = 0x1CC828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc828:
    ctx->pc = 0x1CC830u;
}
